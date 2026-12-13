# radSense – Geiger Counter for Meshtastic

### An open-source Geiger counter with a RadSens-compatible I2C interface

radSense is a DIY Geiger counter designed for integration into
the Meshtastic ecosystem.

The project was developed as an alternative to the original
ClimateGuard RadSens sensor, which is no longer readily
available within the European Union.

The objective is to provide an affordable and reproducible
open-source hardware solution for decentralized environmental
radiation monitoring using Meshtastic.

The existing RadSens sensor support in the Meshtastic firmware
allows direct integration without firmware modifications.

radSense can also be used independently of Meshtastic with
Arduino, ESP32, Raspberry Pi and other I2C-compatible systems.

## Hardware V1.4

The hardware is based on the original MightyOhm Geiger Counter
developed by Jeff Keyzer.

The circuit has been modified, simplified and adapted for
modern components and an ATmega328P microcontroller.

The schematic and PCB layout were created using TARGET 3001!

The adjustable high-voltage generator and additional mounting
positions allow the use of different suitable Geiger-Müller
tubes.

## Technical Specifications

| Parameter | Specification |
|---|---|
| Hardware revision | V1.4 |
| Microcontroller | ATmega328P-PU |
| Supply voltage | 3.3 V DC |
| Clock frequency | Internal 8 MHz |
| Geiger-Müller tube | SBM-20 |
| Radiation detection | Beta and gamma |
| Tube operating voltage | Approx. 400 V DC, adjustable |
| Interface | I2C |
| I2C address | 0x66 |
| Measurement interval | 30 seconds |
| Software pulse lockout | 20 ms |
| Measurement unit | µR/h |
| Register resolution | 0.1 µR/h |
| Current consumption | Approx. 6 mA at 3.3 V |
| Power consumption | Approx. 20 mW |
| PCB dimensions | 120 × 60 mm |
| PCB copper layers | Single-sided |
| Components | Through-hole technology |

## Hardware Design Files

All files required for PCB manufacturing and hardware
reproduction are available in this repository.

- [Bill of materials (BOM)](documentation/bom.md)
- [Circuit schematic (PDF)](hardware/gerber/target/radSense_V1.4_CIR.pdf)
- [Complete PCB layout (PDF)](hardware/gerber/target/radSense_V1.4_PCB_ALL.pdf)
- [PCB bottom layer (PDF)](hardware/gerber/target/radSense_V1.4_PCB_BOT.pdf)
- [Component placement and wire jumpers (PDF)](hardware/gerber/target/radSense_V1.4_PCB_MNT.pdf)
- [TARGET 3001! project file](hardware/gerber/target/radSense_V1.4.T3001)
- [Gerber files, BOM and CPL (ZIP)](hardware/gerber/radSense__V1.4.zip)
- [3D-printed protection shield](hardware/3d-print/README.md)

The PCB can be manufactured by a PCB service or produced
using suitable DIY PCB manufacturing equipment.

## 3D-Printed Protection Shield

A two-part 3D-printed protection shield is available
for the radSense V1.4 PCB.

The lower and upper protection shields reduce the risk
of accidental contact with the electronic components,
the Geiger-Müller tube and the high-voltage section.

Both STL files and the editable OpenSCAD source file
are provided.

- [Lower protection shield (STL)](hardware/3d-print/radsense_V1.4_protection_shield_lower_part.stl)
- [Upper protection shield (STL)](hardware/3d-print/radsense_V1.4_protection_shield_upper_part.stl)
- [OpenSCAD source file](hardware/3d-print/radsense_V1.4_protection_shield.scad)

Recommended printing materials are PETG, ABS and ASA.

The PCB is placed between the lower and upper
protection shields.

Both parts are secured using M3 hex socket head
cap screws with a length of 10 to 16 mm.

The screws are inserted from the lower part and screwed
directly into the upper part.

No additional nuts are required.

The protection shield is not a waterproof enclosure
or a certified electrical safety barrier.

Detailed printing and assembly information:

[3D-Printed Protection Shield](hardware/3d-print/README.md)

## Firmware

The firmware was developed specifically for radSense and
implements the RadSens-compatible I2C registers required
for integration into Meshtastic.

The complete source code includes English and German comments.

- [Arduino source code](firmware/src/radSense_Firmware_V1.4.ino)
- [Precompiled HEX file](firmware/hex/radSense_V1.4.hex)
- [Firmware and programming instructions](firmware/README.md)

## Microcontroller Programming

Hardware revision V1.4 intentionally does not include
an onboard ISP programming connector.

The ATmega328P must be programmed externally before being
inserted into the IC socket.

Programming can be performed using a USBasp programmer
and a breadboard or a suitable ZIF programming adapter.

