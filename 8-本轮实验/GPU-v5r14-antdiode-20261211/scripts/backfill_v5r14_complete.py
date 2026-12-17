"""Backfill all v5r14 evidence (ECO + native DRC + Magic antenna + strict LVS + RCX STA) and SHA256SUMS."""
import hashlib
import json
import shutil
import subprocess
from pathlib import Path

R = Path("/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付")
E = R / "8-本轮实验"
C = E / "GPU-used-port-memory-32x256-physical-v5-20261129"
O = C / "native-antenna-antdiode-v5r14-20261211"
A = R / "7-审计与验收"
B = E / "GPU-v5r14-antdiode-20261211"

for sub in ("evidence", "scripts", "docs"):
    (B / sub).mkdir(parents=True, exist_ok=True)


def sha(p: Path) -> str:
    h = hashlib.sha256()
    with p.open("rb") as f:
        for chunk in iter(lambda: f.read(1 << 20), b""):
            h.update(chunk)
    return h.hexdigest()


def copy(src: Path, dst_dir: Path, name: str | None = None) -> bool:
    if not src.exists():
        print("MISSING:", src)
        return False
    dst = dst_dir / (name or src.name)
    shutil.copyfile(src, dst)
    return True


# 1. ECO artifacts
for f in ("eco-proof.json", "openroad.log", "antenna-after.rpt", "route-drc.rpt",
          "routed-eco.odb", "routed-eco.def", "routed-eco.v", "block-eco.lef", "physical-eco.cdl"):
    copy(O / f, B / "evidence")

# 2. Netlist diff
parent_v = C / "routed.v-before-v5r14-20261211"
child_v = C / "routed.v"
if parent_v.exists() and child_v.exists():
    d = subprocess.run(["diff", str(parent_v), str(child_v)], capture_output=True, text=True)
    (B / "evidence" / "netlist-diff-v5r13-vs-v5r14.txt").write_text(d.stdout)

# 3. Native full-GDS DRC + GDS sha
nat = C / "native-full-gds-check-v2"
copy(nat / "status.json", B / "evidence", "native-status.json")
gds = nat / "routeb_sc_gpu_memory_32x256.gds"
if gds.exists():
    (B / "evidence" / "gds-sha256.txt").write_text(f"{sha(gds)}  {gds.name}\n")

# 4. Magic native quick antenna
q = C / "native-antenna-quick-v5r14-20261208"
for f in ("magic.log", "antenna.feedback", "status.json", "run.tcl", ".magicrc"):
    copy(q / f, B / "evidence")

# 5. Strict complete-reference LVS (v2)
lvs = O / "lvs-v5r14-complete-20261211"
for f in ("status.json", "lvs-v2.report", "netgen-v2.log", "reference-build-v2.json", "run-v2.tcl"):
    copy(lvs / f, B / "evidence", "lvs-complete-" + f)

# 6. RCX actual parasitic STA
rcx = C / "rcx-tt-timing-v5r14-20261211"
for f in ("rcx-v5r14.log", "run.tcl", "macro_TT.lib", "area.tsv"):
    copy(rcx / f, B / "evidence", "rcx-" + f)
spef = rcx / "routed.spef"
if spef.exists():
    (B / "evidence" / "rcx-routed-spef-sha256.txt").write_text(f"{sha(spef)}  {spef.name}  {spef.stat().st_size}\n")

# 7. Scripts
for s in ("repair_used32_native_antdiode_v5r14_20261211.py",
          "accept_v5r14_and_native_quick_20261211.py",
          "lvs_v5r14_20261211.py",
          "backfill_v5r14_20261211.py"):
    copy(A / s, B / "scripts")

# 8. Recompute SHA256SUMS.txt
lines = []
for f in sorted(B.rglob("*")):
    if f.is_file() and f.name != "SHA256SUMS.txt":
        lines.append(f"{sha(f)}  {f.relative_to(B).as_posix()}")
(B / "SHA256SUMS.txt").write_text("\n".join(lines) + "\n")

print(json.dumps({
    "status": "BACKFILL_COMPLETE",
    "sha_count": len(lines),
    "lvs_status": json.loads((lvs / "status.json").read_text())["status"],
    "antenna_status": json.loads((q / "status.json").read_text())["status"],
    "gds_sha256": sha(gds) if gds.exists() else None,
    "spef_sha256": sha(spef) if spef.exists() else None,
}, indent=2))
