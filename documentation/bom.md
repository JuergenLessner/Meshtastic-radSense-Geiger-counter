# radSense V1.4 – Bill of Materials (BOM)

## Electronic Components

| Qty | Reference | Value / Type | Description |
|---:|---|---|---|
| 1 | R1 | 4.7 MΩ | High-voltage resistor |
| 1 | R2 | 330 Ω | Resistor |
| 1 | R3 | 15 Ω | Resistor |
| 2 | R4, R8 | 100 kΩ | Resistor |
| 1 | R5 | 1 kΩ | Resistor |
| 1 | R6 | 220 kΩ | Resistor |
| 1 | R7 | 22 kΩ | Resistor |
| 1 | R9 | 10 kΩ | Resistor |
| 1 | R10 | 100 Ω | LED resistor, optional |
| 1 | RV1 | 10 Ω | Trimmer potentiometer |
| 1 | C1 | 10 nF (0.01 µF) | High-voltage capacitor, recommended minimum 630 V |
| 1 | C2 | 220 pF | Ceramic capacitor |
| 1 | C3 | 1 nF | Capacitor |
| 1 | C4 | 100 nF (0.1 µF) | Decoupling capacitor |
| 1 | C5 | 100 µF | Electrolytic capacitor |
| 1 | D1 | UF4007 | Fast rectifier diode |
| 1 | D2 | 1N914 | Switching diode |
| 2 | D3, D4 | LED, 3 mm | Status LEDs, optional |
| 1 | T1 | PHD13003C | High-voltage NPN transistor |
| 2 | T2, T3 | 2N3904 | NPN transistor |
| 1 | L1 | 10 mH | Inductor |
| 1 | IC1 | ATmega328P-PU | Microcontroller, DIP-28 |
| 1 | IC2 | ICM7555CN | CMOS timer, DIP-8 |
| 4 | K1–K4 | Tube holder | Geiger-Müller tube mounting clips |
| 1 | K6 | 4-pin connector | I2C interface |
| 2 | TP1, TP2 | Test point | Pulse signal and high voltage |
| 1 | – | SBM-20 | Geiger-Müller tube |
| 1 | – | DIP-28 | IC socket |
| 1 | – | DIP-8 | IC socket |
| 1 | – | PCB V1.4 | Printed circuit board |

Insulated wire is additionally required for the wire
jumpers shown in the component placement documentation.

## Optional Components

The status LEDs D3 and D4 and their common resistor R10
are optional.

The circuit operates without these components and no
firmware modifications are required.

Omitting these components slightly reduces power consumption,
which may be beneficial for battery-powered and solar-powered
Meshtastic nodes.

## Mechanical Components and Protection Shield

| Qty | Item | Description |
|---:|---|---|
| 1 | Lower protection shield | 3D-printed part |
| 1 | Upper protection shield | 3D-printed part |
| As required | M3 × 10 to M3 × 16 | Hex socket head cap screws |
| As required | PETG, ABS or ASA | 3D printing material |

The radSense V1.4 PCB is placed between the lower
and upper protection shields.

The M3 screws are inserted from the lower part and
screwed directly into the upper part.

No additional nuts are required.

Select a suitable screw length to prevent interference
with the electronic components.

The protection shield reduces the risk of accidental
contact with the electronic components and the
high-voltage section.

It is not a certified electrical safety barrier
or a waterproof enclosure.

### 3D Printing Files

- [Lower protection shield (STL)](../hardware/3d-print/radsense_V1.4_protection_shield_lower_part.stl)
- [Upper protection shield (STL)](../hardware/3d-print/radsense_V1.4_protection_shield_upper_part.stl)
- [OpenSCAD source file](../hardware/3d-print/radsense_V1.4_protection_shield.scad)

[3D Printing and Assembly Instructions](../hardware/3d-print/README.md)

## Additional Equipment for Programming

| Qty | Item | Description |
|---:|---|---|
| 1 | USBasp | AVR ISP programmer |
| 1 | Breadboard or ZIF adapter | External microcontroller programming |
| – | Jumper wires | Programming connections |

The ATmega328P must be programmed externally before
installation on the radSense PCB.

Hardware revision V1.4 does not include an onboard ISP
programming connector.

[Programming Instructions](../firmware/README.md)

## Additional Equipment for High-Voltage Adjustment

| Qty | Item | Description |
|---:|---|---|
| 1 | 1 GΩ resistor | High-voltage measurement resistor with a suitable working voltage rating |
| 1 | Digital multimeter | Known input impedance, typically 10 MΩ, and suitable voltage rating |
| – | Insulated test leads and clips | Measurement connections |
| 1 | Insulated adjustment tool | High-voltage adjustment |

The 1 GΩ resistor is used for measuring and adjusting
the operating voltage of the Geiger-Müller tube.

It is not permanently installed on the PCB.

The resistor and all measurement equipment must be
suitable for the maximum voltage that may occur.

A suitably rated commercial high-impedance high-voltage
probe may also be used.

[High-Voltage Adjustment](voltage-adjustment.md)

## Hardware Documentation

[Circuit Schematic V1.4](../hardware/gerber/target/radSense_V1.4_CIR.pdf)

[Component Placement and Wire Jumpers](../hardware/gerber/target/radSense_V1.4_PCB_MNT.pdf)

[Gerber Files, BOM and CPL](../hardware/gerber/radSense__V1.4.zip)

## Safety

Read the safety instructions before assembling,
adjusting or operating the device.

[Safety Instructions](safety.md)

## German Construction Guide

https://meshtastic.at/radsense-bauanleitung/

## Author

Jürgen Lessner

https://meshtastic.at/
