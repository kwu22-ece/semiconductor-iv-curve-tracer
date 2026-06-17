# Firmware

Generic embedded firmware skeleton for the semiconductor I-V curve tracer.

The current code is intentionally board-agnostic and uses simple placeholder functions for ADC reads, sweep output, and serial printing. Adapt it to the chosen platform before hardware testing.

Planned responsibilities:

- Configure ADC channels.
- Generate a voltage or current sweep.
- Measure device voltage and sense resistor voltage.
- Convert raw readings into engineering units.
- Print CSV data over serial.
- Apply calibration constants from `include/config.h`.

No hardware-specific library is included yet.
