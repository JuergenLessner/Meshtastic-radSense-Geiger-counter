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

## Hardware V1.4

- [Circuit Schematic](../hardware/gerber/target/radSense_V1.4_CIR.pdf)
- [Complete PCB Layout](../hardware/gerber/target/radSense_V1.4_PCB_ALL.pdf)
- [PCB Bottom Layer](../hardware/gerber/target/radSense_V1.4_PCB_BOT.pdf)
- [Component Placement and Wire Jumpers](../hardware/gerber/target/radSense_V1.4_PCB_MNT.pdf)
- [TARGET 3001! Project File](../hardware/gerber/target/radSense_V1.4.T3001)
- [Gerber Manufacturing Files, BOM and CPL](../hardware/gerber/radSense__V1.4.zip)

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

Read the safety instructions before assembling,
adjusting or operating the device.

radSense is intended for experimental environmental
radiation monitoring and is not a certified radiation
protection instrument.

## Licenses

- [Hardware – CC BY-SA 3.0 US](../LICENSE-HARDWARE.md)
- [Software – GNU GPL v3](../LICENSE-SOFTWARE.md)

## Credits and Version History

- [Credits and Acknowledgements](../CREDITS.md)
- [Changelog](../CHANGELOG.md)

## Author

Jürgen Lessner

https://meshtastic.at/
