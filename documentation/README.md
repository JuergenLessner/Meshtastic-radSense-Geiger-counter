# radSense – Technical Documentation

This directory contains the technical documentation
for the radSense Geiger Counter, hardware revision V1.4.

radSense is an open-source Geiger counter with a
RadSens-compatible I2C interface designed for integration
into Meshtastic.

## Technical Documentation

- [Bill of Materials (BOM)](bom.md)
- [Safety Instructions](safety.md)
- [High-Voltage Adjustment](voltage-adjustment.md)
- [RadSens-Compatible I2C Interface](i2c-interface.md)
- [Firmware and Programming Instructions](../firmware/README.md)
- [3D-Printed Protection Shield](../hardware/3d-print/README.md)

## Hardware V1.4

- [Circuit Schematic](../hardware/gerber/target/radSense_V1.4_CIR.pdf)
- [Complete PCB Layout](../hardware/gerber/target/radSense_V1.4_PCB_ALL.pdf)
- [PCB Bottom Layer](../hardware/gerber/target/radSense_V1.4_PCB_BOT.pdf)
- [Component Placement and Wire Jumpers](../hardware/gerber/target/radSense_V1.4_PCB_MNT.pdf)
- [TARGET 3001! Project File](../hardware/gerber/target/radSense_V1.4.T3001)
- [Gerber Manufacturing Files, BOM and CPL](../hardware/gerber/radSense__V1.4.zip)

## 3D-Printed Protection Shield

A two-part 3D-printed protection shield is available
for the radSense V1.4 PCB.

Both STL files and the editable OpenSCAD source file
are provided.

- [Lower Protection Shield (STL)](../hardware/3d-print/radsense_V1.4_protection_shield_lower_part.stl)
- [Upper Protection Shield (STL)](../hardware/3d-print/radsense_V1.4_protection_shield_upper_part.stl)
- [OpenSCAD Source File](../hardware/3d-print/radsense_V1.4_protection_shield.scad)

Recommended printing materials are PETG, ABS and ASA.

Both parts are secured using M3 hex socket head
cap screws with a length of 10 to 16 mm.

Detailed printing and assembly instructions:

[3D-Printed Protection Shield](../hardware/3d-print/README.md)

## Firmware V1.4

- [Arduino Source Code](../firmware/src/radSense_Firmware_V1.4.ino)
- [Compiled HEX File](../firmware/hex/radSense_V1.4.hex)

## German Documentation

Project introduction:

https://meshtastic.at/radsense/

Detailed German construction and programming guide:

https://meshtastic.at/radsense-bauanleitung/

## Safety Warning

Although radSense operates from a 3.3 V power supply,
the circuit generates approximately 400 V DC.

The 3D-printed protection shield reduces the risk
of accidental contact with the high-voltage section.

However, it is not a fully enclosed housing or a
certified electrical safety barrier.

Read the safety instructions before assembling,
adjusting or operating the device.

radSense is intended for experimental environmental
radiation monitoring and is not a certified radiation
protection instrument.

## Licenses

- [Hardware and 3D Design – CC BY-SA 3.0 US](../LICENSE-HARDWARE.md)
- [Software – GNU GPL v3](../LICENSE-SOFTWARE.md)

## Credits and Version History

- [Credits and Acknowledgements](../CREDITS.md)
- [Changelog](../CHANGELOG.md)

## Author

Jürgen Lessner

https://meshtastic.at/
