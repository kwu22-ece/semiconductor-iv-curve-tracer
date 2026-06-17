# Python Plotter

Starter plotting utility for I-V CSV files.

The included `synthetic_example_data.csv` is fake sample data for testing the script format. It is not measured hardware data.

## CSV Format

Required columns:

- `voltage_v`
- `current_a`

Optional metadata columns may be added later, but the plotting script currently uses only voltage and current.

## Usage

```bash
pip install -r requirements.txt
python plot_iv_curve.py synthetic_example_data.csv
```

To save a plot:

```bash
python plot_iv_curve.py synthetic_example_data.csv --output example_iv_plot.png
```
