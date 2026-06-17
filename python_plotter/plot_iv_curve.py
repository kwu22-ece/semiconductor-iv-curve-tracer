"""Plot semiconductor I-V data from a CSV file.

Expected columns:
    voltage_v,current_a
"""

from __future__ import annotations

import argparse
from pathlib import Path

import matplotlib.pyplot as plt
import pandas as pd


REQUIRED_COLUMNS = {"voltage_v", "current_a"}


def load_iv_csv(csv_path: Path) -> pd.DataFrame:
    data = pd.read_csv(csv_path)
    missing_columns = REQUIRED_COLUMNS.difference(data.columns)
    if missing_columns:
        missing = ", ".join(sorted(missing_columns))
        raise ValueError(f"Missing required column(s): {missing}")
    return data


def plot_iv_curve(data: pd.DataFrame, title: str, output_path: Path | None) -> None:
    fig, ax = plt.subplots(figsize=(8, 5))
    ax.plot(data["voltage_v"], data["current_a"], marker="o", linewidth=1.5)
    ax.axhline(0, color="black", linewidth=0.8)
    ax.axvline(0, color="black", linewidth=0.8)
    ax.set_title(title)
    ax.set_xlabel("Voltage (V)")
    ax.set_ylabel("Current (A)")
    ax.grid(True, alpha=0.3)
    fig.tight_layout()

    if output_path:
        fig.savefig(output_path, dpi=150)
    else:
        plt.show()


def parse_args() -> argparse.Namespace:
    parser = argparse.ArgumentParser(description="Plot an I-V curve from a CSV file.")
    parser.add_argument("csv_path", type=Path, help="CSV file with voltage_v and current_a columns.")
    parser.add_argument("--title", default="Semiconductor I-V Curve", help="Plot title.")
    parser.add_argument("--output", type=Path, help="Optional image output path.")
    return parser.parse_args()


def main() -> None:
    args = parse_args()
    data = load_iv_csv(args.csv_path)
    plot_iv_curve(data, args.title, args.output)


if __name__ == "__main__":
    main()
