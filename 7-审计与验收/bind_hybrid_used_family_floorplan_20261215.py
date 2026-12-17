"""Bind all four sealed standard-cell memory macros (8x128 v13, 20x64 v4, 32x256 v5r14, 8x1024 v8)
and our verified hybrid timing-driven GPU netlist (507,563 cells, STATUS_ADDR=12'hFFF, zero RTL change)
to build the same-version 164-macro GPU floorplan (2026-12-15)."""
from pathlib import Path
import argparse, hashlib, json, os, re, subprocess, sys, time, traceback

R = Path(__file__).resolve().parents[1]
E = R / "8-本轮实验"
P = E / "GPU-physical-acceptance-20261114"
B = P / "gpu-used-port-family-binding-20261125"
HYB = E / "GPU-timing-driven-hybrid-synth-20261215"

FAMILIES = {
    "32x256": ("GPU-used-port-memory-32x256-physical-v5-20261129", "routeb_sc_gpu_memory_32x256", 16),
    "8x1024": ("GPU-used-port-memory-8x1024-physical-v8-20261212", "routeb_sc_gpu_memory_8x1024", 16),
    "8x128": ("GPU-standard-cell-memory-8x128-physical-v13-20261125", "routeb_sc_memory_8x128", 128),
    "20x64": ("GPU-standard-cell-memory-20x64-physical-v4-20261125", "routeb_sc_memory_20x64", 4),
}


def sha(p: Path) -> str:
    h = hashlib.sha256()
    with p.open("rb") as f:
        for b in iter(lambda: f.read(1024 * 1024), b""):
            h.update(b)
    return h.hexdigest()


def read(p: Path):
    return json.loads(p.read_text(encoding="utf-8-sig"))


