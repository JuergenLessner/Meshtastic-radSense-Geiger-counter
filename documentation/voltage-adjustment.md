# radSense – High-Voltage Adjustment

## Operating Voltage

The radSense Geiger Counter features an adjustable
high-voltage generator based on the original MightyOhm
circuit design.

For the SBM-20 Geiger-Müller tube, the nominal operating
voltage is approximately 400 V DC.

Other suitable Geiger-Müller tubes may require different
operating voltages.

Always refer to the specifications of the tube being used.

## Measurement Points

| Component | Function |
|---|---|
| TP2 | High-voltage measurement point |
| GND | Ground reference |
| RV1 | High-voltage adjustment potentiometer |
| TP1 | Geiger pulse signal |

## High-Voltage Measurement

Due to the limited output current of the high-voltage
generator, the input impedance of a conventional digital
multimeter may significantly affect the measured voltage.

A suitable high-impedance, high-voltage measurement
arrangement is therefore required.

During development, a measurement arrangement using
a high-value series resistor and a digital multimeter
was used.

The actual voltage must be calculated according to
the resistor value and the input impedance of the
multimeter.

All measurement connections must be established before
the power supply is switched on.

The resistor, measuring equipment and insulation must
be rated for the applied voltage.

## Voltage Adjustment

The operating voltage is adjusted using potentiometer RV1.

Adjustment must only be performed by qualified persons
using suitable measuring equipment and insulated tools.

Never touch the circuit or measurement connections
while the device is powered.

Disconnect the power supply after adjustment and verify
that the high-voltage capacitors have been safely
discharged before removing the measuring equipment.

## Circuit Schematic

[radSense V1.4 Circuit Schematic](../hardware/gerber/target/radSense_V1.4_CIR.pdf)

## German Construction Guide

The German construction guide includes further
information and photographs of the measurement
method used during development.

https://meshtastic.at/radsense-bauanleitung/

## Safety Warning

The internally generated voltage of approximately
400 V DC must never be touched.

Read the following safety instructions before
performing any measurements or adjustments:

[Safety Instructions](safety.md)

## Author

Jürgen Lessner

https://meshtastic.at/
