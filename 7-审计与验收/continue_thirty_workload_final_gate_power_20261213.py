"""Successor to continue_thirty_workload_final_gate_power_20261129.py bound to
same-version-whole-LLM-expanded-power-20261213 (2026-12-13)."""
from pathlib import Path
import os, sys, json, hashlib, time, subprocess, signal, fcntl, re, traceback

R = Path(__file__).resolve().parents[1]
A = R / "7-审计与验收"
E = R / "8-本轮实验"
P = E / "GPU-physical-acceptance-20261114"
Q = P / "same-version-whole-LLM-expanded-power-20261213"
T = E / "GPU-FMA-final-power-30-workload-traces-20261129"
O = P / "same-version-thirty-workload-final-gate-power-20261213"


def read(p):
    return json.loads(Path(p).read_text(encoding="utf-8-sig"))


def sha(p):
    h = hashlib.sha256()
    with Path(p).open("rb") as f:
        for b in iter(lambda: f.read(1048576), b""):
            h.update(b)
    return h.hexdigest()


def main():
    assert sys.platform == "linux"
    O.mkdir(exist_ok=False)
    lock = (O / "controller.lock").open("a")
    fcntl.flock(lock, fcntl.LOCK_EX | fcntl.LOCK_NB)
    state = {
        "status": "STARTING_THIRTY_WORKLOAD_FINAL_GATE_POWER",
        "pid": os.getpid(),
        "source_sha256": sha(Path(__file__)),
        "full_gpu_signoff": False,
        "workloads": [],
    }

    def save():
        p = O / "status.new"
        p.write_text(json.dumps(state, indent=2), encoding="utf-8")
        p.replace(O / "status.json")

    def run(cmd, logfile):
        with logfile.open("xb") as log:
            c = subprocess.Popen(cmd, cwd=O, stdout=log, stderr=subprocess.STDOUT, start_new_session=True)
            state["active_pid"] = c.pid
            save()
            while c.poll() is None:
                if int(Path("/sys/fs/cgroup/routeb-course-qualification/memory.current").read_text()) > int(6.75 * 1024**3):
                    os.killpg(c.pid, signal.SIGTERM)
                    try:
                        c.wait(timeout=10)
                    except subprocess.TimeoutExpired:
                        os.killpg(c.pid, signal.SIGKILL)
                        c.wait()
                    raise RuntimeError("Own power/replay child stopped at resource guard")
                time.sleep(5)
        assert c.returncode == 0, (logfile, c.returncode)
        state["active_pid"] = None
        save()

    try:
        save()
        parent = read(Q / "status.json")
        traces = read(T / "status.json")
        assert parent["status"] == "WHOLE_GPU_FULLY_EXPANDED_LLM_ACTIVITY_POWER_AND_NOMINAL_TIMING_RECORDED_REVIEW_REQUIRED", parent
        assert traces["status"] == "ALL_THIRTY_P1_P2_P3_WORKLOAD_OUTPUTS_AND_COMPLETE_TRACES_VERIFIED", traces

        sys.path.insert(0, str(A))
        from qualification_resource_guard import prepare, join
        prepare()
        join()
        os.nice(5)

        immutable = dict(parent["immutable_input_sha256"])
        immutable.update({str(Q / p): sha(Q / p) for p in ("gatesim", "compiler.py", "program/program.txt", "program/saifmap.txt", "power.tcl")})
        assert len(traces["records"]) == 30
        for op in ("p1", "p2", "p3"):
            assert sorted(r["seed"] for r in traces["records"] if r["operator"] == op) == list(range(1, 11))
        for path, digest in immutable.items():
            assert sha(Path(path)) == digest, path

        S = R / "student-mini-v1-cpu-gpu/sources"
        sys.path.insert(0, str(S))
        from scripts.student_mini_gate_power import reset_release_cycle, trace_layout, write_qualifiers, gpu_rule

        for source in traces["records"]:
            label = f'{source["operator"]}-seed{source["seed"]:02d}'
            D = O / label
            D.mkdir()
            trace = Path(source["directory"]) / "port-trace.txt"
            assert sha(trace) == source["trace_sha256"]
            begin = reset_release_cycle(trace, "rst_ni")
            qual = D / "qualify.txt"
            write_qualifiers(qual, trace_layout(trace), gpu_rule)
            state.update(status="REPLAY_" + label)
            save()
            run([str(Q / "gatesim"), str(Q / "program/program.txt"), str(Q / "program/saifmap.txt"), str(trace), str(D), "--begin", str(begin), "--check-from", str(begin), "--qualify", str(qual), "--mismatch-log", "10"], D / "replay.log")
            row = read(D / "gatesim.json")
            assert row["macros"] == 0 and row["mismatched_cycles"] == 0 and row["races"] == 0 and row["end_cycle"] == source["end_cycle"] and row["checked_cycles"] == source["end_cycle"] - begin
            state["workloads"].append({
                "operator": source["operator"],
                "seed": source["seed"],
                "label": label,
                "trace_sha256": sha(trace),
                "replay_receipt_sha256": sha(D / "gatesim.json"),
                "saif_sha256": sha(D / "window.saif"),
                "begin_cycle": begin,
                "end_cycle": source["end_cycle"],
                "checked_cycles": row["checked_cycles"],
                "mismatched_cycles": 0,
            })
            save()

        base = (Q / "power.tcl").read_text().split("report_parasitic_annotation", 1)[0]
        assert "read_saif" not in base and base.count("read_spef -path") == 168
        scope = re.search(r"(?m)^read_saif -scope (\S+)", (Q / "power.tcl").read_text())[1]
        t = base + "report_parasitic_annotation -report_unannotated\nreport_check_types -max_slew -max_capacitance -max_fanout -violators -digits 6\nputs ROUTEB_ELECTRICAL_LIMITS_CHECK_COMPLETE\n"
        for row in state["workloads"]:
            label = row["label"]
            t += "puts ROUTEB_POWER_CASE_BEGIN_" + label + "\nread_saif -scope " + scope + " " + str(O / label / "window.saif") + "\nreport_activity_annotation\nreport_power -digits 6\nputs ROUTEB_POWER_CASE_END_" + label + "\n"
        t += "puts ROUTEB_ALL_THIRTY_FINAL_GATE_POWER_REPORTS_COMPLETE\nexit\n"
        (O / "power-thirty.tcl").write_text(t)
        tool = read(E / "OpenSTA工具搭建-20261110-v4/status.json")
        sta = R / tool["binary_relative"]
        assert sha(sta) == tool["binary_sha256"]
        state["status"] = "MEASURING_THIRTY_FULL_GATE_ACTIVITY_POWER_WINDOWS"
        save()
        run([str(sta), "-exit", "-no_splash", "power-thirty.tcl"], O / "power.log")
        raw = (O / "power.log").read_text()
        assert "ROUTEB_ALL_THIRTY_FINAL_GATE_POWER_REPORTS_COMPLETE" in raw and not re.search(r"(?im)^Error:|Creating black box", raw)
        electrical = raw.split("ROUTEB_ELECTRICAL_LIMITS_CHECK_COMPLETE", 1)[0]
        assert "(VIOLATED)" not in electrical, "Actual max slew/capacitance/fanout requires circuit repair"
        for row in state["workloads"]:
            label = row["label"]
            body = raw.split("ROUTEB_POWER_CASE_BEGIN_" + label + "\n", 1)[1].split("ROUTEB_POWER_CASE_END_" + label, 1)[0]
            assert re.search(r"(?m)^unannotated\s+0\s*$", body)
            total = re.search(r"(?m)^Total\s+([\deE.+-]+)\s+([\deE.+-]+)\s+([\deE.+-]+)\s+([\deE.+-]+)\s+100\.0%", body)
            assert total and float(total[1]) > 0
            duration = (row["end_cycle"] - row["begin_cycle"]) * 1e-8
            row.update(
                internal_power_W=float(total[1]),
                switching_power_W=float(total[2]),
                leakage_power_W=float(total[3]),
                total_power_W=float(total[4]),
                duration_seconds=duration,
                energy_J=duration * float(total[4]),
            )
        for path, digest in immutable.items():
            assert sha(Path(path)) == digest, path
        state.update(
            status="ALL_THIRTY_FINAL_ROUTED_GATE_POWER_AND_ELECTRICAL_LIMIT_RECORDS_READY_REVIEW_REQUIRED",
            parent_llm_gate_ppa_receipt_sha256=sha(Q / "status.json"),
            trace_collection_receipt_sha256=sha(T / "status.json"),
            immutable_input_sha256=immutable,
            power_log_sha256=sha(O / "power.log"),
            clock_period_ns=10,
            corner="TT 1.8V 25C",
            electrical_max_slew_capacitance_fanout_violations=0,
            scope="P1/P2/P3 MINI-01 seeds1-10, every valid output cycle replayed on same real routed top/four blocks/all 164 memory gates, no behavioral macros.",
        )
        save()
    except Exception as ex:
        state.update(status="THIRTY_FINAL_GATE_POWER_REPAIR_REQUIRED", error=repr(ex), traceback=traceback.format_exc())
        save()
        raise


if __name__ == "__main__":
    main()
