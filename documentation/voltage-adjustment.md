# radSense – High-Voltage Adjustment

## Operating Voltage

The radSense Geiger Counter features an adjustable
high-voltage generator based on the original MightyOhm
circuit design.

For the SBM-20 Geiger-Müller tube, the nominal operating
voltage is approximately 400 V DC.

The recommended adjustment range for this project
is 390 to 410 V DC.

Other suitable Geiger-Müller tubes may require different
operating voltages.

Always refer to the specifications of the tube being used.

## Safety Warning

Although radSense operates from a 3.3 V power supply,
the circuit generates approximately 400 V DC.

This high voltage must never be touched.

Capacitors may retain dangerous voltages after the
power supply has been disconnected.

High-voltage measurements and adjustments must only
be performed by persons with appropriate knowledge
and experience in electronics and high-voltage measurement.

Read the safety instructions before proceeding:

[Safety Instructions](safety.md)

## Measurement Points

| Component | Function |
|---|---|
| TP2 | High-voltage measurement point |
| GND | Ground reference |
| RV1 | High-voltage adjustment potentiometer |
| TP1 | Geiger pulse signal |

## Measurement Equipment

Due to the limited output current of the high-voltage
generator, the input impedance of a conventional digital
multimeter may significantly affect the measured voltage.

A high-impedance measurement arrangement is therefore
required.

During development, the following equipment was used:

- 1 GΩ high-voltage resistor
- Digital multimeter with a known input impedance
- Insulated test leads and measurement clips
- Insulated adjustment tool
- 3.3 V power supply

The resistor must have a suitable working voltage rating.

The multimeter, test leads and clips must also be rated
for the maximum high voltage that may occur, even though
the expected multimeter reading is only approximately 4 V.

A suitably rated commercial high-impedance high-voltage
probe is an alternative to this measurement arrangement.

## Measurement Principle

The 1 GΩ resistor and the internal input resistance
of the multimeter form a voltage divider.

For a multimeter with an input resistance of 10 MΩ,
the voltage divider factor is:

(1000 MΩ + 10 MΩ) / 10 MΩ = 101

The actual high voltage is therefore calculated as:

High voltage = Multimeter reading × 101

This calculation assumes a 1 GΩ resistor and a multimeter
with an input resistance of exactly 10 MΩ.

The input impedance of the multimeter must be verified
for the selected DC voltage measurement range.

If the input impedance differs, the conversion factor
must be recalculated accordingly.

Resistor tolerances and multimeter accuracy must also
be taken into account.

## Measurement Arrangement

The following describes the measurement arrangement
used during development.

The radSense PCB must be disconnected from its power
supply and all high-voltage capacitors must be safely
discharged before connecting the measurement equipment.

The absence of voltage must be verified using
suitably rated equipment.

One end of the 1 GΩ high-voltage resistor may be
temporarily soldered to the high-voltage test point TP2.

Connect the other end of the resistor to the voltage
input of the digital multimeter using a suitable
insulated measurement clip.

Connect the COM terminal of the multimeter to GND
on the radSense PCB.

The measurement arrangement must be mechanically
secured and adequately insulated to prevent accidental
contact with any energized parts.

All connections must be completed before switching
on the power supply.

### Connection Overview

    TP2 (HV) ----[ 1 GΩ ]---- Multimeter V input

    GND --------------------- Multimeter COM

## Voltage Adjustment Procedure

1. Disconnect the radSense power supply.

2. Safely discharge the high-voltage capacitors and
   verify the absence of voltage.

3. Connect the 1 GΩ measurement resistor and the
   multimeter as described above.

4. Select DC voltage measurement on the multimeter.

5. Select the 10 V DC measurement range, if available,
   or use an appropriate automatic range with a verified
   input impedance.

6. Verify all connections and ensure that the high-voltage
   section and measurement arrangement are protected
   against accidental contact.

7. Switch on the 3.3 V power supply.

8. Carefully adjust potentiometer RV1 using a suitably
   insulated adjustment tool until the calculated
   high voltage is between 390 and 410 V DC.

9. Switch off and disconnect the power supply.

10. Safely discharge the high-voltage capacitors and
    verify the absence of voltage.

11. Remove the measurement equipment and the temporarily
    installed measurement resistor.

Never touch the PCB, resistor or measurement connections
while the circuit is powered or remains charged.

## Reference Measurement Values

The following values apply to a 1 GΩ series resistor
and a multimeter with a 10 MΩ input resistance.

| Multimeter Reading | Calculated High Voltage |
|---:|---:|
| 3.80 V | 383.8 V |
| 3.86 V | 389.9 V |
| 3.90 V | 393.9 V |
| 3.95 V | 399.0 V |
| 3.96 V | 400.0 V |
| 4.00 V | 404.0 V |
| 4.06 V | 410.1 V |
| 4.10 V | 414.1 V |

For the SBM-20 tube, adjust the multimeter reading
to approximately 3.86 to 4.06 V.

The nominal target reading is approximately 3.96 V,
corresponding to a high voltage of 400 V.

These reference values are calculated values and
depend on the actual resistor value and multimeter
input impedance.

## Circuit Schematic

[radSense V1.4 Circuit Schematic](../hardware/gerber/target/radSense_V1.4_CIR.pdf)

## Bill of Materials

[Bill of Materials and Required Equipment](bom.md)

## German Construction Guide

https://meshtastic.at/radsense-bauanleitung/

## Author

Jürgen Lessner

https://meshtastic.at/
