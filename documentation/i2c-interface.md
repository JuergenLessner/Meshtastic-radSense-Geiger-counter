# RadSens-Compatible I2C Interface

## Overview

The Meshtastic RadSens Geiger Counter implements a
RadSens-compatible I2C interface using an ATmega328P
microcontroller.

The objective is to enable radiation measurement within
the Meshtastic ecosystem using the existing RadSens
sensor implementation without requiring modifications
to the Meshtastic firmware.

## Interface Specifications

| Parameter | Value |
|-----------|-------|
| Interface | I2C |
| Device address | 0x66 (7-bit) |
| Logic level | 3.3 V |
| Microcontroller | ATmega328P |
| Protocol | RadSens-compatible |

## Register Map

The implemented register addresses, data formats,
measurement units and supported functions will be
documented after firmware development and testing.

## Original RadSens Project

ClimateGuard RadSens:

https://github.com/climateguard/RadSens

## Meshtastic Integration

Meshtastic firmware repository:

https://github.com/meshtastic/firmware

Meshtastic documentation:

https://meshtastic.org/

## Compatibility

Supported Meshtastic devices and tested firmware
versions will be listed after practical testing.

## Documentation Status

Preliminary documentation – subject to revision.
