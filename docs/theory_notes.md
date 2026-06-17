# Theory Notes

## I-V Characterization

An I-V curve records current through a device as a function of applied voltage. For semiconductor devices, the curve can reveal junction behavior, threshold regions, leakage, breakdown limits, light sensitivity, and operating regions.

## Diodes and LEDs

A diode ideally follows an exponential relationship between current and voltage:

```text
I = Is * (exp(Vd / (n * Vt)) - 1)
```

Where:

- `Is` is saturation current.
- `n` is the ideality factor.
- `Vt` is thermal voltage.
- `Vd` is diode voltage.

In a prototype curve tracer, the practical priorities are current limiting, ADC resolution, and avoiding device damage. LEDs require especially conservative current limits.

## BJTs

For a BJT, useful measurements can include collector current versus collector-emitter voltage at different base drive levels. This requires more switching or bias circuitry than a simple two-terminal diode sweep, so it is a planned extension.

## MOSFETs

MOSFET characterization may include drain current versus drain-source voltage at different gate-source voltages. Gate protection and careful voltage limits are important, especially for small-signal devices.

## Photoresistors and Photovoltaic Cells

Photoresistors can be characterized by resistance versus illumination level. Small photovoltaic cells can be characterized by I-V sweeps under controlled lighting, including open-circuit voltage and short-circuit current estimates.

## Measurement Considerations

- ADC input range and resolution set the measurable voltage granularity.
- Current-sense resistor selection trades off burden voltage and measurement sensitivity.
- Op-amp input offset and bias currents can dominate low-current measurements.
- Temperature and lighting conditions should be recorded when relevant.
- Calibration should be repeated after hardware changes.
