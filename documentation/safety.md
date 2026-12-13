# radSense – Safety Instructions

## General Safety Information

radSense is a DIY Geiger counter intended for experimental
environmental radiation monitoring and integration
into Meshtastic.

Assembly, commissioning and adjustment require appropriate
knowledge and experience in electronics.

## High Voltage

Although radSense operates from a 3.3 V DC power supply,
the circuit generates approximately 400 V DC for the
operation of the Geiger-Müller tube.

This high voltage must never be touched.

Do not touch the PCB, electronic components, Geiger-Müller
tube connections or high-voltage measurement points
while the device is powered.

Capacitors may retain dangerous voltages even after
the power supply has been disconnected.

Before working on the PCB, disconnect all power sources,
safely discharge the high-voltage capacitors and verify
the absence of voltage using suitable measurement equipment.

## High-Voltage Measurement and Adjustment

High-voltage measurements and adjustments must only
be performed by persons with appropriate knowledge
and experience.

Use suitably rated measurement equipment, insulated
test leads and an insulated adjustment tool.

The 1 GΩ high-voltage measurement resistor must have
a suitable working voltage rating.

All measurement connections must be completed while
the circuit is disconnected from the power supply
and fully discharged.

Never connect or disconnect measurement equipment
while the circuit is powered or remains charged.

Detailed measurement and adjustment instructions:

[High-Voltage Adjustment](voltage-adjustment.md)

## 3D-Printed Protection Shield

A two-part 3D-printed protection shield is available
for the radSense V1.4 PCB.

The lower and upper protection shields reduce the risk
of accidental contact with the electronic components,
the Geiger-Müller tube and the high-voltage section.

Recommended printing materials are PETG, ABS and ASA.

Both parts can be secured using M3 hex socket head
cap screws with a length of 10 to 16 mm.

The screws are inserted from the lower part and screwed
directly into the upper part.

Select a suitable screw length and ensure sufficient
clearance between the metal screws and all electrical
components, particularly the high-voltage section.

Inspect the printed parts for damage, cracks and
deformation before installation.

Always disconnect the power supply and safely discharge
the high-voltage capacitors before installing or removing
the protection shield.

The protection shield is not a certified electrical
safety barrier and does not provide complete protection
against accidental contact.

It does not replace appropriate electrical safety
precautions or a suitable protective enclosure.

The STL files, OpenSCAD source file and assembly
instructions are available here:

[3D-Printed Protection Shield](../hardware/3d-print/README.md)

## Environmental Conditions

The radSense PCB and the 3D-printed protection shield
are not waterproof.

Protect the device against moisture, condensation,
dust and excessive temperatures.

For outdoor operation, install the device in a suitable
weather-resistant enclosure.

Prevent unauthorized access, particularly by children.

## Geiger-Müller Tube

The SBM-20 Geiger-Müller tube must be handled carefully.

Avoid mechanical damage, excessive pressure and
short circuits at the electrical connections.

When using alternative Geiger-Müller tubes, observe
their specified operating voltage and electrical
requirements.

## Radiation Measurement Limitations

radSense is intended for experimental environmental
radiation monitoring.

The device is not individually calibrated and is not
a certified radiation protection instrument.

The firmware uses a 20 ms pulse lockout to suppress
unwanted electrical interference pulses.

This results in an increasing underestimation of
radiation intensity at higher pulse rates.

Do not use radSense for personal radiation protection,
medical applications, emergency decisions or applications
where safety depends on accurate radiation measurements.

Never rely on low radiation readings as proof that
an environment is safe.

## Further Documentation

- [radSense Project Overview](../README.md)
- [Technical Documentation](README.md)
- [Bill of Materials](bom.md)
- [High-Voltage Adjustment](voltage-adjustment.md)
- [3D-Printed Protection Shield](../hardware/3d-print/README.md)

## Author

Jürgen Lessner

https://meshtastic.at/
