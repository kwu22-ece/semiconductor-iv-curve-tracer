# Simulation Plan

## Objectives

- Confirm that the sweep source can cover the intended voltage range.
- Estimate current-sense voltage levels for candidate shunt resistors.
- Check op-amp output swing and input common-mode limits.
- Identify ADC scaling and protection requirements.

## Planned Simulations

### Diode I-V Sweep

Model a voltage source sweeping through a current-limited diode path. Capture diode voltage and current. Start with idealized diode models, then compare with common small-signal diode models.

### LED Sweep

Use conservative current limits and LED models to estimate expected forward voltage range. Avoid designing a sweep that can exceed safe LED current.

### Current-Sense Front End

Simulate a low-side shunt with buffering or gain. Sweep current and inspect output voltage, offset sensitivity, and saturation.

### ADC Protection

Check resistor dividers and clamp behavior so MCU inputs stay inside safe ranges during wiring mistakes or unexpected DUT behavior.

## Outputs to Track

- Current range versus sense resistor value.
- ADC counts per microamp or milliamp.
- Expected measurement error from resistor tolerance and op-amp offset.
- Recommended first-pass component values.
