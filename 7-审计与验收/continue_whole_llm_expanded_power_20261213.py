"""Successor to continue_whole_llm_expanded_power_20261129.py updated for the verified
frozen09-final-marker-repair-v2-20261213 complete SV-final-marker port trace (2026-12-13).
Runs on the same-version routed whole-chip GPU top + 4 blocks + all 164 expanded macros."""
from pathlib import Path
import os, sys, json, hashlib, time, subprocess, signal, fcntl, re, shutil, importlib.util, traceback

R = Path(__file__).resolve().parents[1]
A = R / "7-审计与验收"
E = R / "8-本轮实验"
P = E / "GPU-physical-acceptance-20261114"
H = P / "same-version-whole-top-physical-20261129"
W = P / "same-version-four-block-implementation-20261129"
K = P / "same-version-four-block-nominal-checks-20261129"
L = E / "GPU-FMA-LLM-port-activity-20261129"
M = E / "GPU-expanded-macro-gate-power-method-v5-20261129"
O = P / "same-version-whole-LLM-expanded-power-20261213"


def sha(p):
    h = hashlib.sha256()
    with Path(p).open("rb") as f:
        for b in iter(lambda: f.read(1048576), b""):
            h.update(b)
    return h.hexdigest()


def read(p):
    return json.loads(Path(p).read_text(encoding="utf-8-sig"))


