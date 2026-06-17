# Project Overview

## Summary

This project is a planned low-cost semiconductor I-V curve tracer. The intended system will sweep a device under test through a controlled voltage or current range, measure voltage and current, and export results for plotting and analysis.

## Engineering Focus

- Semiconductor device behavior and model extraction.
- Analog front-end design for small current measurements.
- Calibration and uncertainty awareness.
- Embedded data acquisition.
- Python plotting and repeatable analysis.

## Candidate Devices

- Silicon diodes and Schottky diodes.
- LEDs with current-limited sweeps.
- BJTs in simple output or transfer curve configurations.
- MOSFETs in low-current test conditions.
- Photoresistors under controlled lighting.
- Small photovoltaic cells under safe illumination and load conditions.

## Prototype Boundaries

This repository currently defines the project direction and starter implementation. It does not claim a completed circuit, verified accuracy, or validated hardware.

## Success Criteria

Early success means producing repeatable, clearly labeled CSV data from a safe low-power sweep and plotting it with enough context to interpret device behavior. Later success could include calibration reports, uncertainty estimates, and comparison against bench instruments.
