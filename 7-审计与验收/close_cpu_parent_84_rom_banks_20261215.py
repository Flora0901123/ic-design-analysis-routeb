"""Archive and close ALL 84/84 CPU parent (baseline) ROM banks into PROJECT_ROOT
so that the routed CPU top netlist (cpu_top_routed.v) can be verified with both
signed-off 84-bank parent (baseline) and candidate (optimized) post-route ROM banks.
"""
from pathlib import Path
import sys

# Reuse exact closing logic from close_cpu_84_rom_banks_20261213.py with parent source & output dir.
R = Path(__file__).resolve().parents[1]
A = R / "7-审计与验收"
E = R / "8-本轮实验"
sys.path.insert(0, str(A))
import close_cpu_84_rom_banks_20261213 as mod


def main():
    mod.SRC_ROOT = Path("/root/pr128/parent")
    mod.O = E / "CPU-门级四格封存-20261212/rom-banks-parent-signoff"
    mod.main()


if __name__ == "__main__":
    main()
