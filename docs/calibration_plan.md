# Calibration Plan

## Goals

The calibration goal is to convert raw ADC readings into defensible voltage and current estimates with documented assumptions. This is planned work and has not yet been validated on hardware.

## Planned Calibration Inputs

- Known precision resistors for current path checks.
- Stable voltage reference or measured MCU reference voltage.
- Multimeter measurements for spot checks.
- Zero-input readings for offset estimates.

## Voltage Calibration

1. Measure the ADC reference voltage or use an external reference.
2. Apply known voltages within the safe ADC input range.
3. Record ADC counts and fit a linear scale factor.
4. Store voltage offset and gain values in firmware configuration.

## Current Calibration

1. Install a known current-sense resistor.
2. Drive known currents using precision resistors and low voltages.
3. Compare calculated current to ADC-derived current.
4. Estimate current offset and gain error.

## CSV Metadata

Future measurement files should include enough context to reproduce the test:

- Device type and part number when known.
- Sweep range and step size.
- Current limit.
- Sense resistor value.
- Calibration version.
- Temperature and lighting notes when relevant.

## Acceptance Targets

Initial prototype target: clear curve shape and repeatability. Later target: quantified error versus a handheld multimeter or bench instrument across the intended current range.
