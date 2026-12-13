# Credits and Acknowledgements

## Original Hardware Design

The radSense Geiger Counter is based on the MightyOhm
Geiger Counter, originally developed by Jeff Keyzer
(MightyOhm Engineering) and published in 2011.

Original project:

https://mightyohm.com/blog/products/geiger-counter/

The original hardware design is licensed under the
Creative Commons Attribution-ShareAlike 3.0 United States
license (CC BY-SA 3.0 US).

https://creativecommons.org/licenses/by-sa/3.0/us/

## Hardware Modifications

The original hardware design was modified and extended
by Jürgen Lessner (Meshtastic.at) for integration into
the Meshtastic ecosystem.

The major modifications include:

- Redesign of the schematic and PCB layout using TARGET 3001!
- Replacement of obsolete or unavailable components
- Removal of unnecessary circuit sections
- Removal of acoustic pulse indication
- Replacement of the original microcontroller with an ATmega328P
- Adaptation for 3.3 V operation
- Internal 8 MHz oscillator without an external crystal
- Implementation of a RadSens-compatible I2C interface
- Additional mounting positions for different Geiger-Müller tubes
- Optional status LEDs for pulse detection and data availability
- Development of custom firmware

The modified hardware design is distributed under
the same license as the original hardware:

CC BY-SA 3.0 US

[Hardware License](LICENSE-HARDWARE.md)

## ClimateGuard RadSens

The I2C interface implementation is based on the
publicly available RadSens interface documentation
and library provided by ClimateGuard.

Original RadSens project:

https://github.com/climateguard/RadSens

The radSense Geiger Counter is an independent hardware
and firmware implementation designed for compatibility
with the existing RadSens sensor interface.

## Meshtastic

The existing RadSens sensor support in the Meshtastic
firmware enables integration without modifications
to the Meshtastic firmware.

https://github.com/meshtastic/firmware

https://meshtastic.org/

## Firmware Development

The firmware was developed specifically for the
radSense Geiger Counter and is released under the
GNU General Public License Version 3.

[Software License](LICENSE-SOFTWARE.md)

## Development Tools

TARGET 3001! – Schematic and PCB design:

https://www.target-3001.de/

Arduino IDE – Firmware development:

https://www.arduino.cc/

MiniCore by MCUdude – ATmega328P support:

https://github.com/MCUdude/MiniCore

## Acknowledgements

Special thanks to Jeff Keyzer for making the original
Geiger Counter hardware design publicly available,
to ClimateGuard for publishing the RadSens interface
and to the Meshtastic developers for integrating
radiation measurement into the Meshtastic ecosystem.

## Project Author

Jürgen Lessner

Hardware redesign, PCB layout, firmware development,
prototype construction, testing and documentation.

https://meshtastic.at/

## German Documentation

Project introduction:

https://meshtastic.at/radsense/

Construction and programming guide:

https://meshtastic.at/radsense-bauanleitung/
