
////////////////////////////////////////////////////////////
// radSense - RadSens-compatible Geiger Counter
// radSense - RadSens-kompatibler Geigerzähler
//
// Developer / Entwickler: Jürgen Lessner
// Website: https://meshtastic.at/radsense-bauanleitung/
//
// Hardware: V1.4
// MCU: ATmega328P - 3.3 V / 8 MHz internal
// Geiger-Müller tube / Zählrohr: SBM-20
//
// Hardware based on MightyOhm Geiger Counter:
// https://mightyohm.com/blog/products/geiger-counter/
//
// Software license / Softwarelizenz:
// GNU General Public License v3.0
// SPDX-License-Identifier: GPL-3.0-only
//
// PD0 (Pin 2): LED pulse_detected
// PD1 (Pin 3): LED data_RDY
// PD2 (Pin 4): Geiger pulse / Geigerimpulse / INT0
// PC4 (Pin 27): SDA
// PC5 (Pin 28): SCL
//
// I2C address / I2C-Adresse: 0x66
// Measurement interval / Messintervall: 30 s
// Pulse lockout / Impulssperre: 20 ms
//
// Measurement limitations / Messeinschränkungen:
//
// The 20 ms pulse lockout suppresses unwanted electrical
// interference pulses. Below approximately 100 µR/h,
// the resulting measurement error is relatively small.
// Above 500 µR/h, the error may reach 26% or more.
// Higher radiation levels result in increasing
// underestimation of the actual radiation intensity.
//
// Die Impulssperre von 20 ms unterdrückt unerwünschte
// elektrische Störimpulse. Bis etwa 100 µR/h ist die
// dadurch verursachte Messabweichung relativ gering.
// Oberhalb von 500 µR/h kann der Messfehler 26% oder
// mehr betragen. Mit zunehmender Strahlungsintensität
// wird der tatsächliche Strahlungswert zunehmend
// unterschätzt.
//
// Not a certified radiation protection instrument.
// Kein zertifiziertes Strahlenschutzmessgerät.
////////////////////////////////////////////////////////////

#include <Wire.h>

// ---------------------------------------------------------
// Pin assignments
// Pinbelegung
// ---------------------------------------------------------

#define GEIGER_PULSE 2
#define LED_PULSE    0
#define LED_DATA     1

// ---------------------------------------------------------
// RadSens I2C configuration
// RadSens I2C-Konfiguration
// ---------------------------------------------------------

#define RADSENS_ADDR 0x66
#define RADSENS_ID   0x7D

// ---------------------------------------------------------
// Timing parameters
// Zeitparameter
// ---------------------------------------------------------

// Measurement interval: 30 seconds
// Messintervall: 30 Sekunden
const unsigned long MEASURE_INTERVAL = 30000UL;

// Pulse LED duration: 60 milliseconds
// Leuchtdauer der Impuls-LED: 60 Millisekunden
const unsigned long PULSE_LED_TIME = 60UL;

// Data LED duration: 200 milliseconds
// Leuchtdauer der Daten-LED: 200 Millisekunden
const unsigned long DATA_LED_TIME = 200UL;

// Lockout time after an accepted pulse: 20 ms
// Sperrzeit nach einem akzeptierten Impuls: 20 ms
const uint32_t PULSE_LOCKOUT_US = 20000UL;

// ---------------------------------------------------------
// Geiger-Müller tube sensitivity
// Empfindlichkeit des Geiger-Müller-Zählrohrs
// ---------------------------------------------------------

// SBM-20 conversion factor
// Umrechnungsfaktor für das SBM-20-Zählrohr
const float SENSITIVITY = 105.0f;

// ---------------------------------------------------------
// Pulse counters
// Impulszähler
// ---------------------------------------------------------

// Pulses within the current measurement interval
// Impulse innerhalb des aktuellen Messintervalls
volatile uint32_t pulseCount = 0;

// Total accepted pulses since startup
// Gesamtzahl akzeptierter Impulse seit Programmstart
volatile uint32_t totalPulses = 0;

// Last pulse count processed by the pulse LED
// Letzter von der Impuls-LED verarbeiteter Zählerstand
uint32_t lastShownCount = 0;

// ---------------------------------------------------------
// RadSens register memory
// RadSens-Registerspeicher
// ---------------------------------------------------------

