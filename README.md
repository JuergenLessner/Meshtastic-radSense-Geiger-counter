# radSense – Geiger Counter for Meshtastic

### An open-source Geiger counter with a RadSens-compatible I2C interface

<p align="center">
  <a href="images/radSense_1.4.jpeg">
    <img src="images/radSense_1.4.jpeg" width="48%" alt="radSense V1.4 side view with SBM-20 Geiger-Müller tube">
  </a>
  <a href="images/radSense_1.4_protectionShield.jpeg">
    <img src="images/radSense_1.4_protectionShield.jpeg" width="48%" alt="radSense V1.4 top view with protection shield and Heltec V3">
  </a>
</p>

<p align="center">
  <em>radSense V1.4 – Side view with SBM-20 tube and top view with 3D-printed protection shield and Heltec V3 Meshtastic node.</em>
</p>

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

### Circuit Schematic

<p align="center">
  <a href="hardware/gerber/target/radSense_V1.4_CIR.pdf">
    <img src="images/radSense_1.4_cir.png" width="750" alt="radSense V1.4 Circuit Schematic">
  </a>
</p>

Click on the image to open the complete circuit schematic
as a PDF document.

### PCB Layout

<p align="center">
  <a href="images/radSense_1.4_layout.png">
    <img src="images/radSense_1.4_layout.png" width="48%" alt="radSense V1.4 PCB Layout">
  </a>
  <a href="images/radSense_1.4_layout_solderside.png">
    <img src="images/radSense_1.4_layout_solderside.png" width="48%" alt="radSense V1.4 PCB Solder Side">
  </a>
</p>

<p align="center">
  <em>PCB layout and solder-side view.</em>
</p>

Click on the images to view the original full-size graphics.

## Technical Specifications

| Parameter | Specification |
|---|---|
| Hardware revision | V1.4 |
| Microcontroller | ATmega328P-PU |
| Supply voltage | 3.3 V DC |
| Current consumption | Approx. 6 mA at 3.3 V |
| Power consumption | Approx. 20 mW |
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
| PCB dimensions | 120 × 60 mm |
| PCB copper layers | Single-sided |
| Components | Through-hole technology |

The specified current consumption was measured on the
radSense module itself.

The total current consumption of a complete Meshtastic
sensor node depends on the connected Meshtastic hardware,
its operating mode, configuration and additional peripherals.

The Heltec V3 shown in the photographs is an example of a
compatible Meshtastic node and is not a mandatory component
of the radSense project.

## Hardware Design Files

All files required for PCB manufacturing and hardware
reproduction are available in this repository.

- [Bill of materials (BOM)](documentation/bom.md)
- [Circuit schematic (PDF)](hardware/gerber/target/radSense_V1.4_CIR.pdf)
- [Complete PCB layout (PDF)](hardware/gerber/target/radSense_V1.4_PCB_ALL.pdf)
- [PCB bottom layer (PDF)](hardware/gerber/target/radSense_V1.4_PCB_BOT.pdf)
- [Black-and-white PCB etching template (PDF)](hardware/gerber/target/radSense_V1.4_PCB_BOT_BW.pdf)
- [Component placement and wire jumpers (PDF)](hardware/gerber/target/radSense_V1.4_PCB_MNT.pdf)
- [TARGET 3001! project file](hardware/gerber/target/radSense_V1.4.T3001)
- [Gerber files, BOM and CPL (ZIP)](hardware/gerber/radSense__V1.4.zip)
- [3D-printed protection shield](hardware/3d-print/README.md)

## PCB Manufacturing

The single-sided PCB can be manufactured using different
production methods.

### Professional PCB Manufacturing

The supplied Gerber and drill files can be used to order
the PCB from a commercial PCB manufacturing service.

[Download Gerber Manufacturing Files](hardware/gerber/radSense__V1.4.zip)

### Chemical Etching

A dedicated black-and-white PCB layout is provided
for conventional PCB etching.

When printing the etching template, use a scale of 100%
without automatic resizing and verify the dimensions
and orientation before transferring the layout.

The nominal PCB dimensions are 120 × 60 mm.

[Download Black-and-White Etching Template](hardware/gerber/target/radSense_V1.4_PCB_BOT_BW.pdf)

### CNC Isolation Milling

The single-sided PCB design is also suitable for
DIY manufacturing using a CNC milling machine.

The Gerber and drill files can be imported into suitable
PCB CAM software such as CopperCAM to generate toolpaths
for isolation milling, drilling and contour milling.

<p align="center">
  <a href="images/radSense_1.4_copperCam.png">
    <img src="images/radSense_1.4_copperCam.png" width="750" alt="PCB Isolation Milling Preparation in CopperCAM">
  </a>