def main():
    assert sys.platform == "linux"
    O.mkdir(exist_ok=False)
    lock = (O / "controller.lock").open("a")
    fcntl.flock(lock, fcntl.LOCK_EX | fcntl.LOCK_NB)
    state = {
        "status": "STARTING_SAME_VERSION_WHOLE_LLM_EXPANDED_POWER",
        "pid": os.getpid(),
        "source_sha256": sha(Path(__file__)),
        "full_gpu_signoff": False,
        "phases": [],
    }

    def save():
        t = O / "status.new"
        t.write_text(json.dumps(state, indent=2), encoding="utf-8")
        t.replace(O / "status.json")

    def run(cmd, tag):
        row = {"phase": tag, "command": cmd, "start_epoch": time.time()}
        state["phases"].append(row)
        state["status"] = tag
        save()
        with (O / (tag + ".log")).open("xb") as log:
            child = subprocess.Popen(cmd, cwd=O, stdout=log, stderr=subprocess.STDOUT, start_new_session=True)
            row["pid"] = child.pid
            save()
            while child.poll() is None:
                if int(Path("/sys/fs/cgroup/routeb-course-qualification/memory.current").read_text()) > int(6.75 * 1024**3):
                    os.killpg(child.pid, signal.SIGTERM)
                    try:
                        child.wait(timeout=10)
                    except subprocess.TimeoutExpired:
                        os.killpg(child.pid, signal.SIGKILL)
                        child.wait()
                    row["own_child_resource_stop"] = True
                    break
                time.sleep(5)
        row.update(exit_code=child.returncode, end_epoch=time.time(), log_sha256=sha(O / (tag + ".log")))
        save()
        assert child.returncode == 0, (tag, row)

    try:
        save()
        whole = read(H / "status.json")
        llm = read(L / "status.json")
        assert whole["status"] == "SAME_VERSION_WHOLE_GPU_NATIVE_AND_ACTUAL_TT_TIMING_PASS_POWER_PENDING", whole
        assert llm["status"] == "OBSERVED_FMA_LLM_AND_COMPLETE_PORT_TRACE_ONE_QUESTION_VERIFIED", llm

        sys.path.insert(0, str(A))
        from qualification_resource_guard import prepare, join
        prepare()
        join()
        os.nice(5)

        checks = read(K / "status.json")
        physical = read(W / "status.json")
        F = Path(whole["floorplan_directory"])
        fp = read(F / "receipt.json")
        B = Path(whole["block_inputs_directory"])
        top = read(B / "summary.json")["top"]
        D = H / "top"
        assert checks["status"] == "SAME_VERSION_FOUR_BLOCK_ACTUAL_TT_TIMING_AND_COMPLETE_NATIVE_PASS"
        native = read(H / "complete-native/status.json")
        assert native["status"] == "HIERARCHICAL_PRODUCT_COMPLETE_NATIVE_DRC_STRICT_TRANSISTOR_LVS_AND_ANTENNA_PASS"
        assert sha(H / "complete-native/status.json") == whole["complete_native_receipt_sha256"]

        method = read(M / "status.json")
        assert method["status"] == "EXPANDED_MACRO_GATE_REPLAY_AND_STANDARD_CELL_INTERNAL_POWER_METHOD_PASS"
        assert method["output_corruption_negative_rejected"]
        assert sha(M / "compiler.py") == method["compiler_sha256"] and sha(M / "engine.cpp") == method["engine_sha256"]
        assert len(llm["records"]) == 6 and llm["tokens"] == [92, 16, 15, 8, 4]

        # Resolve verified final-marker-repaired frozen09 port trace
        rep_dir = Path(llm["final_marker_repair_directory"])
        tr_path = rep_dir / "final-marker-repair.json"
        tr_doc = read(tr_path)
        assert tr_doc["status"] == "FINAL_MARKER_RELEASED_AND_COMPLETE_TRACE_VERIFIED", tr_doc
        assert sha(tr_path) == llm["port_trace_receipt_sha256"]
        trace = rep_dir / "port-trace.txt"
        tr_sha = tr_doc["repaired"]["trace_sha256"]
        tr_end = int(tr_doc["repaired"]["end_cycle"])
        assert sha(trace) == tr_sha

        modules = {checks["blocks"][q]["module"]: W / q / "routed.v" for q in checks["blocks"]}
        spefs = {checks["blocks"][q]["module"]: K / q / "rcx/routed.spef" for q in checks["blocks"]}
        lefs = [F / "sky130.lef", *[W / q / "block.lef" for q in checks["blocks"]]]
        macro_masters = {}
        for shape, row in fp["macros"].items():
            C = (R / row["views"]["odb"]["path"]).parent
            assert sha(C / "routed.odb") == row["views"]["odb"]["sha256"]
            master = row["master"]
            modules[master] = C / "routed.v"
            spefs[master] = C / "rcx-tt-timing/routed.spef"
            lefs.append(C / "block.lef")
            macro_masters[master] = row["count"]

        original_netlists = [D / "routed.v", *modules.values()]
        assert sha(D / "routed.v") == whole["exports"]["routed.v"]
        immutable = {str(p): sha(p) for p in [*original_netlists, D / "constraint.sdc", D / "routed.spef", *spefs.values(), *lefs, F / "sky130.lib"]}
        assert sha(D / "constraint.sdc") == sha(F / "constraints.sdc")
        state["immutable_input_sha256"] = immutable
        save()

        text = (D / "routed.v").read_text()
        changes = []
        ascending = {"mem_req_valid_o", "mem_req_ready_i", "mem_req_rw_o", "mem_rsp_valid_i", "mem_rsp_error_i", "mem_rsp_ready_o"}
        for port in ascending:
            pat = r"(?m)^(\s*(?:input|output)\s+)\[(\d+):(\d+)\](\s+" + port + r"\s*;)"
            matches = list(re.finditer(pat, text))
            assert len(matches) == 1, (port, matches)
            m = matches[0]
            assert sorted((int(m[2]), int(m[3]))) == [0, 1]
            if (m[2], m[3]) != ("0", "1"):
                text = text[: m.start()] + m[1] + "[0:1]" + m[4] + text[m.end() :]
                changes.append(port)

        replay_net = O / "replay-top.v"
        replay_net.write_text(text)
        state.update(
            replay_port_declaration_changes=changes,
            whole_native_receipt_sha256=sha(H / "complete-native/status.json"),
            whole_physical_receipt_sha256=sha(H / "status.json"),
            llm_receipt_sha256=sha(L / "status.json"),
            trace_receipt_sha256=sha(tr_path),
            method_receipt_sha256=sha(M / "status.json"),
        )
        save()

        shutil.copy2(M / "compiler.py", O / "compiler.py")
        shutil.copy2(M / "engine.cpp", O / "engine.cpp")
        spec = importlib.util.spec_from_file_location("expanded_full_compiler", O / "compiler.py")
        compiler = importlib.util.module_from_spec(spec)
        sys.modules[spec.name] = compiler
        spec.loader.exec_module(compiler)

        parsed = {name: compiler.parse_netlist(path, name) for name, path in modules.items()}
        parsed[top] = compiler.parse_netlist(D / "routed.v", top)
        lefdefs = {}
        lefarea = {}
        for file in lefs:
            for m in re.finditer(r"(?ms)^MACRO\s+(\S+)\s*\n(.*?)^END\s+\1\s*$", file.read_text()):
                pins = {}
                for pin in re.finditer(r"(?ms)^\s*PIN\s+(\S+)\s*\n(.*?)^\s*END\s+\1\s*$", m[2]):
                    use = re.search(r"\bUSE\s+(\w+)\s*;", pin[2])
                    pins[pin[1]] = use[1] if use else "SIGNAL"
                if m[1] in lefdefs:
                    assert lefdefs[m[1]] == pins
                lefdefs[m[1]] = pins
                size = re.search(r"\bSIZE\s+([\d.]+)\s+BY\s+([\d.]+)", m[2])
                assert size, m[1]
                lefarea[m[1]] = float(size[1]) * float(size[2])

        proof = {}
        pg = {"VPWR", "VGND", "VPB", "VNB"}
        for name, nl in parsed.items():
            for master, inst, pins in nl.instances:
                for pin in set(pins) & pg:
                    assert lefdefs[master][pin] in ("POWER", "GROUND"), (name, master, pin)
                    proof.setdefault(master, set()).add(pin)
        (O / "pg-activity-exclusion-proof.json").write_text(
            json.dumps({"status": "ALL_OMITTED_PINS_HAVE_OFFICIAL_LEF_POWER_GROUND_USE", "per_master": {k: sorted(v) for k, v in proof.items()}, "lef_sha256": {str(p): sha(p) for p in lefs}}, indent=2)
        )

        paths = {}
        counts = {m: 0 for m in macro_masters}

        def walk(name, prefix=""):
            for master, inst, pins in parsed[name].instances:
                if master in modules:
                    path = prefix + inst
                    assert path not in paths
                    paths[path] = master
                    if master in counts:
                        counts[master] += 1
                    walk(master, path + "/")

        walk(top)
        assert counts == macro_masters, (counts, macro_masters)
        assert len(paths) == 168, paths

        from collections import Counter
        leaf_cache = {}

        def leaf_counts(module):
            if module in leaf_cache:
                return leaf_cache[module]
            c = Counter()
            for master, inst, pins in parsed[module].instances:
                if master in modules:
                    c.update(leaf_counts(master))
                else:
                    assert master in lefarea, master
                    c[master] += 1
            leaf_cache[module] = c
            return c

        leaf = leaf_counts(top)
        cell_area = sum(count * lefarea[master] for master, count in leaf.items())
        deftxt = (D / "routed.def").read_text()
        units = int(re.search(r"UNITS DISTANCE MICRONS (\d+)", deftxt)[1])
        die = re.search(r"DIEAREA\s*\(\s*(-?\d+)\s+(-?\d+)\s*\)\s*\(\s*(-?\d+)\s+(-?\d+)\s*\)", deftxt)
        assert die
        v = list(map(int, die.groups()))
        die_area = (v[2] - v[0]) * (v[3] - v[1]) / units**2
        state["area"] = {
            "leaf_standard_cell_count": sum(leaf.values()),
            "placed_leaf_cell_area_um2": cell_area,
            "top_die_area_um2": die_area,
            "by_master_count": dict(leaf),
            "scope": "All actual placed leaf standard cells including physical-only cells, no hierarchical macro/block double counting; top die area from final DEF.",
        }
        save()
        (O / "actual-hierarchy.json").write_text(json.dumps(paths, indent=2))
        del parsed

        cmd = [sys.executable, str(O / "compiler.py"), "compile", "--liberty", str(F / "sky130.lib"), "--netlist", str(replay_net), "--top", top, "--out", str(O / "program")]
        for module, path in modules.items():
            cmd.extend(["--module-netlist", module + "=" + str(path)])
        run(cmd, "COMPILE_COMPLETE_GATE_HIERARCHY")
        summary = read(O / "program/summary.json")
        assert summary["macros"] == 0 and summary["undriven_nets"] == 0 and summary["flops"] > 100000, summary

        run(["g++", "-O2", "-std=c++17", str(O / "engine.cpp"), "-o", str(O / "gatesim")], "BUILD_GATE_REPLAY_ENGINE")
        S = R / "student-mini-v1-cpu-gpu/sources"
        sys.path.insert(0, str(S))
        from scripts.student_mini_gate_power import reset_release_cycle, trace_layout, write_qualifiers, gpu_rule

        begin = reset_release_cycle(trace, "rst_ni")
        qualify = O / "qualify.txt"
        write_qualifiers(qualify, trace_layout(trace), gpu_rule)
        (O / "replay").mkdir()
        run([str(O / "gatesim"), str(O / "program/program.txt"), str(O / "program/saifmap.txt"), str(trace), str(O / "replay"), "--begin", str(begin), "--check-from", str(begin), "--qualify", str(qualify), "--mismatch-log", "10"], "REPLAY_COMPLETE_LLM_ON_ROUTED_GATES")
        replay = read(O / "replay/gatesim.json")
        assert replay["mismatched_cycles"] == 0 and replay["races"] == 0 and replay["macros"] == 0 and replay["end_cycle"] == tr_end and replay["checked_cycles"] == tr_end - begin
        saif = O / "replay/window.saif"
        assert saif.stat().st_size > 10000

        from build_sta_physical_only_support_20261128 import build_support
        cdl = R / "9-GPU复现/downloads/openram-b2b069c/pdk/sky130A/libs.ref/sky130_fd_sc_hd/cdl/sky130_fd_sc_hd.cdl"
        support = build_support(original_netlists, F / "sky130.lib", F / "sky130.lef", cdl, O / "physical-only-support.v")
        (O / "physical-only-support.json").write_text(json.dumps(support, indent=2))
        tool = read(E / "OpenSTA工具搭建-20261110-v4/status.json")
        sta = R / tool["binary_relative"]
        assert sha(sta) == tool["binary_sha256"]

        t = "read_liberty " + str(F / "sky130.lib") + "\nread_verilog physical-only-support.v\n" + "".join("read_verilog " + str(p) + "\n" for p in original_netlists) + f"link_design {top}\nread_sdc {D}/constraint.sdc\nset_propagated_clock [all_clocks]\nread_spef {D}/routed.spef\n"
        for path, master in paths.items():
            assert "{" not in path and "}" not in path
            t += "read_spef -path {" + path + "} " + str(spefs[master]) + "\n"
        t += "report_parasitic_annotation -report_unannotated\nread_saif -scope TOP/" + top + " " + str(saif) + "\nreport_activity_annotation\nreport_worst_slack -max -digits 6\nreport_worst_slack -min -digits 6\nreport_power -digits 6\nputs ROUTEB_FULLY_EXPANDED_LLM_POWER_AND_TT_TIMING_COMPLETE\nexit\n"
        (O / "power.tcl").write_text(t)
        run([str(sta), "-exit", "-no_splash", "power.tcl"], "ACTUAL_COMPLETE_GATE_HIERARCHY_LLM_POWER")
        raw = (O / "ACTUAL_COMPLETE_GATE_HIERARCHY_LLM_POWER.log").read_text()
        assert "ROUTEB_FULLY_EXPANDED_LLM_POWER_AND_TT_TIMING_COMPLETE" in raw and not re.search(r"(?im)^Error:|Creating black box", raw)
        assert re.search(r"(?m)^unannotated\s+0\s*$", raw)
        pins = int(re.search(r"Annotated (\d+) pin activities", raw)[1])
        assert pins > 100000

        from verify_sta_parasitic_coverage_20261128 import verify
        coverage = verify(O / "ACTUAL_COMPLETE_GATE_HIERARCHY_LLM_POWER.log", original_netlists, top, paths, lefs)
        (O / "complete-parasitic-coverage.json").write_text(json.dumps(coverage, indent=2))
        su = float(re.findall(r"worst slack max\s+([-\d.]+)", raw)[-1])
        ho = float(re.findall(r"worst slack min\s+([-\d.]+)", raw)[-1])
        assert min(su, ho) >= 0, (su, ho)
        total = re.search(r"(?m)^Total\s+([\deE.+-]+)\s+([\deE.+-]+)\s+([\deE.+-]+)\s+([\deE.+-]+)\s+100\.0%", raw)
        assert total and float(total[1]) > 0 and float(total[4]) > 0
        duration = (tr_end - begin) * 1e-8
        for file, digest in immutable.items():
            assert sha(Path(file)) == digest, ("Immutable input changed", file)
        state.update(
            status="WHOLE_GPU_FULLY_EXPANDED_LLM_ACTIVITY_POWER_AND_NOMINAL_TIMING_RECORDED_REVIEW_REQUIRED",
            clock_period_ns=10,
            corner="TT 1.8V 25C",
            annotated_signal_pins=pins,
            unannotated_signal_pins=0,
            setup_slack_ns=su,
            hold_slack_ns=ho,
            power_W=float(total[4]),
            internal_power_W=float(total[1]),
            switching_power_W=float(total[2]),
            leakage_power_W=float(total[3]),
            workload_window_seconds=duration,
            workload_window_energy_J=duration * float(total[4]),
            saif_sha256=sha(saif),
            parasitic_coverage_sha256=sha(O / "complete-parasitic-coverage.json"),
            replay_receipt_sha256=sha(O / "replay/gatesim.json"),
            source_netlists_sha256={str(p): sha(p) for p in original_netlists},
            spef_sha256={str(p): sha(p) for p in [D / "routed.spef", *spefs.values()]},
            scope="Actual same-version top/four blocks/all 164 memory macros fully expanded to real standard-cell gates, actual SPEFs, validated LLM question port trace, every valid output cycle compared, all standard-cell internal power retained.",
        )
        save()
    except Exception as ex:
        state.update(status="WHOLE_LLM_EXPANDED_POWER_REPAIR_REQUIRED", error=repr(ex), traceback=traceback.format_exc())
        save()
        raise


if __name__ == "__main__":
    main()