uint8_t regs[0x15] = {0};
volatile uint8_t selectedReg = 0;

// ---------------------------------------------------------
// Timer variables
// Zeitvariablen
// ---------------------------------------------------------

unsigned long lastMeasurement = 0;
unsigned long pulseLedStart = 0;
unsigned long dataLedStart = 0;

bool pulseLedActive = false;
bool dataLedActive = false;


// ---------------------------------------------------------
// Interrupt-based pulse detection with 20 ms lockout
// Interruptgesteuerte Impulserkennung mit 20 ms Sperrzeit
// ---------------------------------------------------------

void pulseDetected() {

  static uint32_t lastAcceptedUs = 0;

  uint32_t nowUs = micros();

  // Ignore additional edges within the lockout period.
  // Weitere Flanken innerhalb der Sperrzeit ignorieren.
  if ((uint32_t)(nowUs - lastAcceptedUs)
      < PULSE_LOCKOUT_US) {
    return;
  }

  lastAcceptedUs = nowUs;

  // Increment both pulse counters.
  // Beide Impulszähler erhöhen.
  pulseCount++;
  totalPulses++;
}


// ---------------------------------------------------------
// I2C receive event
// I2C-Empfang
// ---------------------------------------------------------

void receiveEvent(int count) {

  // Ignore empty requests.
  // Leere Anfragen ignorieren.
  if (count < 1) return;

  // Select the requested register address.
  // Angeforderte Registeradresse auswählen.
  selectedReg = Wire.read();

  // Discard additional received bytes.
  // Zusätzlich empfangene Bytes verwerfen.
  while (Wire.available()) {
    Wire.read();
  }
}


// ---------------------------------------------------------
// I2C data request
// I2C-Datenanforderung
// ---------------------------------------------------------

void requestEvent() {

  uint8_t r = selectedReg;

  // Return zero for invalid register addresses.
  // Bei ungültigen Registeradressen Null zurückgeben.
  if (r >= sizeof(regs)) {
    Wire.write((uint8_t)0);
    return;
  }

  // Transmit register data from the selected address.
  // Registerdaten ab der ausgewählten Adresse senden.
  Wire.write(regs + r, sizeof(regs) - r);
}


// ---------------------------------------------------------
// Radiation calculation
// Berechnung der Strahlungsintensität
// ---------------------------------------------------------

void updateRadiation(uint32_t pulses,
                     unsigned long elapsedMs) {

  // Calculate the estimated radiation level in µR/h
  // using the actual measurement duration.
  //
  // Geschätzte Strahlungsintensität in µR/h anhand
  // der tatsächlichen Messdauer berechnen.
  float radiation =
      (pulses * 3600000.0f) /
      (SENSITIVITY * elapsedMs);

  // RadSens uses a resolution of 0.1 µR/h.
  // RadSens verwendet eine Auflösung von 0,1 µR/h.
  uint32_t value =
      (uint32_t)(radiation * 10.0f + 0.5f);

  // Limit the radiation value to 24 bits.
  // Strahlungswert auf 24 Bit begrenzen.
  if (value > 0xFFFFFFUL) {
    value = 0xFFFFFFUL;
  }

  // Limit the pulse count to 16 bits.
  // Impulszahl auf 16 Bit begrenzen.
  uint16_t pulse16 = (pulses > 65535UL)
                       ? 65535
                       : pulses;

  // Prevent I2C access during register updates.
  // I2C-Zugriff während der Registeraktualisierung
  // verhindern.
  noInterrupts();

  // Dynamic radiation intensity (24-bit).
  // Dynamische Strahlungsintensität (24 Bit).
  regs[0x03] = (value >> 16) & 0xFF;
  regs[0x04] = (value >> 8) & 0xFF;
  regs[0x05] = value & 0xFF;

  // Static radiation intensity (24-bit).
  // Statische Strahlungsintensität (24 Bit).
  //
  // Both outputs use the same measurement value.
  // Beide Ausgaben verwenden denselben Messwert.
  regs[0x06] = (value >> 16) & 0xFF;
  regs[0x07] = (value >> 8) & 0xFF;
  regs[0x08] = value & 0xFF;

  // Pulse count of the measurement interval.
  // Impulszahl des Messintervalls.
  regs[0x09] = (pulse16 >> 8) & 0xFF;
  regs[0x0A] = pulse16 & 0xFF;

  interrupts();
}