def portable(rel: str) -> Path:
    return R / rel.replace("\\", "/")


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--execute", action="store_true")
    args = ap.parse_args()
    stamp = time.strftime("%Y%m%d-%H%M%S", time.gmtime())
    O = P / ("used-family-same-version-" + ("floorplan-" if args.execute else "preflight-") + stamp)
    O.mkdir(exist_ok=False)
    receipt = {
        "auditor_sha256": sha(Path(__file__)),
        "status": "CHECKING_QUALIFIED_INPUTS",
        "full_gpu_signoff": False,
        "macros": {},
        "blocked": [],
        "scope": "Four sealed memory macros (32x256 v5r14, 8x1024 v8, 8x128 v13, 20x64 v4) + verified hybrid timing-driven GPU netlist; 164-instance floorplan",
    }

    hyb_stat = read(HYB / "status.json")
    assert hyb_stat["status"] == "GPU_HYBRID_TIMING_DRIVEN_SYNTH_AND_BINDING_PASS", hyb_stat
    hyb_gs = read(HYB / "gatesim-verify/status.json")
    assert hyb_gs["status"] == "HYBRID_507K_GPU_GATESIM_P1_P2_P3_ZERO_MISMATCH_PASS", hyb_gs
    netlist = HYB / "gpu-used-port-family-mapped-hybrid-statusfff.v"
    assert sha(netlist) == hyb_stat["artifacts"]["gpu-used-port-family-mapped-hybrid-statusfff.v"] == hyb_gs["source_netlist_sha256"]
    receipt["hybrid_synth_receipt_sha256"] = sha(HYB / "status.json")
    receipt["hybrid_gatesim_receipt_sha256"] = sha(HYB / "gatesim-verify/status.json")

    plans = [line.split("\t") for line in (B / "plan.tsv").read_text().splitlines()]
    assert len(plans) == 164

    # Verify all 164 macro instances in hybrid netlist match plan.tsv and share clk_i
    txt = netlist.read_text(encoding="utf-8", errors="ignore")
    expected_masters = {f[1].replace("\\[", "[").replace("\\]", "]"): f[2] for f in plans}
    found = {}
    for m in re.finditer(r"^\s*(routeb_sc_(?:gpu_)?memory_\w+)\s+(\\\S+)\s*\((.*?)\);\s*$", txt, re.M | re.S):
        master, inst, body = m.group(1), m.group(2), m.group(3)
        inst_clean = inst.lstrip("\\")
        found[inst_clean] = (master, body)
    assert len(found) == 164, f"Expected 164 macros, found {len(found)}"
    for inst_clean, exp_master in expected_masters.items():
        assert inst_clean in found and found[inst_clean][0] == exp_master, (inst_clean, exp_master)
        body = found[inst_clean][1]
        assert ".clk0(clk_i)" in body and ".clk1(clk_i)" in body, (inst_clean, body[:200])
    receipt["all_164_macros_shared_clk_i_verified"] = True

    inputs = {}
    for shape in ("32x256", "8x1024"):
        proof_path = E / "GPU-used-port-memory-sequential-equivalence-v6-20261125" / shape / "status.json"
        proof = read(proof_path)
        assert proof["status"] == "USED_INTERFACE_SEQUENTIAL_EQUIVALENCE_PASS"
        for rel, digest in proof["source_sha256"].items():
            assert sha(portable(rel)) == digest, rel
    receipt["used_interface_logic_proofs_sha256"] = {
        shape: sha(E / "GPU-used-port-memory-sequential-equivalence-v6-20261125" / shape / "status.json")
        for shape in ("32x256", "8x1024")
    }

    for shape, (folder, master, count) in FAMILIES.items():
        C = E / folder
        row = {"directory": folder, "master": master, "count": count, "qualified": False}
        receipt["macros"][shape] = row
        try:
            if shape == "32x256":
                n = read(C / "nominal-acceptance-v5r14-20261212.json")
                assert n["status"] == "SINGLE_MEMORY_MACRO_FULL_GDS_DRC_LVS_NATIVE_ANTENNA_TT_100MHZ_QUALIFIED"
                for rel, digest in n["evidence_sha256"].items():
                    assert sha(portable(rel)) == digest, rel
                strict = read(C / "strict-native-acceptance-v5r14-20261212/acceptance.json")
                assert strict["status"] == "SINGLE_MACRO_FULL_GDS_DRC_AND_STRICT_LVS_PASS" and strict["drc_counts"] == [0]
                assert all(v["rejected"] for v in strict["negative_controls"].values())
                assert n["setup_slack_ns"] >= 0 and n["hold_slack_ns"] >= 0
                lib_path = C / "rcx-tt-timing-v5r14-20261211/macro_TT.lib"
                views = {
                    "lef": C / "block.lef",
                    "lib": lib_path,
                    "gds": C / f"native-full-gds-check-v2/{master}.gds",
                    "odb": C / "routed.odb",
                    "cdl": C / "physical.cdl",
                }
                setup_ns, hold_ns = n["setup_slack_ns"], n["hold_slack_ns"]
            elif shape == "8x1024":
                n = read(C / "nominal-acceptance-20261129.json")
                assert n["status"] == "SINGLE_MEMORY_MACRO_FULL_GDS_DRC_LVS_NATIVE_ANTENNA_TT_100MHZ_QUALIFIED"
                assert float(n["setup_slack_ns"]) >= 0 and float(n["hold_slack_ns"]) >= 0
                assert n.get("magic_drc_count", 0) == 0 and n.get("magic_antenna_count", 0) == 0
                lib_path = C / "rcx-tt-timing/macro_TT.lib"
                views = {
                    "lef": C / "block.lef",
                    "lib": lib_path,
                    "gds": C / f"native-full-gds-check-v2/{master}.gds",
                    "odb": C / "routed.odb",
                    "cdl": C / "physical.cdl",
                }
                setup_ns, hold_ns = n["setup_slack_ns"], n["hold_slack_ns"]
            else:
                n = read(C / "nominal-acceptance-20261125.json")
                assert n["status"] == "SINGLE_MEMORY_MACRO_FULL_GDS_DRC_LVS_NATIVE_ANTENNA_TT_100MHZ_QUALIFIED"
                assert float(n["setup_slack_ns"]) >= 0 and float(n["hold_slack_ns"]) >= 0
                lib_path = C / "rcx-tt-timing/macro_TT.lib"
                views = {
                    "lef": C / "block.lef",
                    "lib": lib_path,
                    "gds": C / f"native-full-gds-check-v2/{master}.gds",
                    "odb": C / "routed.odb",
                    "cdl": C / "physical.cdl",
                }
                setup_ns, hold_ns = n["setup_slack_ns"], n["hold_slack_ns"]
            for p in views.values():
                assert p.exists(), p
            row.update(
                timing_model_has_internal_power=("internal_power" in lib_path.read_text()),
                macro_power_scope="Measured standalone stimulus only; timing-model Liberty does not establish full-chip LLM activity power",
                qualified=True,
                setup_slack_ns=setup_ns,
                hold_slack_ns=hold_ns,
                views={k: {"path": str(v.relative_to(R)), "sha256": sha(v)} for k, v in views.items()},
            )
            inputs[shape + ".lef"] = views["lef"]
            inputs[shape + ".lib"] = views["lib"]
        except (OSError, AssertionError, KeyError, ValueError):
            row["error"] = traceback.format_exc(limit=2)
            receipt["blocked"].append(shape)

    # Verify shared-clock gate boundary acceptance
    f_clk = E / "GPU-used-family-shared-clock-boundary-acceptance-20261127.json"
    a_clk = read(f_clk)
    assert a_clk["status"] == "SAME_VERSION_FOUR_GATE_MACRO_SHARED_CLOCK_BOUNDARY_PASS"
    assert len(a_clk["cases"]) == 4 and all(c["status"] == "PASS" for c in a_clk["cases"]) and sum(c["vectors"] for c in a_clk["cases"]) == 5326
    receipt["shared_clock_family"] = {"status": a_clk["status"], "receipt_sha256": sha(f_clk), "source_directory": a_clk["receipt_path"]}

    receipt["plan_sha256"] = sha(B / "plan.tsv")
    receipt["binding_sha256"] = sha(netlist)
    receipt["status"] = "QUALIFIED_FAMILY_READY_FOR_FLOORPLAN" if not receipt["blocked"] else "WAITING_FOR_MACRO_QUALIFICATION"
    (O / "receipt.json").write_text(json.dumps(receipt, indent=2, ensure_ascii=False), encoding="utf-8")
    print(json.dumps({"status": receipt["status"], "blocked": receipt["blocked"], "out": str(O)}, ensure_ascii=False), flush=True)
    if not args.execute:
        return

    assert not receipt["blocked"], f"Blocked: {receipt['blocked']}"
    assert sys.platform == "linux"
    sys.path.insert(0, str(R / "7-审计与验收"))
    from qualification_resource_guard import prepare, join
    prepare()
    join()

    meta = read(P / "gpu-floorplan/inputs.json")
    exe = R / meta["openroad"]["binary"]
    assert sha(exe) == meta["openroad"]["binary_sha256"]
    for name in ("tech.lef", "sky130.lef", "sky130.lib", "constraints.sdc"):
        row = meta["inputs"][name]
        src = R / row["path"]
        assert sha(src) == row["sha256"]
        inputs[name] = src
    inputs["netlist.v"] = netlist
    for name, src in inputs.items():
        (O / name).symlink_to(src)
    (O / "plan.tsv").write_bytes((B / "plan.tsv").read_bytes())
    tcl = (P / "four-quadrant-macro-floorplan/quadrants.tcl").read_text().replace("set_thread_count 2", "set_thread_count 1")
    for old, new in [
        ("sky130_sram_1kbyte_1rw1r_32x256_8", FAMILIES["32x256"][1]),
        ("sky130_sram_1kbyte_1rw1r_8x1024_8", FAMILIES["8x1024"][1]),
        ("routeb_new_1w1r_8x128", FAMILIES["8x128"][1]),
        ("routeb_new_1w1r_20x64", FAMILIES["20x64"][1]),
    ]:
        tcl = tcl.replace(old, new)
    pg = """add_global_connection -net VDD -inst_pattern {.*} -pin_pattern {^(VDD|VPWR|VPB)$} -power
add_global_connection -net VSS -inst_pattern {.*} -pin_pattern {^(VSS|VGND|VNB)$} -ground
global_connect
set checked 0
foreach inst [$block getInsts] {
 if {![[$inst getMaster] isBlock]} {continue}
 foreach pin {VDD VSS} {
  set term [$inst findITerm $pin]
  if {$term eq "NULL" || [$term getNet] eq "NULL" || [[$term getNet] getName] ne $pin} {error "Macro PG binding failure"}
 }
 incr checked
}
if {$checked != 164} {error "Expected 164 new memory macro PG bindings"}
puts ROUTEB_164_NEW_MACRO_POWER_PINS_BOUND
"""
    tcl = tcl.replace("write_db quadrant-floorplan.odb", pg + "write_db quadrant-floorplan.odb")
    (O / "run.tcl").write_text(tcl)
    receipt["inputs"] = {k: {"path": str(v.relative_to(R)), "sha256": sha(v)} for k, v in inputs.items()}
    receipt["openroad_sha256"] = sha(exe)
    with (O / "openroad.log").open("xb") as log:
        proc = subprocess.Popen(
            [str(exe), "-no_init", "-exit", "run.tcl"],
            cwd=O,
            env=os.environ | {"LD_LIBRARY_PATH": str(exe.parents[2] / "opt/or-tools/lib")},
            stdout=log,
            stderr=subprocess.STDOUT,
        )
        receipt.update(status="FLOORPLAN_RUNNING", active_pid=proc.pid)
        (O / "receipt.json").write_text(json.dumps(receipt, indent=2, ensure_ascii=False))
        code = proc.wait()
    raw = (O / "openroad.log").read_text()
    passed = code == 0 and "ROUTEB_QUADRANT_MACROS_164_BOUND_AND_PLACED" in raw and "ROUTEB_164_NEW_MACRO_POWER_PINS_BOUND" in raw
    receipt.update(
        status="QUALIFIED_SAME_VERSION_164_MACRO_FLOORPLAN_PASS" if passed else "FLOORPLAN_REPAIR_REQUIRED",
        exit_code=code,
        active_pid=None,
    )
    if passed:
        receipt["floorplan_odb_sha256"] = sha(O / "quadrant-floorplan.odb")
    (O / "receipt.json").write_text(json.dumps(receipt, indent=2, ensure_ascii=False))
    assert passed


if __name__ == "__main__":
    main()