The firmware is compiled using the Arduino IDE with
the MiniCore board package.

The microcontroller operates at 3.3 V with its internal
8 MHz oscillator and does not require an external crystal
or bootloader.

## Optional Status LEDs

Two LEDs provide visual confirmation of sensor operation.

**Pulse Detected:** Indicates accepted Geiger pulses.

**Data Ready:** Indicates that updated measurement data
is available every 30 seconds.

Both LEDs and their common resistor R10 are optional.

The hardware operates without these components and no
firmware modifications are required.

Omitting the LEDs slightly reduces power consumption,
which is beneficial for battery-powered and solar-powered
Meshtastic nodes.

## High-Voltage Adjustment

The operating voltage of the SBM-20 Geiger-Müller tube
is adjusted to approximately 400 V DC using RV1.

A suitable high-impedance measurement arrangement
is required for accurate adjustment.

The measurement method used during development employs
a suitably rated 1 GΩ high-voltage resistor and a digital
multimeter with a known input impedance.

Detailed instructions:

[High-Voltage Adjustment](documentation/voltage-adjustment.md)

## I2C Connector

The four-pin connector K6 provides the power supply and
communication interface.

| Pin | Signal |
|---|---|
| 1 | VCC – 3.3 V |
| 2 | SCL |
| 3 | SDA |
| 4 | GND |

I2C device address: 0x66

Further information:

[RadSens-Compatible I2C Interface](documentation/i2c-interface.md)

## Meshtastic Integration

Connect radSense to the I2C interface of a compatible
Meshtastic node.

Meshtastic firmware 2.8.x with RadSens sensor support
is recommended.

Enable Environment Telemetry in the Meshtastic
Telemetry Module configuration.

The internal measurement registers are updated every
30 seconds, independently of the configured Meshtastic
telemetry transmission interval.

Radiation measurements are displayed in µR/h.

## Measurement Limitations

The 20 ms software pulse lockout suppresses unwanted
electrical interference pulses.

Up to approximately 100 µR/h, the resulting systematic
measurement error due to the pulse lockout is relatively small.

Above 500 µR/h, the measurement error may reach 26%
or more, resulting in an underestimation of the actual
radiation intensity.

The error increases with higher radiation levels.

These figures are theoretical estimates and do not
represent calibrated measurement results.

radSense is an experimental environmental radiation
monitoring device and not a certified radiation
protection instrument.

## Documentation

- [Technical documentation](documentation/README.md)
- [Bill of materials (BOM)](documentation/bom.md)
- [Safety instructions](documentation/safety.md)
- [High-voltage adjustment](documentation/voltage-adjustment.md)
- [I2C interface documentation](documentation/i2c-interface.md)
- [Firmware and programming instructions](firmware/README.md)
- [3D-printed protection shield](hardware/3d-print/README.md)
- [Credits and acknowledgements](CREDITS.md)
- [Changelog](CHANGELOG.md)

## German Documentation

Project introduction:

https://meshtastic.at/radsense/

Detailed German construction and programming guide:

https://meshtastic.at/radsense-bauanleitung/

## Safety Warning

Although radSense operates from a 3.3 V power supply,
the circuit generates approximately 400 V DC.

This high voltage must never be touched.

Capacitors may retain dangerous voltages even after
the power supply has been disconnected.

The 3D-printed protection shield reduces the risk
of accidental contact but does not replace appropriate
electrical safety precautions.

Read the safety instructions before assembling,
adjusting or operating the device.

[Safety Instructions](documentation/safety.md)

## Open-Source Licenses

Hardware, including the 3D-printed protection shield:

Creative Commons Attribution-ShareAlike 3.0 United States
(CC BY-SA 3.0 US)

[Hardware License](LICENSE-HARDWARE.md)

Firmware:

GNU General Public License Version 3 (GPLv3)

[Software License](LICENSE-SOFTWARE.md)

## Original Projects and References

MightyOhm Geiger Counter by Jeff Keyzer:

https://mightyohm.com/blog/products/geiger-counter/

ClimateGuard RadSens:

https://github.com/climateguard/RadSens

Meshtastic:

https://meshtastic.org/

Meshtastic Firmware:

https://github.com/meshtastic/firmware

MiniCore:

https://github.com/MCUdude/MiniCore

## About This Project

radSense was developed as part of the DIY sensor series
on Meshtastic.at and is intended as a contribution to
the international Meshtastic community.

The project aims to make environmental sensors more
accessible through open documentation, affordable
components and reproducible hardware designs.

## Author

Jürgen Lessner

Hardware redesign, PCB layout, firmware development,
3D design, prototype construction, testing and documentation.

https://meshtastic.at/