// ---------------------------------------------------------
// Initialization
// Initialisierung
// ---------------------------------------------------------

void setup() {

  // LEDs are active LOW.
  // HIGH = OFF, LOW = ON.
  //
  // LEDs sind LOW-aktiv.
  // HIGH = AUS, LOW = EIN.
  digitalWrite(LED_PULSE, HIGH);
  digitalWrite(LED_DATA, HIGH);

  pinMode(LED_PULSE, OUTPUT);
  pinMode(LED_DATA, OUTPUT);

  // Configure the Geiger pulse input.
  // Eingang für Geigerimpulse konfigurieren.
  pinMode(GEIGER_PULSE, INPUT);

  // Initialize RadSens-compatible registers.
  // RadSens-kompatible Register initialisieren.
  regs[0x00] = RADSENS_ID;
  regs[0x01] = 1;
  regs[0x10] = RADSENS_ADDR;
  regs[0x11] = 1;
  regs[0x12] = 105;
  regs[0x13] = 0;
  regs[0x14] = 1;

  // Initialize the I2C interface as a peripheral.
  // I2C-Schnittstelle als Slave initialisieren.
  Wire.begin(RADSENS_ADDR);
  Wire.onReceive(receiveEvent);
  Wire.onRequest(requestEvent);

  // Configure INT0 for rising pulse edges.
  // INT0 für steigende Impulsflanken konfigurieren.
  attachInterrupt(
    digitalPinToInterrupt(GEIGER_PULSE),
    pulseDetected,
    RISING
  );

  // Start the first measurement interval.
  // Erstes Messintervall starten.
  lastMeasurement = millis();
}


// ---------------------------------------------------------
// Main program
// Hauptprogramm
// ---------------------------------------------------------

void loop() {

  unsigned long now = millis();

  uint32_t currentTotal;

  // Read the 32-bit counter atomically.
  // 32-Bit-Zähler atomar auslesen.
  noInterrupts();
  currentTotal = totalPulses;
  interrupts();

  // -------------------------------------------------------
  // Pulse detection LED
  // Impulserkennungs-LED
  // -------------------------------------------------------

  // Activate the LED when new pulses are detected.
  // LED bei neu erkannten Impulsen einschalten.
  if (currentTotal != lastShownCount) {

    lastShownCount = currentTotal;

    digitalWrite(LED_PULSE, LOW);

    pulseLedStart = now;
    pulseLedActive = true;
  }

  // Switch off the LED without blocking the main loop.
  // LED ohne Blockierung des Hauptprogramms ausschalten.
  if (pulseLedActive &&
      now - pulseLedStart >= PULSE_LED_TIME) {

    digitalWrite(LED_PULSE, HIGH);
    pulseLedActive = false;
  }

  // -------------------------------------------------------
  // Measurement update every 30 seconds
  // Messwertaktualisierung alle 30 Sekunden
  // -------------------------------------------------------

  if (now - lastMeasurement >= MEASURE_INTERVAL) {

    // Calculate the actual elapsed measurement time.
    // Tatsächlich vergangene Messzeit berechnen.
    unsigned long elapsed = now - lastMeasurement;
    lastMeasurement = now;

    uint32_t pulses;

    // Read and reset the interval counter atomically.
    // Intervallzähler atomar auslesen und zurücksetzen.
    noInterrupts();
    pulses = pulseCount;
    pulseCount = 0;
    interrupts();

    // Calculate radiation using the actual pulse count.
    // Strahlungswert anhand der erfassten Impulse
    // berechnen.
    updateRadiation(pulses, elapsed);

    // Indicate that new measurement data is available.
    // Verfügbarkeit neuer Messdaten signalisieren.
    digitalWrite(LED_DATA, LOW);

    dataLedStart = now;
    dataLedActive = true;
  }

  // -------------------------------------------------------
  // Data ready LED
  // Datenbereitschafts-LED
  // -------------------------------------------------------

  // Switch off the LED after the configured duration.
  // LED nach der eingestellten Leuchtdauer ausschalten.
  if (dataLedActive &&
      now - dataLedStart >= DATA_LED_TIME) {

    digitalWrite(LED_DATA, HIGH);
    dataLedActive = false;
  }
}
