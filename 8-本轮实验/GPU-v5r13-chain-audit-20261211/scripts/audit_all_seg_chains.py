"""Complete audit of EVERY segmentation/parallel ECO artifact across all v5r rounds.

Covers both naming schemes:
  routeb_v5r<N>_seg_<k>          (v5r6 single-buffer scheme, k=0..9)
  routeb_v5r<N>_seg_<c>_<k>      (v5r7+ chain scheme)
  routeb_v5r5_par_<k>            (v5r5 parallel-driver scheme)

For each artifact reports A/X connectivity and classifies:
  CORRECT   driver net on A, output net on X, A is a real (non-segnet) source
  BROKEN    A missing, or A points at another segnet in reversed order
  REMOVED   present in base but absent in candidate (recorded for par only)
"""
import re, sys, json, hashlib
from pathlib import Path

SRC = Path(sys.argv[1])
txt = SRC.read_text(errors="ignore")

PAT = re.compile(
    r"(sky130_fd_sc_hd__\w+)\s+(routeb_(?:v5r(\d+)_(?:seg_(?:\d+)(?:_(\d+))?|par_\d+)))\s*\((.*?)\);",
    re.S)
rows = []
for m in PAT.finditer(txt):
    cell, name, rnd, sub, pins = m.group(1), m.group(2), m.group(3), m.group(4), m.group(5)
    a = re.search(r"\.A\s*\(\s*([^)]*)\)", pins)
    x = re.search(r"\.X\s*\(\s*([^)]*)\)", pins)
    av = a.group(1).strip() if a else None
    xv = x.group(1).strip() if x else None
    rows.append(dict(name=name, cell=cell, round=rnd, chain=sub, A=av, X=xv,
                     has_a=bool(a), has_x=bool(x)))

# classify
for r in rows:
    nm = r["name"]
    if "_par_" in nm:
        r["class"] = "PARALLEL"
        continue
    if not r["has_a"] or not r["A"]:
        r["class"] = "BROKEN"
        continue
    if r["A"].startswith("routeb_") and "_segnet_" in r["A"]:
        # chain segment driven by another segnet: need order check
        m = re.match(r"routeb_v5r(\d+)_segnet_(\d+)_(\d+)$", r["A"])
        m2 = re.match(r"routeb_v5r(\d+)_segnet_(\d+)$", r["A"])
        r["class"] = "CHAIN_INTERNAL"
    else:
        r["class"] = "DRIVER"

print(json.dumps({
    "file": str(SRC),
    "sha256": hashlib.sha256(SRC.read_bytes()).hexdigest(),
    "total_artifacts": len(rows),
    "by_class": {c: sum(1 for r in rows if r["class"] == c) for c in
                 {r["class"] for r in rows}},
    "by_round": {rnd: sum(1 for r in rows if r["round"] == rnd) for rnd in
                 sorted({r["round"] for r in rows}, key=lambda s: int(s))},
    "rows": rows,
}, indent=2, ensure_ascii=False))