</p>

<p align="center">
  <em>Preparation of PCB isolation milling toolpaths using CopperCAM.</em>
</p>

The CopperCAM image illustrates the PCB manufacturing
process using an earlier development revision.

Always use the current V1.4 Gerber files for manufacturing.

## 3D-Printed Protection Shield

A two-part 3D-printed protection shield is available
for the radSense V1.4 PCB.

The lower and upper protection shields reduce the risk
of accidental contact with the electronic components,
the Geiger-Müller tube and the high-voltage section.

<p align="center">
  <a href="images/radSense_1.4_protectionShield.jpeg">
    <img src="images/radSense_1.4_protectionShield.jpeg" width="550" alt="Assembled radSense V1.4 with 3D-printed protection shield">
  </a>
</p>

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

Both protection shields have been successfully printed,
assembled and tested for mechanical fit.

The editable OpenSCAD source file allows individual
modifications and adaptations to different requirements
and 3D printer tolerances.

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

The recommended adjustment range is 390 to 410 V DC.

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

<p align="center">
  <a href="images/Radiation.png">
    <img src="images/Radiation.jpeg" width="500" alt="Radiation measurement in the Meshtastic Android app">
  </a>
</p>

<p align="center">
  <em>Radiation measurement displayed in the Meshtastic Android app under Environment Metrics.</em>
</p>

## Measurement Limitations

## Measurement Accuracy and Limitations

To suppress unwanted electrical interference pulses, a software-based pulse lockout period of 20 milliseconds has been implemented in the firmware.

After each accepted Geiger pulse, any additional pulses occurring within this period are ignored. This measure improves the suppression of interference pulses but may also result in genuine Geiger pulses not being recorded.

At radiation levels of up to approximately 100 µR/h, the statistically expected measurement deviation caused by this pulse lockout is comparatively small. With a favourable temporal distribution of Geiger pulses, this deviation may be entirely absent.

At higher radiation levels, the measurement deviation may increase, as a higher pulse rate increases the probability of Geiger pulses occurring within the software-based lockout period and consequently not being recorded.

As long as at least 20 milliseconds elapse between consecutive Geiger pulses, no measurement deviation is introduced by the pulse lockout.

The following table shows the statistically expected measurement value, the minimum possible deviation under optimal pulse distribution, and the statistically expected deviation assuming a random temporal distribution of Geiger pulses.

| Actual radiation level | Statistically expected reading | Minimum possible deviation | Statistically expected deviation |
|---:|---:|---:|---:|
| 10 µR/h | 9.94 µR/h | 0% | −0.58% |
| 50 µR/h | 48.58 µR/h | 0% | −2.83% |
| 100 µR/h | 94.49 µR/h | 0% | −5.51% |
| 200 µR/h | 179.10 µR/h | 0% | −10.45% |
| 500 µR/h | 387.10 µR/h | 0% | −22.58% |
| 600 µR/h | 444.44 µR/h | 0% | −25.93% |
| 1,000 µR/h | 631.58 µR/h | 0% | −36.84% |
| 2,000 µR/h | 923.08 µR/h | −14.29% | −53.85% |

These figures represent theoretical deviations caused by the software-based pulse lockout, assuming randomly distributed Geiger pulses and a non-paralyzable dead-time model.

The actual measurement deviation depends on the temporal distribution of the Geiger pulses and may be either smaller or greater than the statistically expected deviation.

Due to the 20-millisecond pulse lockout, a maximum of 50 Geiger pulses per second can be recorded. Based on the sensitivity factor used in the firmware, this results in a theoretical upper measurement limit of approximately 1,714 µR/h. Above this level, complete pulse detection is no longer possible, even with an optimal temporal distribution of Geiger pulses.

Other potential sources of measurement deviation, such as the characteristics of the Geiger-Müller tube, operating voltage, statistical fluctuations in radioactive decay, or the electronic circuitry, are not included in these calculations.

The transmitted measurement resolution of 0.1 µR/h represents the digital register resolution only and must not be confused with actual measurement accuracy.

The radSense is particularly suitable for experimental monitoring of natural background radiation and its variations over time. However, it is not a calibrated or certified radiation protection instrument.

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

## Downloads and Releases

The official GitHub releases provide versioned downloads
of the hardware design files, firmware, 3D printing files
and documentation.

[View All Releases](https://github.com/JuergenLessner/Meshtastic-radSense-Geiger-counter/releases)

[Latest Release](https://github.com/JuergenLessner/Meshtastic-radSense-Geiger-counter/releases/latest)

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

TARGET 3001!:

https://www.target3001.com/

CopperCAM:

https://www.galaad.net/

OpenSCAD:

https://openscad.org/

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
