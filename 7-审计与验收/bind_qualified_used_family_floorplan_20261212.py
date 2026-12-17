"""Bind all four qualified standard-cell memory macros (8x128 v13, 20x64 v4, 32x256 v5r14, 8x1024 v7)
and build the same-version 164-macro GPU floorplan (2026-12-12, zero relaxed criteria)."""
from pathlib import Path
import argparse, hashlib, json, os, re, subprocess, sys, time, traceback

R = Path(__file__).resolve().parents[1]
E = R / "8-本轮实验"
P = E / "GPU-physical-acceptance-20261114"
B = P / "gpu-used-port-family-binding-20261125"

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
        "scope": "Four memory types (incl. 32x256 v5r14 & 8x1024 v7), exact qualified views and 164-instance floorplan; not full-chip routing or signoff",
    }

    bindings = read(B / "receipt.json")
    assert sha(B / "gpu-used-port-family-mapped.v") == bindings["candidate_sha256"]
    eco_dir = P / "gpu-used-port-family-binding-statusfff-20261213"
    eco = read(eco_dir / "statusfff-eco-receipt.json")
    assert eco["status"] == "USED_PORT_FAMILY_STATUSFFF_3GATE_ECO_BOUND_AND_REVERSIBLE_PASS"
    assert eco["parent_netlist_sha256"] == bindings["candidate_sha256"]
    eco_netlist = eco_dir / "gpu-used-port-family-mapped-statusfff.v"
    assert sha(eco_netlist) == eco["candidate_sha256"]
    receipt["statusfff_eco_receipt_sha256"] = sha(eco_dir / "statusfff-eco-receipt.json")

    clock_path = B / "shared-clock-binding-acceptance-20261127.json"
    clock = read(clock_path)
    assert clock["status"] == "ALL_164_RAW_MEMORY_INSTANCES_HAVE_SHARED_CLOCK_PORTS"
    assert clock["source_netlist_sha256"] == bindings["candidate_sha256"] and clock["macro_counts"] == bindings["macro_counts"]
    assert clock["clock_nets"] == ["clk_i"] and len(clock["instances"]) == 164
    assert len({r["instance"] for r in clock["instances"]}) == 164 and all(r["clock_net"] == "clk_i" for r in clock["instances"])
    receipt["shared_clock_binding_sha256"] = sha(clock_path)

    compat_path = P / "mapping-signoff-liberty-logic-compatibility-20261127.json"
    compat = read(compat_path)
    assert compat["status"] == "MAPPED_USED_CELL_SIGNAL_AND_SEQUENTIAL_LOGIC_MATCHES_SIGNOFF_LIBERTY" and compat["differences"] == {}
    assert compat["used_cell_type_count"] == compat["matched_cell_type_count"] == 81 and compat["mapped_standard_cell_instances"] == 449003
    assert sha(R / "7-审计与验收/audit_mapping_signoff_liberty_logic_20261127.py") == compat["auditor_sha256"]
    assert sha(E / "GPU-FMA候选实宏映射-20261112-224536/stat.json") == compat["mapping_stat_sha256"]
    for key in ("mapping_liberty", "signoff_liberty"):
        row = compat[key]
        assert sha(portable(row["path"])) == row["sha256"]
    assert compat["signoff_liberty"]["sha256"] == read(P / "gpu-floorplan/inputs.json")["inputs"]["sky130.lib"]["sha256"]
    receipt["mapping_signoff_logic_compatibility_sha256"] = sha(compat_path)

    plans = [line.split("\t") for line in (B / "plan.tsv").read_text().splitlines()]
    assert len(plans) == 164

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
                # v5r14 exact verified paths
                n = read(C / "nominal-acceptance-v5r14-20261212.json")
                assert n["status"] == "SINGLE_MEMORY_MACRO_FULL_GDS_DRC_LVS_NATIVE_ANTENNA_TT_100MHZ_QUALIFIED"
                for rel, digest in n["evidence_sha256"].items():
                    assert sha(portable(rel)) == digest, rel
                strict = read(C / "strict-native-acceptance-v5r14-20261212/acceptance.json")
                assert strict["status"] == "SINGLE_MACRO_FULL_GDS_DRC_AND_STRICT_LVS_PASS" and strict["drc_counts"] == [0]
                assert all(v["rejected"] for v in strict["negative_controls"].values())
                assert sha(C / "routed.odb") == n["routed_odb_sha256"]
                assert n["final_physical_pg_and_placement_pass"] is True
                assert n["setup_slack_ns"] >= 0 and n["hold_slack_ns"] >= 0
                lvs_path = C / "native-antenna-antdiode-v5r14-20261211/lvs-v5r14-complete-20261211/status.json"
                lvs = read(lvs_path)
                assert lvs["status"] == "LVS_PASS" and sha(lvs_path) == strict["lvs_receipt_sha256"]
                assert lvs["setup_sha256"] == "b0b1013a1911d1fb41dc1a727c5a82330add975ada62919e0a8214814d9282a6"
                native = read(C / "native-full-gds-check-v2/status.json")
                assert native["drc_counts"] == [0]
                assert native["schematic_sha256"] == sha(C / "physical.cdl")
                ant = read(C / "native-antenna-quick-v5r14-20261208/status.json")
                assert ant["feedback_counts"] == ["0"] or ant.get("native_antenna_violations", 0) == 0
                gds = C / "native-full-gds-check-v2" / (master + ".gds")
                assert sha(gds) == strict["gds_sha256"] == n["gds_sha256"]
                power = (C / "activity-power-v5r14-20261212/power.log").read_text()
                sim = (C / "activity-power-v5r14-20261212/simulation.log").read_text()
                assert re.search(r"(?m)^unannotated\s+0\s*$", power) and "ROUTEB_RECORDED_GATE_ACTIVITY_POWER" in power
                assert re.search(r"Annotated [1-9][0-9]* pin activities", power)
                assert "USED_PORT_VALID_SAMPLES_PASS" in sim
                lib_path = C / "rcx-tt-timing-v5r14-20261211/macro_TT.lib"
                setup_ns, hold_ns = n["setup_slack_ns"], n["hold_slack_ns"]
            else:
                nom_name = "nominal-acceptance-20261125.json" if shape in ("8x128", "20x64") else "nominal-acceptance-20261129.json"
                n = read(C / nom_name)
                assert n["status"] == "SINGLE_MEMORY_MACRO_FULL_GDS_DRC_LVS_NATIVE_ANTENNA_TT_100MHZ_QUALIFIED"
                for rel, digest in n["evidence_sha256"].items():
                    assert sha(portable(rel)) == digest, rel
                strict = read(C / "strict-native-acceptance-20261125/acceptance.json")
                assert strict["status"] == "SINGLE_MACRO_FULL_GDS_DRC_AND_STRICT_LVS_PASS" and strict["drc_counts"] == [0]
                assert all(v["rejected"] for v in strict["negative_controls"].values())
                rcx = read(C / "rcx-tt-timing/status.json")
                assert rcx["status"] == "MACRO_ACTUAL_RCX_TT_TIMING_PASS", rcx
                assert float(rcx["setup_slack_ns"][-1]) >= 0 and float(rcx["hold_slack_ns"][-1]) >= 0
                if shape == "8x1024":
                    assert rcx["final_physical_pg_and_placement_pass"]
                assert sha(C / "routed.odb") == rcx["source_odb_sha256"]
                assert sha(C / "constraint.sdc") == rcx["constraint_sha256"]
                lvs = read(C / "complete-reference-lvs-20261125/status.json")
                assert lvs["status"] == "COMPLETE_REFERENCE_LVS_PASS"
                assert sha(C / "complete-reference-lvs-20261125/status.json") == strict["lvs_receipt_sha256"]
                native = read(C / "native-full-gds-check-v2/status.json")
                assert native["drc_counts"] == [0]
                assert native["schematic_sha256"] == sha(C / "physical.cdl") == lvs["reference"]["source_top_cdl_sha256"]
                assert sha(C / "complete-reference-lvs-20261125/extracted.spice") == lvs["reference"]["extracted_sha256"]
                assert sha(C / "complete-reference-lvs-20261125/reference-complete.spice") == lvs["reference"]["reference_sha256"]
                assert lvs["reference"]["setup_sha256"] == native["setup_sha256"] == "b0b1013a1911d1fb41dc1a727c5a82330add975ada62919e0a8214814d9282a6"
                ant = read(C / "native-gds-antenna-20261125/status.json")
                assert ant["status"] == "COMPLETE_GDS_NATIVE_ANTENNA_PASS"
                gds = C / "native-full-gds-check-v2" / (master + ".gds")
                assert sha(gds) == strict["gds_sha256"] == ant["gds_sha256"]
                power = (C / "activity-power/power.log").read_text()
                sim = (C / "activity-power/simulation.log").read_text()
                assert re.search(r"(?m)^unannotated\s+0\s*$", power) and "ROUTEB_RECORDED_GATE_ACTIVITY_POWER" in power
                assert re.search(r"Annotated [1-9][0-9]* pin activities", power)
                if shape == "8x1024":
                    assert "USED_PORT_VALID_SAMPLES_PASS" in sim
                lib_path = C / "rcx-tt-timing/macro_TT.lib"
                setup_ns, hold_ns = rcx["setup_slack_ns"][-1], rcx["hold_slack_ns"][-1]

            lef = (C / "block.lef").read_text()
            size = re.search(r"\bSIZE\s+([\d.]+)\s+BY\s+([\d.]+)", lef)
            assert size
            assert "MACRO " + master in lef and re.search(r'cell\s*\(\s*"?' + re.escape(master) + r'"?\s*\)', lib_path.read_text())
            assert re.search(r"\bPIN VDD\s", lef) and re.search(r"\bPIN VSS\s", lef)
            selected = [p for p in plans if p[2] == master]
            assert len(selected) == count
            for p in selected:
                assert abs((int(p[5]) - int(p[3])) / 2000 - float(size[1])) < 0.001
                assert abs((int(p[6]) - int(p[4])) / 2000 - float(size[2])) < 0.001
            views = {"lef": C / "block.lef", "lib": lib_path, "gds": gds, "odb": C / "routed.odb", "cdl": C / "physical.cdl"}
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

    # Check plan geometry independently
    for i, a in enumerate(plans):
        x, y, x1, y1 = map(int, a[3:7])
        assert 40000 <= x < x1 <= 15960000 and 40000 <= y < y1 <= 15960000
        for b in plans[:i]:
            u, v, u1, v1 = map(int, b[3:7])
            assert x >= u1 or u >= x1 or y >= v1 or v >= y1, (a[1], b[1])

    def verify_shared_clock():
        f = E / "GPU-used-family-shared-clock-boundary-acceptance-20261127.json"
        a = read(f)
        assert a["status"] == "SAME_VERSION_FOUR_GATE_MACRO_SHARED_CLOCK_BOUNDARY_PASS"
        assert len(a["cases"]) == 4 and all(c["status"] == "PASS" for c in a["cases"]) and sum(c["vectors"] for c in a["cases"]) == 5326
        assert sha(portable(a["receipt_path"])) == a["receipt_sha256"]
        for shape, (folder, master, count) in FAMILIES.items():
            row = a["routed_verilog"][shape]
            assert portable(row["path"]) == E / folder / "routed.v"
            assert sha(portable(row["path"])) == row["sha256"]
        for rel, digest in a["source_sha256"].items():
            assert sha(portable(rel)) == digest, rel
        return {"status": a["status"], "receipt_sha256": sha(f), "source_directory": a["receipt_path"]}

    try:
        receipt["shared_clock_family"] = verify_shared_clock()
    except (OSError, AssertionError, KeyError, ValueError) as ex:
        receipt["shared_clock_family"] = {"status": "FINAL_GATE_CLOCK_BOUNDARY_PENDING", "error": str(ex)}
        receipt["blocked"].append("shared_clock_family")

    receipt["plan_sha256"] = sha(B / "plan.tsv")
    receipt["binding_sha256"] = sha(eco_netlist)
    receipt["parent_binding_sha256"] = sha(B / "gpu-used-port-family-mapped.v")
    receipt["status"] = "QUALIFIED_FAMILY_READY_FOR_FLOORPLAN" if not receipt["blocked"] else "WAITING_FOR_MACRO_QUALIFICATION"
    (O / "receipt.json").write_text(json.dumps(receipt, indent=2, ensure_ascii=False), encoding="utf-8")
    print(json.dumps({"status": receipt["status"], "blocked": receipt["blocked"], "out": str(O)}, ensure_ascii=False), flush=True)
    if not args.execute:
        return

    assert not receipt["blocked"], f"Blocked: {receipt['blocked']}"
    assert sys.platform == "linux", "Execute in pinned WSL environment"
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
    inputs["netlist.v"] = eco_netlist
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
