"""Verify bit-exact cycle-by-cycle gate-level replay of P1/P2/P3 on hybrid timing-driven GPU netlist."""
from pathlib import Path
import hashlib, json, re, shutil, subprocess, sys, time

R = Path(__file__).resolve().parents[1]
E = R / "8-本轮实验"
P = E / "GPU-physical-acceptance-20261114"
T = E / "GPU-FMA-final-power-30-workload-traces-20261129"
REF = E / "GPU-mapped-gate-replay-30-workloads-20261213"
HYB = E / "GPU-timing-driven-hybrid-synth-20261215"
O = HYB / "gatesim-verify"


def sha(p: Path) -> str:
    h = hashlib.sha256()
    with p.open("rb") as f:
        for b in iter(lambda: f.read(1 << 20), b""):
            h.update(b)
    return h.hexdigest()


def main():
    assert sys.platform == "linux"
    O.mkdir(exist_ok=True)
    meta = json.loads((P / "gpu-floorplan/inputs.json").read_text())
    sky_lib = R / meta["inputs"]["sky130.lib"]["path"]
    mapped_v = HYB / "gpu-used-port-family-mapped-hybrid-statusfff.v"
    assert mapped_v.exists()

    # Align 6 ascending 2-bit ports to trace layout
    replay_net = O / "vortex_physical_top_hybrid.v"
    if not replay_net.exists():
        txt = mapped_v.read_text(encoding="utf-8", errors="ignore")
        head, tail = txt[:200000], txt[200000:]
        for port in ("mem_req_valid_o", "mem_req_ready_i", "mem_req_rw_o", "mem_rsp_valid_i", "mem_rsp_error_i", "mem_rsp_ready_o"):
            pat = r"(?m)^(\s*(?:input|output)\s+)\[(\d+):(\d+)\](\s+" + port + r"\s*;)"
            ms = list(re.finditer(pat, head))
            if len(ms) == 1 and (ms[0].group(2), ms[0].group(3)) != ("0", "1") and sorted((int(ms[0].group(2)), int(ms[0].group(3)))) == [0, 1]:
                head = head[: ms[0].start()] + ms[0].group(1) + "[0:1]" + ms[0].group(4) + head[ms[0].end() :]
        replay_net.write_text(head + tail, encoding="utf-8")

    prog_dir = O / "program"
    if not (prog_dir / "summary.json").exists():
        cmd = [
            sys.executable,
            str(REF / "compiler.py"),
            "compile",
            "--liberty", str(sky_lib),
            "--netlist", str(replay_net),
            "--top", "vortex_physical_top",
            "--out", str(prog_dir),
        ]
        for name in ("routeb_sc_gpu_memory_32x256", "routeb_sc_gpu_memory_8x1024", "routeb_sc_memory_8x128", "routeb_sc_memory_20x64"):
            cmd.extend(["--macro-model", str(REF / "macro-models" / f"{name}.v")])
        with (O / "compile.log").open("wb") as log:
            p = subprocess.run(cmd, cwd=O, stdout=log, stderr=subprocess.STDOUT)
        assert p.returncode == 0, (O / "compile.log").read_text(errors="replace")[-2000:]

    summary = json.loads((prog_dir / "summary.json").read_text())
    assert summary["macros"] == 164 and summary["flops"] > 100000, summary

    S = R / "student-mini-v1-cpu-gpu/sources"
    sys.path.insert(0, str(S))
    from scripts.student_mini_gate_power import reset_release_cycle, trace_layout, write_qualifiers, gpu_rule

    traces = json.loads((T / "status.json").read_text())
    picked = [r for r in traces["records"] if r["seed"] == 1]
    assert len(picked) == 3

    results = []
    for rec in picked:
        label = f'{rec["operator"]}-seed{rec["seed"]:02d}'
        D = O / label
        D.mkdir(exist_ok=True)
        trace = Path(rec["directory"]) / "port-trace.txt"
        begin = reset_release_cycle(trace, "rst_ni")
        qual = D / "qualify.txt"
        write_qualifiers(qual, trace_layout(trace), gpu_rule)
        if not (D / "gatesim.json").exists():
            with (D / "replay.log").open("wb") as log:
                p = subprocess.run(
                    [
                        str(REF / "gatesim"),
                        str(prog_dir / "program.txt"),
                        str(prog_dir / "saifmap.txt"),
                        str(trace),
                        str(D),
                        "--begin", str(begin),
                        "--check-from", str(begin),
                        "--qualify", str(qual),
                        "--mismatch-log", "10",
                    ],
                    cwd=O, stdout=log, stderr=subprocess.STDOUT,
                )
            assert p.returncode == 0, (label, (D / "replay.log").read_text()[-1000:])
        gj = json.loads((D / "gatesim.json").read_text())
        results.append({"label": label, "cycles": gj["checked_cycles"], "mismatches": gj["mismatched_cycles"], "races": gj.get("races", 0)})
        assert gj["mismatched_cycles"] == 0 and gj.get("races", 0) == 0, (label, gj)

    out = {
        "status": "HYBRID_507K_GPU_GATESIM_P1_P2_P3_ZERO_MISMATCH_PASS",
        "source_netlist": str(mapped_v.relative_to(R)),
        "source_netlist_sha256": sha(mapped_v),
        "macros": summary["macros"],
        "flops": summary["flops"],
        "results": results,
    }
    (O / "status.json").write_text(json.dumps(out, indent=2))
    print(json.dumps(out, indent=2))


if __name__ == "__main__":
    main()
