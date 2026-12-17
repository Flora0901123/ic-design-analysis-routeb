"""Cycle-exact 449,167-instance sky130 GPU mapped-gate replay of the complete NanoChat LLM
frozen09 execution (16,951,005 cycles, genuine SV E-marker, tokens [92, 16, 15, 8, 4] '等于二。')
on program-statusfff (2026-12-13). Uses ~470 MB RAM on 1 core.
"""
from pathlib import Path
import hashlib, json, subprocess, sys, time

R = Path("/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付")
E = R / "8-本轮实验"
L = E / "GPU-FMA-LLM-port-activity-20261129"
O = E / "GPU-mapped-gate-replay-30-workloads-20261213"
PROG = O / "program-statusfff"
OUT = O / "llm-frozen09-statusfff"


def sha(p: Path) -> str:
    h = hashlib.sha256()
    with p.open("rb") as f:
        for b in iter(lambda: f.read(1 << 20), b""):
            h.update(b)
    return h.hexdigest()


def main():
    assert sys.platform == "linux"
    OUT.mkdir(exist_ok=True)
    llm = json.loads((L / "status.json").read_text(encoding="utf-8-sig"))
    assert llm["status"] == "OBSERVED_FMA_LLM_AND_COMPLETE_PORT_TRACE_ONE_QUESTION_VERIFIED", llm
    rep_dir = Path(llm["final_marker_repair_directory"])
    tr_rec = json.loads((rep_dir / "final-marker-repair.json").read_text(encoding="utf-8-sig"))["repaired"]
    trace = rep_dir / "port-trace.txt"
    expected_end = int(llm["final_marker_end_cycle"])
    trace_sha = sha(trace)
    assert tr_rec["trace_sha256"] == trace_sha and tr_rec["end_cycle"] == expected_end, tr_rec

    S = R / "student-mini-v1-cpu-gpu/sources"
    sys.path.insert(0, str(S))
    from scripts.student_mini_gate_power import reset_release_cycle, trace_layout, write_qualifiers, gpu_rule

    begin = reset_release_cycle(trace, "rst_ni")
    qual = OUT / "qualify.txt"
    write_qualifiers(qual, trace_layout(trace), gpu_rule)

    state = {
        "status": "RUNNING_LLM_FROZEN09_16M_CYCLE_449K_GATE_REPLAY",
        "start_epoch": time.time(),
        "trace_path": str(trace.relative_to(R)),
        "trace_sha256": tr_rec["trace_sha256"],
        "expected_end_cycle": tr_rec["end_cycle"],
        "begin_cycle": begin,
        "tokens": llm["tokens"],
        "netlist_sha256": sha(O / "vortex_physical_top_mapped_statusfff.v"),
        "full_gpu_signoff": False,
    }
    def save():
        tmp = OUT / "status.new"
        tmp.write_text(json.dumps(state, indent=2, ensure_ascii=False), encoding="utf-8")
        tmp.replace(OUT / "status.json")
    save()

    t0 = time.time()
    with (OUT / "replay.log").open("wb") as log:
        p = subprocess.Popen(
            [
                str(O / "gatesim"),
                str(PROG / "program.txt"),
                str(PROG / "saifmap.txt"),
                str(trace),
                str(OUT),
                "--begin", str(begin),
                "--check-from", str(begin),
                "--qualify", str(qual),
                "--mismatch-log", "10",
            ],
            cwd=O,
            stdout=log,
            stderr=subprocess.STDOUT,
        )
        state["pid"] = p.pid
        save()
        rc = p.wait()

    assert rc == 0, (rc, (OUT / "replay.log").read_text(errors="replace")[-1000:])
    gs = json.loads((OUT / "gatesim.json").read_text())
    assert gs["mismatched_cycles"] == 0 and gs["races"] == 0 and gs["macro_read_write_conflicts"] == 0, gs
    assert gs["end_cycle"] == tr_rec["end_cycle"] and gs["checked_cycles"] == tr_rec["end_cycle"] - begin, gs
    saif = OUT / "window.saif"
    saif_sha = sha(saif) if saif.exists() else None
    state.update(
        status="GPU_449K_MAPPED_GATE_LLM_FROZEN09_CYCLE_EXACT_REPLAY_PASS",
        end_epoch=time.time(),
        seconds=round(time.time() - t0, 1),
        checked_cycles=gs["checked_cycles"],
        mismatched_cycles=0,
        races=0,
        macro_read_write_conflicts=0,
        total_toggles=gs["windows"][0]["total_toggles"],
        gatesim_sha256=sha(OUT / "gatesim.json"),
        saif_sha256=saif_sha,
    )
    save()
    print("LLM_FROZEN09_449K_GATE_REPLAY_PASS", json.dumps(state, ensure_ascii=False), flush=True)


if __name__ == "__main__":
    main()
