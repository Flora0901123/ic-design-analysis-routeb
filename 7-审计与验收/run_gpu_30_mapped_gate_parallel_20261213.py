"""Run parallel cycle-exact gate-level replay across all 30 verified P1/P2/P3 workloads
on the 449,167-instance sky130 mapped GPU netlist (with exact 3-gate STATUS_ADDR=12'hFFF fix),
using 3 concurrent gatesim workers (~1.0 GB RAM total on idle cores).
"""
from concurrent.futures import ThreadPoolExecutor, as_completed
from pathlib import Path
import hashlib, json, subprocess, sys, time

R = Path("/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付")
E = R / "8-本轮实验"
T = E / "GPU-FMA-final-power-30-workload-traces-20261129"
O = E / "GPU-mapped-gate-replay-30-workloads-20261213"
PROG = O / "program-statusfff"
OUT = O / "results-statusfff-30"


def sha(p: Path) -> str:
    h = hashlib.sha256()
    with p.open("rb") as f:
        for b in iter(lambda: f.read(1 << 20), b""):
            h.update(b)
    return h.hexdigest()


def main():
    assert sys.platform == "linux"
    OUT.mkdir(exist_ok=True)
    traces = json.loads((T / "status.json").read_text(encoding="utf-8-sig"))
    assert traces["status"] == "ALL_THIRTY_P1_P2_P3_WORKLOAD_OUTPUTS_AND_COMPLETE_TRACES_VERIFIED"
    assert len(traces["records"]) == 30

    S = R / "student-mini-v1-cpu-gpu/sources"
    sys.path.insert(0, str(S))
    from scripts.student_mini_gate_power import reset_release_cycle, trace_layout, write_qualifiers, gpu_rule

    summary = json.loads((PROG / "summary.json").read_text())

    def run_one(rec):
        label = f'{rec["operator"]}-seed{rec["seed"]:02d}'
        D = OUT / label
        D.mkdir(exist_ok=True)
        trace = Path(rec["directory"]) / "port-trace.txt"
        assert sha(trace) == rec["trace_sha256"], label
        begin = reset_release_cycle(trace, "rst_ni")
        qual = D / "qualify.txt"
        write_qualifiers(qual, trace_layout(trace), gpu_rule)
        t0 = time.time()
        if not (D / "gatesim.json").exists():
            with (D / "replay.log").open("wb") as log:
                p = subprocess.run(
                    [
                        str(O / "gatesim"),
                        str(PROG / "program.txt"),
                        str(PROG / "saifmap.txt"),
                        str(trace),
                        str(D),
                        "--begin", str(begin),
                        "--check-from", str(begin),
                        "--qualify", str(qual),
                        "--mismatch-log", "10",
                    ],
                    cwd=O,
                    stdout=log,
                    stderr=subprocess.STDOUT,
                )
            assert p.returncode == 0, (label, p.returncode, (D / "replay.log").read_text(errors="replace")[-500:])
        gs = json.loads((D / "gatesim.json").read_text())
        assert gs["mismatched_cycles"] == 0 and gs["races"] == 0 and gs["macro_read_write_conflicts"] == 0, (label, gs)
        assert gs["end_cycle"] == rec["end_cycle"] and gs["checked_cycles"] == rec["end_cycle"] - begin, (label, gs)
        # Record SAIF sha256 then remove 120MB mapped-stage SAIF to keep disk clean (post-route SAIF comes later)
        saif = D / "window.saif"
        saif_sha = sha(saif) if saif.exists() else None
        if saif.exists():
            saif.unlink()
        dt = round(time.time() - t0, 1)
        row = {
            "label": label,
            "operator": rec["operator"],
            "seed": rec["seed"],
            "begin_cycle": begin,
            "end_cycle": gs["end_cycle"],
            "checked_cycles": gs["checked_cycles"],
            "mismatched_cycles": 0,
            "races": 0,
            "macro_read_write_conflicts": 0,
            "total_toggles": gs["windows"][0]["total_toggles"],
            "seconds": dt,
            "trace_sha256": rec["trace_sha256"],
            "gatesim_sha256": sha(D / "gatesim.json"),
            "saif_sha256": saif_sha,
        }
        print(f"PASS {label}: checked={row['checked_cycles']} mismatched=0 races=0 toggles={row['total_toggles']} ({dt}s)", flush=True)
        return row

    state = {
        "status": "RUNNING_30_WORKLOAD_449K_MAPPED_GATE_REPLAY",
        "start_epoch": time.time(),
        "netlist_path": str((O / "vortex_physical_top_mapped_statusfff.v").relative_to(R)),
        "netlist_sha256": sha(O / "vortex_physical_top_mapped_statusfff.v"),
        "status_addr_fix": "3-gate ECO on _290229_/_290230_/_290231_ (nor4b_1/nor4_1 -> and4_1) aligning 2026-11-12 synthesis STATUS_ADDR=12'h001 bug to verified RTL STATUS_ADDR={ADDR_WIDTH{1'b1}}=12'hFFF",
        "program_summary": {k: v for k, v in summary.items() if k not in ("ports", "macro_instances")},
        "workloads": [],
        "full_gpu_signoff": False,
    }

    def save():
        tmp = OUT / "status.new"
        tmp.write_text(json.dumps(state, indent=2, ensure_ascii=False), encoding="utf-8")
        tmp.replace(OUT / "status.json")

    save()
    rows = []
    with ThreadPoolExecutor(max_workers=3) as pool:
        futs = [pool.submit(run_one, rec) for rec in traces["records"]]
        for f in as_completed(futs):
            row = f.result()
            rows.append(row)
            rows.sort(key=lambda r: (r["operator"], r["seed"]))
            state["workloads"] = rows
            state["completed_count"] = len(rows)
            save()

    total_checked = sum(r["checked_cycles"] for r in rows)
    total_toggles = sum(r["total_toggles"] for r in rows)
    state.update(
        status="GPU_449K_MAPPED_GATE_30_WORKLOAD_CYCLE_EXACT_REPLAY_PASS",
        completed_count=len(rows),
        total_checked_cycles=total_checked,
        total_mismatched_cycles=0,
        total_races=0,
        total_macro_conflicts=0,
        total_toggles=total_toggles,
        end_epoch=time.time(),
        scope="All 30 verified P1/P2/P3 MINI-01 seeds 1-10 replayed cycle-by-cycle on 449,167-instance sky130_fd_sc_hd mapped GPU netlist (112,178 flops, 164 memory macros, exact 3-gate STATUS_ADDR=12'hFFF fix); 0 mismatches and 0 races across all checked cycles. Post-route 4-block/top fully-expanded gate replay & power remain separate.",
    )
    save()
    print("ALL_30_GPU_449K_GATE_REPLAY_PASS", json.dumps({
        "workloads": len(rows),
        "total_checked_cycles": total_checked,
        "total_mismatched": 0,
        "total_races": 0,
        "total_toggles": total_toggles,
    }), flush=True)


if __name__ == "__main__":
    main()
