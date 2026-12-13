# radSense Firmware – V1.4

## Overview

The radSense firmware runs on an ATmega328P microcontroller
and provides a RadSens-compatible I2C interface for
integration into Meshtastic.

The firmware source code includes English and German
comments.

## Firmware Files

- [Arduino source code](src/radSense_Firmware_V1.4.ino)
- [Compiled HEX file](hex/radSense_V1.4.hex)

## Technical Specifications

| Parameter | Value |
|---|---|
| Microcontroller | ATmega328P-PU |
| Operating voltage | 3.3 V |
| Clock frequency | Internal 8 MHz |
| Brown-out detection | 2.7 V |
| I2C address | 0x66 |
| Measurement interval | 30 seconds |
| Pulse lockout | 20 ms |
| Measurement unit | µR/h |
| Geiger-Müller tube | SBM-20 |
| Bootloader | None |

## Required Programming Hardware

- ATmega328P-PU microcontroller
- USBasp ISP programmer
- Breadboard and jumper wires or a suitable ZIF programming adapter

Hardware revision V1.4 intentionally does not include
an onboard ISP programming connector, as the microcontroller
normally needs to be programmed only once.

The ATmega328P must therefore be programmed externally
before being inserted into the IC socket on the radSense PCB.

## Arduino IDE Installation

Download and install the Arduino IDE:

https://www.arduino.cc/en/software

## USBasp Driver Installation

For Windows 10 and Windows 11, a suitable USBasp driver
may be required.

Download Zadig:

https://zadig.akeo.ie/

Connect the USBasp programmer to the computer and start
Zadig.

Select Options > List All Devices.

Select the USBasp device, choose the libusbK driver
and install it.

Make sure that the correct USB device is selected.

## MiniCore Installation

Open File > Preferences in the Arduino IDE.

Click the button next to Additional Boards Manager URLs
and add the following URL in a new line:

https://mcudude.github.io/MiniCore/package_MCUdude_MiniCore_index.json

Confirm both dialogs with OK.

Open the Boards Manager, search for MiniCore and install
the package provided by MCUdude.

MiniCore project:

https://github.com/MCUdude/MiniCore

The required Wire library is included with MiniCore.
No additional libraries are required.

## Arduino IDE Configuration

Select the following settings in the Tools menu:

| Setting | Value |
|---|---|
| Board | MiniCore > ATmega328 |
| Baud rate | Default |
| BOD | BOD 2.7V |
| Bootloader | No bootloader |
| Clock | Internal 8 MHz |
| EEPROM | EEPROM retained |
| Compiler LTO | LTO enabled |
| Variant | 328P / 328PA |
| Programmer | USBasp |

## External ISP Programming

Connect the USBasp programmer to the ATmega328P-PU
using the following connections:

| ISP Signal | MCU Port | DIP Pin |
|---|---|---:|
| RESET | PC6 | 1 |
| MOSI | PB3 | 17 |
| MISO | PB4 | 18 |
| SCK | PB5 | 19 |
| VCC | VCC / AVCC | 7 and 20 |
| GND | GND | 8 and 22 |

Connect both supply pins and both ground pins.

Use a 100 nF decoupling capacitor close to the
microcontroller supply pins.

Use a programmer with suitable 3.3 V supply and
signal levels.

## Setting the Fuse Bits

Before uploading the firmware, the fuse bits of
the ATmega328P must be configured.

Check all MiniCore settings and select:

Tools > Burn Bootloader

Although No bootloader is selected, this operation
configures the fuse bits according to the selected
MiniCore settings.

The microcontroller is then configured for operation
with its internal 8 MHz oscillator and a brown-out
detection threshold of 2.7 V.

## Uploading the Firmware

Download the Arduino source file:

[radSense_Firmware_V1.4.ino](src/radSense_Firmware_V1.4.ino)

Save the file in a directory named:

radSense_Firmware_V1.4

The sketch directory must have the same name as
the INO file, without the file extension.

Open the file in the Arduino IDE.

Select Sketch > Verify/Compile to compile the firmware.

Select Sketch > Upload Using Programmer to transfer
the firmware directly to the ATmega328P via USBasp.

After successful programming, disconnect the power supply
and programmer.

Insert the programmed microcontroller into the IC socket
on the radSense PCB.

Observe the correct orientation of the microcontroller.

## Compiled HEX File

A precompiled HEX file is available:

[radSense_V1.4.hex](hex/radSense_V1.4.hex)

This file can be programmed directly using suitable
AVR programming tools such as AVRDUDE.

The HEX file contains the compiled firmware but does
not contain the fuse bit settings.

The fuse bits must be configured separately before
the microcontroller is installed.

## Firmware Pin Assignments

| Function | MCU Port | DIP Pin |
|---|---|---:|
| Pulse Detected LED | PD0 | 2 |
| Data Ready LED | PD1 | 3 |
| Geiger pulse input | PD2 / INT0 | 4 |
| I2C SDA | PC4 | 27 |
| I2C SCL | PC5 | 28 |

## Status LEDs

Two optional LEDs provide visual confirmation
of firmware operation.

### Pulse Detected

The LED lights up for 60 milliseconds when an accepted
Geiger pulse is detected.

### Data Ready

The LED lights up for 200 milliseconds every 30 seconds
when updated measurement data is available for the
Meshtastic node.

Both LED outputs are active LOW.

The LEDs D3 and D4 and their common resistor R10
are optional components.

The radSense hardware operates without these components.
No firmware modifications are required.

Omitting the LEDs slightly reduces power consumption,
which may be beneficial for battery-powered and
solar-powered Meshtastic nodes.

## Measurement Limitations

The 20 ms software pulse lockout suppresses unwanted
electrical interference pulses.

Up to approximately 100 µR/h, the resulting systematic
measurement error due to the pulse lockout is relatively
small.

Above 500 µR/h, the measurement error may reach 26%
or more, resulting in an underestimation of the actual
radiation intensity.

This error increases with higher radiation levels.

The device is not a calibrated or certified radiation
protection instrument.

## German Construction Guide

https://meshtastic.at/radsense-bauanleitung/

## Safety

Read the safety instructions before assembling
or operating the radSense hardware.

[Safety Instructions](../documentation/safety.md)

## Software License

GNU General Public License Version 3.

[Software License](../LICENSE-SOFTWARE.md)

## Author

Jürgen Lessner

https://meshtastic.at/
