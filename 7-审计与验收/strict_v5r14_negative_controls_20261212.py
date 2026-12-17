"""Run Netgen negative controls (width-error & clock-short) against 32x256 v5r14 extracted & complete-reference SPICE."""
import hashlib
import json
import re
import shutil
import subprocess
from pathlib import Path

R = Path(__file__).resolve().parents[1]
E = R / "8-本轮实验"
C = E / "GPU-used-port-memory-32x256-physical-v5-20261129"
S = C / "native-antenna-antdiode-v5r14-20261211" / "lvs-v5r14-complete-20261211"
N = C / "native-full-gds-check-v2"
O = C / "strict-native-acceptance-v5r14-20261212"
O.mkdir(exist_ok=True)
name = "routeb_sc_gpu_memory_32x256"
P = E / "GPU-physical-acceptance-20261114"
meta = json.loads((P / "8x128-v3-native-lvs/inputs.json").read_text())
netgen = next(k for k in meta["tools"] if k.endswith("/netgen"))


def sha(p: Path) -> str:
    h = hashlib.sha256()
    with p.open("rb") as f:
        for b in iter(lambda: f.read(1 << 20), b""):
            h.update(b)
    return h.hexdigest()


def main():
    proof = json.loads((S / "status.json").read_text())
    assert proof["status"] == "LVS_PASS", proof
    ext_src = N / f"{name}.spice"
    ref_src = S / "reference-complete-v2.spice"
    assert sha(ext_src) == proof["extracted_sha256"]
    assert sha(ref_src) == proof["reference_sha256"]

    shutil.copy2(ext_src, O / "extracted.spice")
    shutil.copy2(S / "setup.tcl", O / "setup.tcl")

    ref = ref_src.read_text()
    bad = re.sub(r"(?i)\bw=([0-9.e+-]+)u", lambda m: "w=" + str(float(m[1]) * 2) + "u", ref)
    (O / "width-error.spice").write_text(bad)

    m = re.search(r"(?ims)(^\.subckt\s+" + name + r"[^\n]*\n)(.*?)(^\.ends[^\n]*)", ref)
    assert m, "subckt not found"
    body, n = re.subn(r"(?<!\w)clk1(?!\w)", "clk0", m[2])
    assert n > 0
    (O / "clock-short.spice").write_text(ref[: m.start(2)] + body + ref[m.end(2) :])

    tests = {}
    for tag in ("width-error", "clock-short"):
        (O / f"{tag}.tcl").write_text(
            f"lvs {{extracted.spice {name}}} {{{tag}.spice {name}}} setup.tcl {tag}.report -full -json\nquit\n"
        )
        with (O / f"{tag}.log").open("wb") as log:
            p = subprocess.run(
                [netgen, "-batch", "source", f"{tag}.tcl"],
                cwd=O,
                stdout=log,
                stderr=subprocess.STDOUT,
                timeout=600,
            )
        raw = (O / f"{tag}.report").read_text()
        con = [x.strip() for x in raw.splitlines() if "Final result:" in x]
        props = "The following cells had property errors:" in raw
        tests[tag] = {
            "conclusion": con,
            "property_errors": props,
            "rejected": p.returncode == 0 and (props or con != ["Final result: Circuits match uniquely."]),
        }
        assert tests[tag]["rejected"] and con, (tag, tests[tag])

    native = json.loads((N / "status.json").read_text())
    assert native["drc_counts"] == [0]
    nom = json.loads((C / "nominal-acceptance-v5r14-20261212.json").read_text())
    state = {
        "status": "SINGLE_MACRO_FULL_GDS_DRC_AND_STRICT_LVS_PASS",
        "version": "v5r14",
        "gds_sha256": sha(N / f"{name}.gds"),
        "drc_counts": native["drc_counts"],
        "lvs_receipt_sha256": sha(S / "status.json"),
        "extracted_sha256": sha(ext_src),
        "reference_sha256": sha(ref_src),
        "negative_controls": tests,
        "actual_rcx_setup_slack_ns": nom["setup_slack_ns"],
        "actual_rcx_hold_slack_ns": nom["hold_slack_ns"],
        "PPA_pass": False,
        "whole_gpu_signoff": False,
    }
    assert state["gds_sha256"] == nom["gds_sha256"]
    (O / "acceptance.json").write_text(json.dumps(state, indent=2), encoding="utf-8")
    print("V5R14_STRICT_PASS", json.dumps(state, ensure_ascii=False))


if __name__ == "__main__":
    main()
