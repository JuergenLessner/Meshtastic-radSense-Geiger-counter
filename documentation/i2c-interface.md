# radSense – RadSens-Compatible I2C Interface

## Overview

The radSense Geiger Counter implements a RadSens-compatible
I2C interface using an ATmega328P microcontroller.

The existing RadSens sensor driver in the Meshtastic
firmware allows direct integration without requiring
modifications to the Meshtastic firmware.

The interface can also be used with Arduino, ESP32,
Raspberry Pi and other I2C-compatible systems.

## Interface Specifications

| Parameter | Value |
|---|---|
| Interface | I2C |
| Device address | 0x66 (7-bit) |
| Device ID | 0x7D |
| Operating voltage | 3.3 V |
| Logic level | 3.3 V |
| Measurement interval | 30 seconds |
| Measurement unit | µR/h |
| Register resolution | 0.1 µR/h |

## Connector Pinout

The four-pin connector K6 provides the power supply
and I2C connection to the Meshtastic node.

| K6 Pin | Signal | ATmega328P |
|---|---|---|
| 1 | VCC 3.3 V | VCC / AVCC |
| 2 | SCL | PC5 / Pin 28 |
| 3 | SDA | PC4 / Pin 27 |
| 4 | GND | GND |

Use only a 3.3 V power supply and compatible
I2C signal levels.

The I2C bus requires suitable pull-up resistors.
These may already be present on the connected
Meshtastic hardware.

## Register Map

The firmware implements the following RadSens-compatible
registers:

| Address | Description | Size |
|---|---|---|
| 0x00 | Device ID (0x7D) | 1 byte |
| 0x01 | Firmware version (1) | 1 byte |
| 0x03–0x05 | Dynamic radiation intensity | 3 bytes |
| 0x06–0x08 | Static radiation intensity | 3 bytes |
| 0x09–0x0A | Pulse count | 2 bytes |
| 0x10 | I2C device address | 1 byte |
| 0x11 | High-voltage status | 1 byte |
| 0x12–0x13 | Sensitivity registers | 2 bytes |
| 0x14 | LED status | 1 byte |

Multi-byte radiation values are transmitted with the
most significant byte first.

The radiation values are multiplied by 10 before
transmission, providing a register resolution
of 0.1 µR/h.

Both dynamic and static radiation registers contain
the same measurement value in this implementation.

The pulse count represents the accepted pulses
within the most recent measurement interval.

The configuration and status registers contain fixed
compatibility values. Remote configuration of the
I2C address, sensitivity, LEDs or high-voltage generator
is not implemented.

## Measurement Calculation

The radiation intensity is calculated using the
number of accepted Geiger pulses, the actual measurement
duration and the configured sensitivity factor.

The configured sensitivity factor is 105 pulses per
µR of exposure (equivalent to 105 counts per hour
at a radiation intensity of 1 µR/h).

The measurement registers are updated every 30 seconds.

## Measurement Limitations

A software pulse lockout of 20 ms suppresses unwanted
electrical interference pulses.

Up to approximately 100 µR/h, the resulting systematic
measurement error is relatively small.

Above 500 µR/h, the measurement error may reach 26%
or more, resulting in an underestimation of the actual
radiation intensity.

The error increases with higher radiation levels.

These figures are theoretical estimates.

## Meshtastic Integration

Connect the radSense sensor to the I2C interface
of a compatible Meshtastic node.

Meshtastic firmware 2.8.x with RadSens sensor support
is recommended.

Enable Environment Telemetry in the Meshtastic
Telemetry Module configuration and configure the
desired transmission interval.

The internal measurement interval of 30 seconds
is independent of the Meshtastic telemetry
transmission interval.

Radiation measurements are displayed in µR/h.

## Original RadSens Interface

ClimateGuard RadSens library and interface documentation:

https://github.com/climateguard/RadSens

## Meshtastic Resources

Meshtastic firmware:

https://github.com/meshtastic/firmware

Meshtastic supported sensors:

https://meshtastic.org/docs/configuration/module/telemetry/

## Firmware Source Code

[radSense Firmware V1.4](../firmware/src/radSense_Firmware_V1.4.ino)

[Programming Instructions](../firmware/README.md)

## German Construction Guide

https://meshtastic.at/radsense-bauanleitung/

## Safety

radSense is an experimental measurement device and
not a calibrated or certified radiation protection
instrument.

[Safety Instructions](safety.md)

## Author

Jürgen Lessner

https://meshtastic.at/
