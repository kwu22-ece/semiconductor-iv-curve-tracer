# Schematic Notes

## Candidate Blocks

- Microcontroller header with ADC inputs and control outputs.
- DAC or filtered PWM output for sweep voltage generation.
- Op-amp buffer for sweep source stability.
- Precision shunt resistor for current measurement.
- Optional gain selection for low-current and higher-current ranges.
- Device-under-test connector with clear polarity markings.
- Series protection resistor and clamp diodes for ADC protection.

## Open Questions

- Should the first prototype use the MCU ADC or an external ADC?
- What current ranges are realistic for the first build?
- Is a unipolar sweep enough for early diode and LED testing?
- How should BJT and MOSFET fixtures be handled without overcomplicating the first revision?

## Layout Considerations

- Keep current-sense traces short and Kelvin-connected where possible.
- Separate noisy digital lines from low-current analog measurement paths.
- Provide a clear analog ground return.
- Add test points for sweep voltage, device voltage, and current-sense voltage.
