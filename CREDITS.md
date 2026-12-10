# Credits and Acknowledgements

## Original Hardware Design

This project is based on the MightyOhm Geiger Counter,
originally developed by Jeff Keyzer (MightyOhm Engineering)
and published in 2011.

Original hardware copyright:
© 2011 Jeff Keyzer / MightyOhm Engineering

Original project:
https://mightyohm.com/geiger

Original hardware design files:
https://solderpad.com/solderpad/mightyohm-geiger-counter

Original hardware license:
Creative Commons Attribution-ShareAlike 3.0 United States
(CC BY-SA 3.0 US)

https://creativecommons.org/licenses/by-sa/3.0/us/

## Hardware Modifications

The original hardware design has been extensively modified
and adapted for integration into the Meshtastic ecosystem
by Jürgen Lessner (Meshtastic.at).

The major modifications include:

- Complete redesign of the schematic and PCB layout
  using TARGET 3001!
- Replacement of obsolete or unavailable components
- Removal of circuit sections not required for this application
- Replacement of the ATtiny2313 with an ATmega328P
- Adaptation for 3.3 V operation
- Implementation of a RadSens-compatible I2C interface
- Addition of diagnostic LEDs
- Development of custom microcontroller firmware

The modified hardware design is released under the same
license as the original hardware:
CC BY-SA 3.0 US.

## Acknowledgements

Special thanks to Jeff Keyzer for making the original
Geiger Counter hardware design available as open-source
hardware and providing the foundation for this project.

## Project

Meshtastic RadSens Geiger Counter

Developer: Jürgen Lessner
Website: https://meshtastic.at/
