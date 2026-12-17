"""Strict complete-reference LVS for GPU 32x256 v5r14.

Uses build_complete_hierarchical_cdl_reference_20261128.build_reference()
to expand schematic.cdl + sky130_fd_sc_hd.cdl into full transistor-level
SPICE definitions, matching the proven v5r13 LVS methodology.
"""
import hashlib
import importlib.util
import json
import subprocess
from pathlib import Path

R = Path("/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付")
A = R / "7-审计与验收"
E = R / "8-本轮实验"
C = E / "GPU-used-port-memory-32x256-physical-v5-20261129"
N = C / "native-full-gds-check-v2"
O = C / "native-antenna-antdiode-v5r14-20261211" / "lvs-v5r14-complete-20261211"
O.mkdir(parents=True, exist_ok=True)

PDK = R / "9-GPU复现/downloads/openram-b2b069c/pdk"
STD = PDK / "sky130A/libs.ref/sky130_fd_sc_hd/cdl/sky130_fd_sc_hd.cdl"
SETUP = PDK / "sky130A/libs.tech/netgen/sky130A_setup.tcl"
BUILD_MOD = A / "build_complete_hierarchical_cdl_reference_20261128.py"
TOP = "routeb_sc_gpu_memory_32x256"


def sha(p: Path) -> str:
    return hashlib.sha256(p.read_bytes()).hexdigest()


meta = json.loads((E / "GPU-physical-acceptance-20261114/8x128-v3-native-lvs/inputs.json").read_text())
netgen = Path(next(k for k in meta["tools"] if k.endswith("/netgen")))
assert sha(netgen) == meta["tools"][str(netgen)], "netgen sha mismatch"

extracted = N / f"{TOP}.spice"
assert extracted.exists() and extracted.stat().st_size > 1_000_000, f"missing {extracted}"

spec = importlib.util.spec_from_file_location("bld", str(BUILD_MOD))
mod = importlib.util.module_from_spec(spec)
spec.loader.exec_module(mod)

ref_spice = O / "reference-complete-v2.spice"
if not ref_spice.exists():
    ref_info = mod.build_reference(TOP, [N / "schematic.cdl"], STD, ref_spice)
    (O / "reference-build-v2.json").write_text(json.dumps(ref_info, indent=2))
else:
    ref_info = json.loads((O / "reference-build-v2.json").read_text())

(O / "setup.tcl").write_text(SETUP.read_text())
(O / "run-v2.tcl").write_text(
    f"lvs {{{extracted} {TOP}}} {{{ref_spice} {TOP}}} setup.tcl lvs-v2.report -full -json\nquit\n"
)

with (O / "netgen-v2.log").open("wb") as log:
    p = subprocess.run(
        [str(netgen), "-batch", "source", "run-v2.tcl"],
        cwd=O,
        stdout=log,
        stderr=subprocess.STDOUT,
        timeout=1800,
    )

raw = (O / "lvs-v2.report").read_text(errors="ignore") if (O / "lvs-v2.report").exists() else ""
con = [x.strip() for x in raw.splitlines() if "Final result:" in x]
props = "The following cells had property errors:" in raw
summary_lines = [x.strip() for x in raw.splitlines() if x.startswith("Circuit 1 contains") or x.startswith("Circuit 2 contains")]

state = {
    "status": "LVS_PASS" if p.returncode == 0 and con == ["Final result: Circuits match uniquely."] and not props else "LVS_NEEDS_REPAIR",
    "returncode": p.returncode,
    "conclusion": con,
    "property_errors": props,
    "summary_lines": summary_lines,
    "mos_definition_records": ref_info.get("mos_definition_records"),
    "definitions_count": len(ref_info.get("definitions", {})),
    "extracted_sha256": sha(extracted),
    "reference_sha256": sha(ref_spice),
    "setup_sha256": sha(O / "setup.tcl"),
    "report_sha256": sha(O / "lvs-v2.report") if (O / "lvs-v2.report").exists() else None,
    "full_gpu_signoff": False,
}
(O / "status.json").write_text(json.dumps(state, indent=2))
print(json.dumps(state, indent=2))
