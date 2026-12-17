"""Run complete 5-stage physical signoff (native GDS DRC, complete-ref LVS, strict negative controls,
VCD activity power, Magic 8.3 rev306 native antenna) and nominal seal for 8x1024 V8 (2026-12-12)."""
from pathlib import Path
import hashlib, json, os, re, shutil, subprocess, sys, time

R = Path(__file__).resolve().parents[1]
A = R / "7-审计与验收"
E = R / "8-本轮实验"
P = E / "GPU-physical-acceptance-20261114"
C = E / "GPU-used-port-memory-8x1024-physical-v8-20261212"
NAME = "routeb_sc_gpu_memory_8x1024"


def sha(p: Path) -> str:
    h = hashlib.sha256()
    with p.open("rb") as f:
        for b in iter(lambda: f.read(1 << 20), b""):
            h.update(b)
    return h.hexdigest()


def read(p: Path):
    return json.loads(p.read_text(encoding="utf-8-sig"))


def main():
    assert sys.platform == "linux", "Run inside WSL Ubuntu-24.04"
    sys.path.insert(0, str(A))
    from qualification_resource_guard import prepare, join

    prepare()
    join()

    # Verify V8 physical export & actual RCX TT timing PASS
    st = read(C / "status.json")
    assert st["status"] == "PHYSICAL_EXPORTED_NATIVE_DRC_LVS_PENDING", st
    rcx = read(C / "rcx-tt-timing/status.json")
    assert rcx["status"] == "MACRO_ACTUAL_RCX_TT_TIMING_PASS" and rcx["final_physical_pg_and_placement_pass"], rcx
    assert float(rcx["setup_slack_ns"][-1]) >= 0 and float(rcx["hold_slack_ns"][-1]) >= 0, rcx
    assert sha(C / "routed.odb") == rcx["source_odb_sha256"]

    O_ctrl = E / "GPU-used8-v8-final-checks-20261212"
    O_ctrl.mkdir(exist_ok=True)
    ctrl_state = {"status": "RUNNING", "macro_dir": C.name, "stages": [], "full_gpu_signoff": False}

    def save_ctrl():
        tmp = O_ctrl / "status.new"
        tmp.write_text(json.dumps(ctrl_state, indent=2), encoding="utf-8")
        tmp.replace(O_ctrl / "status.json")

    def run_cmd(tag, cmd, cwd, env=None, timeout=5400):
        row = {"stage": tag, "start_epoch": time.time()}
        ctrl_state["stages"].append(row)
        ctrl_state["status"] = tag.upper()
        save_ctrl()
        log_p = O_ctrl / f"{tag}.log"
        with log_p.open("wb") as log:
            p = subprocess.run(cmd, cwd=cwd, env=env, stdout=log, stderr=subprocess.STDOUT, timeout=timeout)
        row.update(exit_code=p.returncode, end_epoch=time.time(), log_sha256=sha(log_p))
        save_ctrl()
        assert p.returncode == 0, (tag, p.returncode, log_p.read_text(errors="replace")[-1500:])

    save_ctrl()

    # Stage 1: Native full-GDS streamout + flat DRC + device extraction
    if not (C / "native-full-gds-check-v2/status.json").exists():
        run_cmd("native", [sys.executable, str(A / "native_used_port_8x1024_v6_20261127.py"), C.name], cwd=C, timeout=14400)
    native = read(C / "native-full-gds-check-v2/status.json")
    assert native["drc_counts"] == [0], native

    # Stage 2: Complete-reference transistor LVS
    lvs_dir = C / "complete-reference-lvs-20261125"
    if not (lvs_dir / "status.json").exists():
        lvs_dir.mkdir(exist_ok=True)
        pdk = R / "9-GPU复现/downloads/openram-b2b069c/pdk"
        lib = pdk / "sky130A/libs.ref/sky130_fd_sc_hd/cdl/sky130_fd_sc_hd.cdl"
        setup = pdk / "sky130A/libs.tech/netgen/sky130A_setup.tcl"
        raw = re.sub(r"\r?\n\+\s*", " ", lib.read_text())
        defs = {m[1]: (m[2].split(), m[3]) for m in re.finditer(r"(?ims)^\.subckt\s+(\S+)\s+([^\n]+)\n(.*?)^\.ends[^\n]*", raw)}
        top = re.sub(r"\r?\n\+\s*", " ", (C / "physical.cdl").read_text())
        used = set(re.findall(r"(?im)^X\S+\s+[^\n]*?\s+(sky130_fd_sc_hd__\S+)\s*$", top))
        assert used and used <= defs.keys()
        output = [top]
        count = 0
        models = set()
        for cell in sorted(used):
            ports, body = defs[cell]
            lines = [".subckt " + cell + " " + " ".join(ports)]
            for line in body.splitlines():
                if not line.strip() or line.lstrip().startswith("*"):
                    continue
                tokens = line.split()
                assert tokens[0][0].upper() == "M", (cell, line)
                dev, *rest = tokens
                nodes = rest[:4]
                model = rest[4]
                params = dict(x.split("=", 1) for x in rest[5:] if "=" in x)
                assert model in ("nfet_01v8", "pfet_01v8_hvt"), model
                assert float(params.get("mult", "1")) == 1
                model = "sky130_fd_pr__" + model
                models.add(model)
                lines.append("X" + dev + " " + " ".join(nodes) + " " + model + " w=" + params["w"] + "u l=" + params["l"] + "u m=" + params.get("m", "1"))
                count += 1
            lines.append(".ends " + cell)
            output.append("\n".join(lines))
        (lvs_dir / "reference-complete.spice").write_text("\n".join(output))
        shutil.copy2(C / "native-full-gds-check-v2" / f"{NAME}.spice", lvs_dir / "extracted.spice")
        shutil.copy2(setup, lvs_dir / "setup.tcl")
        meta_tools = read(P / "8x128-v3-native-lvs/inputs.json")
        netgen = Path(next(k for k in meta_tools["tools"] if k.endswith("/netgen")))
        proof = {
            "source_master_cdl_sha256": sha(lib),
            "source_top_cdl_sha256": sha(C / "physical.cdl"),
            "used_master_count": len(used),
            "master_transistor_definitions": count,
            "models": sorted(models),
            "reference_sha256": sha(lvs_dir / "reference-complete.spice"),
            "extracted_sha256": sha(lvs_dir / "extracted.spice"),
            "setup_sha256": sha(setup),
        }
        (lvs_dir / "reference-preparation.json").write_text(json.dumps(proof, indent=2))
        (lvs_dir / "run.tcl").write_text(f"lvs {{extracted.spice {NAME}}} {{reference-complete.spice {NAME}}} setup.tcl lvs.report -full -json\nquit\n")
        run_cmd("lvs", [str(netgen), "-batch", "source", "run.tcl"], cwd=lvs_dir, timeout=3600)
        lvs_raw = (lvs_dir / "lvs.report").read_text()
        con = [x.strip() for x in lvs_raw.splitlines() if "Final result:" in x]
        props = "The following cells had property errors:" in lvs_raw
        lvs_state = {
            "status": "COMPLETE_REFERENCE_LVS_PASS" if con == ["Final result: Circuits match uniquely."] and not props else "COMPLETE_REFERENCE_LVS_NEEDS_REPAIR",
            "conclusion": con,
            "property_errors": props,
            "full_gpu_signoff": False,
            "reference": proof,
        }
        (lvs_dir / "status.json").write_text(json.dumps(lvs_state, indent=2))
    lvs = read(lvs_dir / "status.json")
    assert lvs["status"] == "COMPLETE_REFERENCE_LVS_PASS", lvs

    # Stage 3: Strict LVS negative controls (width-error & clock-short)
    strict_dir = C / "strict-native-acceptance-20261125"
    if not (strict_dir / "acceptance.json").exists():
        strict_dir.mkdir(exist_ok=True)
        meta_tools = read(P / "8x128-v3-native-lvs/inputs.json")
        netgen = next(k for k in meta_tools["tools"] if k.endswith("/netgen"))
        for f in ("extracted.spice", "setup.tcl"):
            shutil.copy2(lvs_dir / f, strict_dir / f)
        ref = (lvs_dir / "reference-complete.spice").read_text()
        (strict_dir / "width-error.spice").write_text(re.sub(r"(?i)\bw=([0-9.e+-]+)u", lambda m: "w=" + str(float(m[1]) * 2) + "u", ref))
        m = re.search(r"(?ims)(^\.subckt\s+" + NAME + r"[^\n]*\n)(.*?)(^\.ends[^\n]*)", ref)
        body, n = re.subn(r"(?<!\w)clk1(?!\w)", "clk0", m[2])
        assert n > 0
        (strict_dir / "clock-short.spice").write_text(ref[: m.start(2)] + body + ref[m.end(2) :])
        tests = {}
        for tag in ("width-error", "clock-short"):
            (strict_dir / f"{tag}.tcl").write_text(f"lvs {{extracted.spice {NAME}}} {{{tag}.spice {NAME}}} setup.tcl {tag}.report -full -json\nquit\n")
            run_cmd(f"strict-{tag}", [netgen, "-batch", "source", f"{tag}.tcl"], cwd=strict_dir, timeout=600)
            rep = (strict_dir / f"{tag}.report").read_text()
            con = [x.strip() for x in rep.splitlines() if "Final result:" in x]
            props = "The following cells had property errors:" in rep
            tests[tag] = {"conclusion": con, "property_errors": props, "rejected": props or con != ["Final result: Circuits match uniquely."]}
            assert tests[tag]["rejected"] and con, (tag, tests[tag])
        s_acc = {
            "status": "SINGLE_MACRO_FULL_GDS_DRC_AND_STRICT_LVS_PASS",
            "gds_sha256": sha(C / "native-full-gds-check-v2" / f"{NAME}.gds"),
            "drc_counts": native["drc_counts"],
            "lvs_receipt_sha256": sha(lvs_dir / "status.json"),
            "negative_controls": tests,
            "actual_rcx_setup_slack_ns": float(rcx["setup_slack_ns"][-1]),
            "actual_rcx_hold_slack_ns": float(rcx["hold_slack_ns"][-1]),
            "PPA_pass": False,
            "whole_gpu_signoff": False,
        }
        (strict_dir / "acceptance.json").write_text(json.dumps(s_acc, indent=2))
    strict = read(strict_dir / "acceptance.json")
    assert strict["status"] == "SINGLE_MACRO_FULL_GDS_DRC_AND_STRICT_LVS_PASS", strict

    # Stage 4: Magic 8.3 rev306 native full-GDS antenna (run BEFORE slow VCD activity so we catch any residual antenna immediately!)
    if not (C / "native-gds-antenna-20261125/status.json").exists():
        run_cmd("antenna", [sys.executable, str(A / "check_used_macro_full_gds_antenna_20261125.py"), C.name, "8x1024"], cwd=C, timeout=3600)
    ant = read(C / "native-gds-antenna-20261125/status.json")
    assert ant["status"] == "COMPLETE_GDS_NATIVE_ANTENNA_PASS", ant

    # Stage 5: Fresh iverilog + vvp VCD activity power
    act_dir = C / "activity-power"
    if not (act_dir / "status.json").exists():
        act_dir.mkdir(exist_ok=True)
        T = E / "GPU-used-port-memory-probes-20261125/8x1024"
        tb = (T / "tb.v").read_text().replace("always #10", "always #5").replace("@(negedge c0);#5", "@(negedge c0);#1").replace(" #1;", " #0.5;")
        tb = tb.replace("module tb;", 'module tb;\nsupply1 vdd; supply0 vss;\ninitial begin $dumpfile("activity.vcd");$dumpvars(0,dut);end\n')
        tb = tb.replace("dut(.clk0", "dut(.VDD(vdd),.VSS(vss),.clk0")
        (act_dir / "tb.v").write_text(tb)
        (act_dir / "timescale.v").write_text("`timescale 1ns/1ps\n")
        pdk = R / "9-GPU复现/downloads/openram-b2b069c/pdk/sky130A/libs.ref/sky130_fd_sc_hd"
        ref_v = E / "GPU公开SRAM视图-20261111/sky130_sram_1kbyte_1rw1r_8x1024_8/sky130_sram_1kbyte_1rw1r_8x1024_8.v"
        models_v = E / "GPU-standard-cell-memory-8x128-physical-v7-20261121/sky130-functional-compatible.v"
        run_cmd("activity-compile", ["iverilog", "-g2012", "-DFUNCTIONAL", "-DUSE_POWER_PINS", "-DUNIT_DELAY=#0", "-s", "tb", "-o", "sim.vvp", "timescale.v", str(pdk / "verilog/primitives.v"), str(models_v), str(ref_v), str(C / "routed.v"), "tb.v"], cwd=act_dir, timeout=600)
        with (act_dir / "simulation.log").open("wb") as log:
            subprocess.run(["vvp", "sim.vvp"], cwd=act_dir, stdout=log, stderr=subprocess.STDOUT, check=True, timeout=5400)
        assert "USED_PORT_VALID_SAMPLES_PASS" in (act_dir / "simulation.log").read_text()
        meta_or = read(P / "gpu-floorplan/inputs.json")
        exe = R / meta_or["openroad"]["binary"]
        env = os.environ | {"LD_LIBRARY_PATH": str(exe.parents[2] / "opt/or-tools/lib")}
        ptcl = f"""set_thread_count 1
read_liberty {C}/sky130.lib
read_db {C}/routed.odb
read_sdc {C}/constraint.sdc
set_propagated_clock [all_clocks]
read_spef {C}/rcx-tt-timing/routed.spef
read_vcd -scope tb/dut activity.vcd
if {{[llength [info commands report_activity_annotation]]}} {{report_activity_annotation}}
report_power
puts ROUTEB_RECORDED_GATE_ACTIVITY_POWER
exit
"""
        (act_dir / "power.tcl").write_text(ptcl)
        with (act_dir / "power.log").open("wb") as log:
            subprocess.run([str(exe), "-no_init", "-exit", "power.tcl"], cwd=act_dir, env=env, stdout=log, stderr=subprocess.STDOUT, check=True, timeout=1800)
        act_state = {
            "status": "GATE_ACTIVITY_POWER_RECORDED_REQUIRES_COVERAGE_REVIEW",
            "clock_period_ns": 10,
            "stimulus": "1024 initialization writes plus 3000 mixed transactions; same-address read-write collisions excluded",
            "scope": "one standard-cell memory macro; not full GPU LLM activity power",
            "full_gpu_signoff": False,
            "vcd_sha256": sha(act_dir / "activity.vcd"),
        }
        (act_dir / "status.json").write_text(json.dumps(act_state, indent=2))

    # Stage 6: Nominal Seal
    power_txt = (act_dir / "power.log").read_text()
    sim_txt = (act_dir / "simulation.log").read_text()
    assert re.search(r"(?m)^unannotated\s+0\s*$", power_txt) and "ROUTEB_RECORDED_GATE_ACTIVITY_POWER" in power_txt and "USED_PORT_VALID_SAMPLES_PASS" in sim_txt
    pins = int(re.search(r"Annotated ([1-9][0-9]*) pin activities", power_txt)[1])
    total = re.search(r"(?m)^Total\s+([\deE.+-]+)\s+([\deE.+-]+)\s+([\deE.+-]+)\s+([\deE.+-]+)\s+100\.0%", power_txt)
    assert total
    gds = C / "native-full-gds-check-v2" / f"{NAME}.gds"
    logic = E / "GPU-used-port-memory-sequential-equivalence-v6-20261125/8x1024/status.json"
    files = [
        C / n
        for n in (
            "status.json", "routed.odb", "routed.def", "routed.v", "block.lef", "physical.cdl",
            "constraint.sdc", "antenna.rpt", "rcx-tt-timing/status.json", "rcx-tt-timing/routed.spef",
            "rcx-tt-timing/macro_TT.lib", "rcx-tt-timing/openroad.log", "native-full-gds-check-v2/status.json",
            "native-full-gds-check-v2/streamout-provenance.json", "native-full-gds-check-v2/native-check.log",
            "strict-native-acceptance-20261125/acceptance.json", "complete-reference-lvs-20261125/status.json",
            "native-gds-antenna-20261125/status.json", "activity-power/status.json", "activity-power/power.log",
            "activity-power/simulation.log", "activity-power/tb.v",
        )
    ] + [gds, logic]
    nom = {
        "status": "SINGLE_MEMORY_MACRO_FULL_GDS_DRC_LVS_NATIVE_ANTENNA_TT_100MHZ_QUALIFIED",
        "version": "v8",
        "auditor_sha256": sha(Path(__file__)),
        "macro": NAME,
        "clock_period_ns": 10,
        "corner": "TT 1.8V 25C",
        "full_gds_drc": 0,
        "strict_lvs": True,
        "native_full_gds_antenna_feedback": 0,
        "final_physical_pg_and_placement_pass": True,
        "setup_slack_ns": float(rcx["setup_slack_ns"][-1]),
        "hold_slack_ns": float(rcx["hold_slack_ns"][-1]),
        "activity_annotated_pins": pins,
        "activity_unannotated_pins": 0,
        "activity_total_power_W": float(total[4]),
        "stimulus": read(act_dir / "status.json")["stimulus"],
        "gds_sha256": sha(gds),
        "routed_odb_sha256": sha(C / "routed.odb"),
        "timing_model_has_internal_power": "internal_power" in (C / "rcx-tt-timing/macro_TT.lib").read_text(),
        "full_gpu_signoff": False,
        "evidence_sha256": {str(p.relative_to(R)): sha(p) for p in files},
    }
    (C / "nominal-acceptance-20261129.json").write_text(json.dumps(nom, indent=2), encoding="utf-8")
    ctrl_state.update(status="USED8_V8_ALL_REPORTS_READY_AND_SEALED", setup_slack_ns=nom["setup_slack_ns"], hold_slack_ns=nom["hold_slack_ns"], activity_total_power_W=nom["activity_total_power_W"])
    save_ctrl()
    print("V8_SEALED_OK", json.dumps({k: v for k, v in nom.items() if k != "evidence_sha256"}), flush=True)


if __name__ == "__main__":
    main()
