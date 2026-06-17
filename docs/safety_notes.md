# Safety Notes

## Intended Use

This project is intended only for low-voltage, low-current semiconductor device testing. It is not designed for mains-powered equipment, high-voltage testing, large batteries, power electronics, or high-energy photovoltaic systems.

## Electrical Limits

Planned limits should be conservative until hardware is validated:

- Keep sweep voltages low during initial bring-up.
- Use a current limit for all diode and LED tests.
- Add series resistance when testing unknown parts.
- Avoid reverse-bias breakdown testing unless the circuit is explicitly designed for it.

## Device Protection

- LEDs can be damaged quickly without current limiting.
- MOSFET gates are sensitive to electrostatic discharge and overvoltage.
- BJTs can overheat if collector current is not limited.
- Photovoltaic cells can source current, so the test circuit should tolerate external generation.

## Operator Safety

- Disconnect power before changing wiring.
- Use insulated leads and a stable breadboard layout.
- Confirm polarity before applying a sweep.
- Do not leave test hardware unattended during early prototypes.

## Data Integrity

Label synthetic, simulated, and real measurements clearly. Do not mix example data with measured hardware data without metadata that identifies the source.
