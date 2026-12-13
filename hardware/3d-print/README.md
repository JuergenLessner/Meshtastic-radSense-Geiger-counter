# radSense V1.4 – 3D-Printed Protection Shield

## Overview

The radSense V1.4 protection shield consists of two
3D-printed parts designed to protect against accidental
contact with the electronic components, the Geiger-Müller
tube and the high-voltage section of the PCB.

Both parts are designed specifically for the
radSense V1.4 printed circuit board.

## 3D Printing Files

| File | Description |
|---|---|
| [Lower part (STL)](radsense_V1.4_protection_shield_lower_part.stl) | Lower protection shield |
| [Upper part (STL)](radsense_V1.4_protection_shield_upper_part.stl) | Upper protection shield |
| [OpenSCAD source file](radsense_V1.4_protection_shield.scad) | Editable 3D design |

The OpenSCAD source file is provided to allow individual
modifications and adaptations.

## Recommended Printing Materials

- PETG
- ABS
- ASA

ASA is particularly suitable for outdoor applications
due to its UV resistance and weather resistance.

## Assembly

Place the radSense V1.4 PCB between the lower and upper
protection shields.

Both parts can be secured using M3 hex socket head
cap screws with a length of 10 to 16 mm
(M3 × 10 to M3 × 16).

The screws are inserted from the lower part and screwed
directly into the upper part.

No additional nuts are required.

Do not overtighten the screws, as this may damage
the 3D-printed parts.

Select the screw length so that the screws do not
protrude into or interfere with the electronic components.

## Safety

The protection shield reduces the risk of accidental
contact with the high-voltage section.

However, it is not a fully enclosed housing, a waterproof
enclosure or a certified electrical safety barrier.

Although radSense operates from a 3.3 V power supply,
the circuit generates approximately 400 V DC.

Always disconnect the power supply and safely discharge
the high-voltage capacitors before assembly or disassembly.

[Safety Instructions](../../documentation/safety.md)

## Further Documentation

- [radSense Project Overview](../../README.md)
- [Technical Documentation](../../documentation/README.md)
- [Bill of Materials](../../documentation/bom.md)

## License

Creative Commons Attribution-ShareAlike 3.0 United States
(CC BY-SA 3.0 US)

[Hardware License](../../LICENSE-HARDWARE.md)

## Author

Jürgen Lessner

https://meshtastic.at/

