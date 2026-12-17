from pathlib import Path
import re

R = Path("/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付")
O = R / "8-本轮实验/GPU-mapped-gate-replay-30-workloads-20261213"
v = O / "vortex_physical_top_mapped.v"
txt = v.read_text(errors="ignore")

decs = set(re.findall(r"\d+'d[0-9_]+", txt))
print("Decimal constants:", sorted(decs)[:30], "total:", len(decs))
for m in re.finditer(r"(?m)^.*\d+'d[1-9][0-9_]*.*$", txt):
    print("NONZERO_DEC:", m.group(0).strip()[:180])

# Also check if any hex/bin constants have uppercase or x/z or weird format
weird = set(re.findall(r"\d+'[a-zA-Z][0-9a-fA-FxXzZ_]+", txt))
bad_const = [w for w in weird if not re.fullmatch(r"(\d+)'([bh])([0-9a-fA-F_xz]+)", w)]
print("Unmatched constants:", sorted(bad_const)[:30], "total:", len(bad_const))

# Trace events 30..2190
tr = R / "8-本轮实验/GPU-FMA-final-power-30-workload-traces-20261129/p1-seed01/port-trace.txt"
events = []
with tr.open() as f:
    for line in f:
        p = line.split()
        if p and p[0] in ("I", "O"):
            c = int(p[1])
            if 30 <= c <= 2190:
                events.append((c, p[0], p[2][:16]))
print("Trace events 30..2190:", len(events))
print("First 15:", events[:15])
print("Last 20:", events[-20:])
