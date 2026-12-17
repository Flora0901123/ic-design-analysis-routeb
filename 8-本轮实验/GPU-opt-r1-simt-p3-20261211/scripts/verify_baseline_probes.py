"""Verify locked GPU baseline binary & RTLSIM environment on representative probes."""
import hashlib
import json
import os
import re
import shlex
import signal
import subprocess
import sys
import time
from pathlib import Path

R = Path("/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付")
A = R / "7-审计与验收"
E = R / "8-本轮实验"
OUT = E / "GPU-opt-r1-simt-p3-20261211"
PROBE_DIR = OUT / "baseline-probes"
PROBE_DIR.mkdir(parents=True, exist_ok=True)

sys.path.insert(0, str(A))
from qualification_resource_guard import prepare, join, snapshot
from restore_locked_host_cache import restore

prepare()
join()

T = json.loads((R / "9-GPU复现/整机DMA重建/trace-build/completion.json").read_text())
W = Path(T["work"])
MC = R / "8-本轮实验/GPU单轮多类计数运行库-20261108/runtime"
cache_dir = R / "8-本轮实验/GPU锁定编译器内存缓存-20261108"
C = restore(json.loads((cache_dir / "cache.json").read_text()), cache_dir)

S = R / "student-mini-v1-cpu-gpu/sources"
sys.path.insert(0, str(S))
from scripts.assemble_student_mini_gpu_results import parse

G = [json.loads(line) for line in (S.parent / "data/golden/vectors.jsonl").read_text().splitlines()]
BASE = json.loads((E / "GPU同硬件全1000-20261108/status.json").read_text())
BM = {r["ordinal"]: r for r in BASE["records"]}

meta = json.loads((W / "build.json").read_text())
old_prefix = "/mnt/c/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
I = Path(meta["input_directory"].replace(old_prefix, str(R)))
inputs_bin = I / "inputs.bin"
assert inputs_bin.exists(), f"missing {inputs_bin}"

cmd0 = (W / "run-command.sh").read_text().replace(old_prefix, str(R)).replace(
    "LD_LIBRARY_PATH=", f"LD_LIBRARY_PATH={C}:{MC}:", 1
)
base_exe = Path(next(p for p in T["new_bindings"] if p.endswith("/student_mini")))
assert hashlib.sha256(base_exe.read_bytes()).hexdigest() == T["new_bindings"][str(base_exe)]
cmd_tmpl = cmd0.replace("./student_mini", str(base_exe))

PROBES = [0, 100, 290, 330, 400, 440, 660, 670, 900]
results = []
for i in PROBES:
    log_path = PROBE_DIR / f"baseline-{i:04d}.log"
    cwd = PROBE_DIR / f"work-{i:04d}"
    cwd.mkdir(parents=True, exist_ok=True)
    cmd = cmd_tmpl.replace("@OPTS@", shlex.join([str(inputs_bin), str(i), "1"]))
    t0 = time.monotonic()
    with log_path.open("w") as logf:
        p = subprocess.Popen(
            ["bash", "-c", cmd],
            cwd=cwd,
            env=dict(os.environ, VORTEX_PROFILING="0", VORTEX_CP_POLL_TIMEOUT_S="180", ROUTEB_MULTI_PERF="1"),
            stdout=logf,
            stderr=subprocess.STDOUT,
            start_new_session=True,
        )
        code = p.wait(timeout=300)
    assert code == 0, (i, code)
    dt = time.monotonic() - t0
    text = log_path.read_text(errors="replace")
    lines = [l for l in text.splitlines() if l.startswith("STUDENT_GPU ")]
    assert len(lines) == 1 and f"STUDENT_GPU_COMPLETE start={i} count=1" in text
    a = parse(lines[0].replace(f"ordinal={i} ", "ordinal=0 ", 1) + "\nSTUDENT_GPU_COMPLETE start=0 count=1\n", 1)[0]
    dcr = re.findall(r"STUDENT_GPU_DEVICE_STATUS fault=([01]) busy=([01])", text)
    fault = any(v == "1" for v, _ in dcr)
    if fault:
        assert a["actual_status"] == "UNSUPPORTED_BUS_INJECTION"
        a["actual_status"] = "BUS_ERROR"
    e = G[i]["golden"]
    assert a["actual_status"] == e["expected_status"] and a["actual_bits"] == e["output_bits"], (i, a, e)
    if e["output_values"] and G[i]["case"]["operator"] == "p1":
        assert a["selected"] == [v for ids in e["selected_token_ids"] for v in ids]
    if "primitive_witness_result" in e:
        assert a["primitive"] == e["primitive_witness_result"]
    classes = re.findall(r"ROUTEB_PERF_CLASS_BEGIN group=(\d+)\n(.*?)ROUTEB_PERF_CLASS_END group=\1 code=0", text, re.S)
    perf = [re.findall(r"^PERF: instrs=(\d+), cycles=(\d+), IPC=", body, re.M) for _, body in classes]
    instrs, cycles = map(int, perf[0][0])
    reads = len(re.findall(r"^DMA_REQ .*write=0 ", text, re.M))
    writes = len(re.findall(r"^DMA_REQ .*write=1 ", text, re.M))
    assert cycles == BM[i]["cycles"] and instrs == BM[i]["instructions"], (i, cycles, BM[i]["cycles"])
    results.append({
        "ordinal": i,
        "case_id": G[i]["case"]["id"],
        "op": G[i]["case"]["operator"],
        "status": a["actual_status"],
        "cycles": cycles,
        "instructions": instrs,
        "reads": reads,
        "writes": writes,
        "wall_s": round(dt, 2),
        "matches_sealed_20261108": True,
    })
    print(json.dumps(results[-1]), flush=True)

summary = {
    "status": "BASELINE_PROBES_VERIFIED",
    "base_exe": str(base_exe),
    "base_exe_sha256": T["new_bindings"][str(base_exe)],
    "librtlsim_sha256": hashlib.sha256((MC / "librtlsim.so").read_bytes()).hexdigest(),
    "probes": results,
}
(OUT / "baseline-probes-summary.json").write_text(json.dumps(summary, indent=2))
print("ALL_BASELINE_PROBES_OK", len(results))
