# Semiconductor I-V Curve Tracer

Low-cost prototype goal for characterizing semiconductor devices through current-voltage sweeps. The project is intended to support diodes, LEDs, BJTs, MOSFETs, photoresistors, and simple photovoltaic cells while emphasizing device physics, analog front-end design, calibration, and Python-based visualization.

## Motivation

I-V curves are one of the most direct ways to connect semiconductor theory with real device behavior. A compact curve tracer can help explore diode turn-on behavior, LED forward voltage, transistor output curves, light-dependent resistance, and basic photovoltaic response without relying on expensive bench equipment.

This repository is structured as a serious engineering prototype, not a completed instrument. The current focus is planning, simulation, firmware scaffolding, calibration strategy, and analysis tooling.

## Planned Features

- Programmable voltage or current sweep for low-power devices. 
- Current sensing through a precision resistor and analog front end.
- ADC-based voltage and current measurement.
- CSV export over serial for Python plotting.
- Device modes for diodes, LEDs, BJTs, MOSFETs, photoresistors, and small photovoltaic cells.
- Calibration workflow for voltage offsets, current scaling, and ADC reference error.
- LTspice simulations for front-end validation before hardware layout.

## Hardware Stack

Planned hardware options:

- Microcontroller: Raspberry Pi Pico, RP2040 board, ESP32, Arduino-compatible MCU, or similar.
- Analog front end: op-amp buffer or current-sense amplifier, precision shunt resistors, protection resistors.
- Sweep source: PWM plus filter, DAC module, or external DAC.
- Measurement: MCU ADC or external ADC for improved resolution.
- Protection: current limiting, series resistors, input clamps, and low-voltage operation.

## Software Stack

- Firmware: generic C++ skeleton suitable for Arduino-style or PlatformIO-style embedded projects.
- Plotting: Python 3, pandas, matplotlib.
- Simulation: LTspice placeholder schematics and planning notes.
- Hardware design: KiCad planning folder with schematic notes.

## Repo Structure

```text
semiconductor-iv-curve-tracer/
  docs/             Project planning, theory, calibration, safety, and roadmap notes
  hardware/         KiCad notes and preliminary bill of materials
  simulation/       LTspice placeholders and simulation planning
  firmware/         Generic embedded firmware skeleton
  python_plotter/   CSV plotting utility and synthetic example data
  data/             Future measurement data area
  images/           Future images, plots, and hardware photos
```

## Setup

### Python Plotter

```bash
cd python_plotter
python -m venv .venv
source .venv/bin/activate
pip install -r requirements.txt
python plot_iv_curve.py synthetic_example_data.csv
```

On Windows PowerShell:

```powershell
cd python_plotter
python -m venv .venv
.\.venv\Scripts\Activate.ps1
pip install -r requirements.txt
python plot_iv_curve.py synthetic_example_data.csv
```

### Firmware

The firmware is currently a generic skeleton. It is intended to be adapted to a specific board support package such as Arduino, PlatformIO, ESP-IDF, or the RP2040 SDK.

Start by reviewing:

- `firmware/include/config.h`
- `firmware/src/main.cpp`

## Roadmap

- Define supported device voltage and current ranges.
- Simulate current-sense front end and sweep source.
- Select ADC, DAC, op-amp, and protection components.
- Build a breadboard prototype with current-limited sweeps.
- Implement serial CSV output.
- Add calibration constants and calibration procedure.
- Validate against known resistors and low-current diode measurements.
- Move to KiCad schematic and PCB layout when the breadboard behavior is understood.

## Safety Notes

- This project is intended for low-voltage, low-current semiconductor testing only.
- Do not connect mains voltage, large batteries, high-power photovoltaic panels, or unknown high-energy devices.
- Add current limiting before testing LEDs, small diodes, and transistor junctions.
- Use conservative sweep ranges until calibration and protection circuits are verified.
- Review `docs/safety_notes.md` before building or testing hardware.

## Current Status

Planning and scaffold stage. The repository contains documentation, initial firmware structure, LTspice placeholder files, a preliminary BOM, a synthetic example CSV, and a Python plotting script. No real measurement data or completed hardware claims are included.

## Next Steps

- Finalize measurement ranges and resolution targets.
- Replace LTspice placeholders with working simulation schematics.
- Select a target microcontroller and analog front-end topology.
- Add a first-pass KiCad schematic.
- Test the Python plotting script with serial-exported CSV data once hardware exists.

## Portfolio Relevance

This project is intended to demonstrate semiconductor device characterization, practical analog measurement design, embedded systems planning, calibration thinking, and scientific Python workflows. It is especially relevant to semiconductor, sensors, test engineering, hardware validation, and embedded instrumentation roles.
