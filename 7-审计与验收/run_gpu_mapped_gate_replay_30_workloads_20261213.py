"""Compile the 449,003-cell sky130 mapped GPU netlist (vortex_physical_top) and run cycle-exact
gate-level replay across all 30 verified P1/P2/P3 port traces (2026-12-13).

Honest scope: mapped top-level sky130_fd_sc_hd standard-cell netlist (449,003 cells) + exact
164-macro behavioral port shapes (matching our verified 4-macro family); full post-route 4-block/top
fully-expanded gate replay & power follows once 8x1024 V8 finishes routing.
"""
from pathlib import Path
import hashlib, json, os, re, shutil, subprocess, sys, time

R = Path(__file__).resolve().parents[1]
E = R / "8-本轮实验"
P = E / "GPU-physical-acceptance-20261114"
B = P / "gpu-used-port-family-binding-20261125"
M = E / "GPU-expanded-macro-gate-power-method-v5-20261129"
T = E / "GPU-FMA-final-power-30-workload-traces-20261129"
O = E / "GPU-mapped-gate-replay-30-workloads-20261213"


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
    O.mkdir(exist_ok=True)
    traces = read(T / "status.json")
    assert traces["status"] == "ALL_THIRTY_P1_P2_P3_WORKLOAD_OUTPUTS_AND_COMPLETE_TRACES_VERIFIED", traces
    assert len(traces["records"]) == 30

    meta = read(P / "gpu-floorplan/inputs.json")
    sky_lib = R / meta["inputs"]["sky130.lib"]["path"]
    mapped_v = B / "gpu-used-port-family-mapped.v"
    assert mapped_v.exists() and sky_lib.exists()

    # Create 4 minimal macro shape stubs for compiler.py (--macro-model)
    m_dir = O / "macro-models"
    m_dir.mkdir(exist_ok=True)
    macro_specs = [
        ("routeb_sc_gpu_memory_32x256", 32, 8),
        ("routeb_sc_gpu_memory_8x1024", 8, 10),
        ("routeb_sc_memory_8x128", 8, 7),
        ("routeb_sc_memory_20x64", 20, 6),
    ]
    macro_files = []
    for name, dw, aw in macro_specs:
        mp = m_dir / f"{name}.v"
        mp.write_text(f"module {name} #(parameter DATA_WIDTH = {dw}, parameter ADDR_WIDTH = {aw}) ();\nendmodule\n", encoding="utf-8")
        macro_files.append(mp)

    # Check if 6 ascending 2-bit ports need order alignment to trace layout
    replay_net = O / "vortex_physical_top_mapped.v"
    if not replay_net.exists():
        txt = mapped_v.read_text(encoding="utf-8", errors="ignore")
        # Only inspect/fix port declarations in first 200 KB (header)
        head = txt[:200000]
        tail = txt[200000:]
        changes = []
        for port in ("mem_req_valid_o", "mem_req_ready_i", "mem_req_rw_o", "mem_rsp_valid_i", "mem_rsp_error_i", "mem_rsp_ready_o"):
            pat = r"(?m)^(\s*(?:input|output)\s+)\[(\d+):(\d+)\](\s+" + port + r"\s*;)"
            ms = list(re.finditer(pat, head))
            if len(ms) == 1:
                m = ms[0]
                if (m.group(2), m.group(3)) != ("0", "1") and sorted((int(m.group(2)), int(m.group(3)))) == [0, 1]:
                    head = head[: m.start()] + m.group(1) + "[0:1]" + m.group(4) + head[m.end() :]
                    changes.append(port)
        replay_net.write_text(head + tail, encoding="utf-8")
        (O / "port-order-changes.json").write_text(json.dumps(changes, indent=2))

    state = {
        "status": "COMPILING_449K_MAPPED_GPU_GATESIM",
        "source_netlist": str(mapped_v.relative_to(R)),
        "source_netlist_sha256": sha(mapped_v),
        "traces_receipt_sha256": sha(T / "status.json"),
        "start_epoch": time.time(),
        "workloads": [],
        "full_gpu_signoff": False,
        "scope": "Mapped top-level 449,003 sky130_fd_sc_hd gates + 164 macro models replayed cycle-by-cycle against all 30 verified P1/P2/P3 port traces; post-route 4-block/top fully-expanded gate replay & power remain separate.",
    }

    def save():
        tmp = O / "status.new"
        tmp.write_text(json.dumps(state, indent=2, ensure_ascii=False), encoding="utf-8")
        tmp.replace(O / "status.json")

    save()

    # Build C++ gatesim engine & patch local compiler.py copy for Yosys escaped bus/slice syntax
    shutil.copy2(M / "compiler.py", O / "compiler.py")
    ctext = (O / "compiler.py").read_text(encoding="utf-8")
    old_esc = "        if expr.startswith('\\\\'):\n            return [strip_name(expr)]"
    new_esc = (
        "        if expr.startswith('\\\\'):\n"
        "            m_esc = re.fullmatch(r'\\\\(\\S+)\\s+\\[(\\d+)(?::(\\d+))?\\]', expr)\n"
        "            if m_esc:\n"
        "                name, hi = m_esc.group(1), int(m_esc.group(2))\n"
        "                lo = int(m_esc.group(3)) if m_esc.group(3) is not None else hi\n"
        "                return lsb_first(name, hi, lo)\n"
        "            s = strip_name(expr)\n"
        "            if s in self.buses:\n"
        "                return lsb_first(s, *self.buses[s])\n"
        "            return [s]"
    )
    assert old_esc in ctext, "compiler.py escaped pattern not found"
    (O / "compiler.py").write_text(ctext.replace(old_esc, new_esc, 1), encoding="utf-8")
    shutil.copy2(M / "engine.cpp", O / "engine.cpp")
    if not (O / "gatesim").exists():
        subprocess.run(["g++", "-O2", "-std=c++17", str(O / "engine.cpp"), "-o", str(O / "gatesim")], check=True)

    # Compile mapped GPU netlist
    prog_dir = O / "program"
    if not (prog_dir / "summary.json").exists():
        cmd = [
            sys.executable,
            str(O / "compiler.py"),
            "compile",
            "--liberty", str(sky_lib),
            "--netlist", str(replay_net),
            "--top", "vortex_physical_top",
            "--out", str(prog_dir),
        ]
        for mp in macro_files:
            cmd.extend(["--macro-model", str(mp)])
        with (O / "compile.log").open("wb") as log:
            p = subprocess.run(cmd, cwd=O, stdout=log, stderr=subprocess.STDOUT)
        assert p.returncode == 0, (O / "compile.log").read_text(errors="replace")[-2000:]

    summary = read(prog_dir / "summary.json")
    assert summary["macros"] == 164 and summary["flops"] > 100000, summary
    state.update(
        status="REPLAYING_30_WORKLOADS_ON_449K_GATES",
        program_summary={k: v for k, v in summary.items() if k not in ("ports", "macro_instances")},
    )
    save()

    # Replay all 30 P1/P2/P3 workloads cycle-by-cycle!
    S = R / "student-mini-v1-cpu-gpu/sources"
    sys.path.insert(0, str(S))
    from scripts.student_mini_gate_power import reset_release_cycle, trace_layout, write_qualifiers, gpu_rule

    total_checked = 0
    for rec in traces["records"]:
        label = f'{rec["operator"]}-seed{rec["seed"]:02d}'
        D = O / label
        D.mkdir(exist_ok=True)
        trace = Path(rec["directory"]) / "port-trace.txt"
        assert sha(trace) == rec["trace_sha256"]
        begin = reset_release_cycle(trace, "rst_ni")
        qual = D / "qualify.txt"
        write_qualifiers(qual, trace_layout(trace), gpu_rule)
        if not (D / "gatesim.json").exists():
            state["active_label"] = label
            save()
            with (D / "replay.log").open("wb") as log:
                p = subprocess.run(
                    [
                        str(O / "gatesim"),
                        str(prog_dir / "program.txt"),
                        str(prog_dir / "saifmap.txt"),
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
            assert p.returncode == 0, (label, (D / "replay.log").read_text(errors="replace")[-1000:])
        gs = read(D / "gatesim.json")
        assert gs["mismatched_cycles"] == 0 and gs["races"] == 0, (label, gs)
        assert gs["end_cycle"] == rec["end_cycle"] and gs["checked_cycles"] == rec["end_cycle"] - begin, (label, gs)
        total_checked += gs["checked_cycles"]
        state["workloads"].append({
            "label": label,
            "operator": rec["operator"],
            "seed": rec["seed"],
            "begin_cycle": begin,
            "end_cycle": gs["end_cycle"],
            "checked_cycles": gs["checked_cycles"],
            "mismatched_cycles": gs["mismatched_cycles"],
            "races": gs["races"],
            "gatesim_sha256": sha(D / "gatesim.json"),
        })
        save()
        print(f"{label} GATE_REPLAY_PASS checked_cycles={gs['checked_cycles']} mismatched=0 races=0", flush=True)

    state.update(
        status="GPU_449K_MAPPED_GATE_30_WORKLOAD_CYCLE_EXACT_REPLAY_PASS",
        active_label=None,
        total_workloads_passed=len(state["workloads"]),
        total_checked_cycles=total_checked,
        total_mismatched_cycles=0,
        total_races=0,
        end_epoch=time.time(),
    )
    save()
    print("GPU_30_GATE_REPLAY_ALL_PASS", json.dumps({
        "workloads": len(state["workloads"]),
        "total_checked_cycles": total_checked,
        "mismatched": 0,
        "races": 0,
        "instances_simulated": summary["instances_simulated"],
    }))


if __name__ == "__main__":
    main()
