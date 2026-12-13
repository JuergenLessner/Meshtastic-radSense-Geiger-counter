# radSense – Changelog

## V1.4 – Protection Shield and Documentation Update

December 13, 2026

### Mechanical Design

- Added a two-part 3D-printed protection shield.
- Added lower and upper protection shield STL files.
- Added editable OpenSCAD source file.
- Recommended printing materials: PETG, ABS and ASA.
- Assembly using M3 hex socket head cap screws,
  10 to 16 mm in length.
- No additional nuts required.

### Documentation

- Added 3D printing and assembly instructions.
- Updated the main README.
- Updated the technical documentation index.
- Extended the bill of materials with mechanical components.
- Extended safety instructions for the protection shield.
- Added links to STL files and OpenSCAD source file.

### Compatibility

The protection shield is designed specifically for
the radSense V1.4 PCB.

No changes to the electronic circuit, PCB layout
or firmware were required.

Hardware and firmware remain at version V1.4.

### Design Files and Assembly Instructions

[3D-Printed Protection Shield](hardware/3d-print/README.md)

All notable changes to the radSense Geiger Counter
project are documented in this file.

Hardware and firmware versions are maintained independently.

## Version 1.4 – December 2026

### Hardware

- Final PCB layout for the V1.4 release.
- Improved component placement and PCB routing.
- Additional solder pads for different capacitor sizes.
- Integrated status LEDs for pulse detection and data availability.
- Optional assembly of LEDs D3 and D4 and their common resistor R10.
- Reduced power consumption when the status LEDs are omitted.
- Removal of the onboard ISP programming connector.
- External programming of the ATmega328P before installation.
- Updated circuit schematic and PCB documentation.
- Adjustable high-voltage generator for different suitable
  Geiger-Müller tubes.

### Firmware

- ATmega328P operating at 3.3 V with an internal 8 MHz clock.
- RadSens-compatible I2C interface at address 0x66.
- Interrupt-based Geiger pulse detection.
- Measurement update every 30 seconds.
- Software pulse lockout of 20 ms to suppress unwanted
  electrical interference pulses.
- Radiation measurement in µR/h.
- Pulse detection LED on PD0.
- Data ready LED on PD1.
- Non-blocking LED timing.
- English and German source code comments.
- Arduino source code and precompiled HEX file provided.
- Documented measurement limitations.

### Hardware Files

- TARGET 3001! project file.
- Circuit schematic in PDF format.
- Complete PCB layout in PDF format.
- PCB bottom layer in PDF format.
- Component placement and wire jumper documentation.
- Gerber manufacturing files.
- Bill of materials (BOM).
- Component placement list (CPL).

### Documentation

- Updated project documentation.
- External ISP programming instructions.
- Arduino IDE and MiniCore configuration.
- RadSens-compatible I2C register documentation.
- High-voltage adjustment instructions.
- Electrical and radiation safety instructions.
- Measurement limitations.
- German construction and programming guide.

### Project

- Project renamed to radSense.
- GitHub repository renamed accordingly.
- Hardware license: CC BY-SA 3.0 US.
- Firmware license: GNU GPL v3.

## Version 1.3 – Development Prototype

- Initial hardware redesign based on the MightyOhm
  Geiger Counter.
- Replacement of obsolete electronic components.
- Integration of the ATmega328P microcontroller.
- Development of the RadSens-compatible I2C firmware.
- Prototype construction and functional testing.
- Successful integration into Meshtastic.
- Initial radiation measurements and firmware optimization.

## Project Links

Project introduction:

https://meshtastic.at/radsense/

German construction guide:

https://meshtastic.at/radsense-bauanleitung/

GitHub repository:

https://github.com/JuergenLessner/Meshtastic-radSense-Geiger-counter

## Author

Jürgen Lessner

https://meshtastic.at/
