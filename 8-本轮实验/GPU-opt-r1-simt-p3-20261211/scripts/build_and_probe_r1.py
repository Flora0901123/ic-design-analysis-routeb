"""Build and benchmark GPU Round-1 optimization candidates on locked Vortex RTLSIM."""
import difflib
import hashlib
import json
import math
import os
import re
import shlex
import shutil
import subprocess
import sys
import time
from pathlib import Path

R = Path("/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付")
A = R / "7-审计与验收"
E = R / "8-本轮实验"
OUT = E / "GPU-opt-r1-simt-p3-20261211"

sys.path.insert(0, str(A))
from qualification_resource_guard import prepare, join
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
BASE_PROBE_SUMMARY = json.loads((OUT / "baseline-probes-summary.json").read_text())
BASE_PROBE_MAP = {p["ordinal"]: p for p in BASE_PROBE_SUMMARY["probes"]}

meta = json.loads((W / "build.json").read_text())
old_prefix = "/mnt/c/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
I = Path(meta["input_directory"].replace(old_prefix, str(R)))
inputs_bin = I / "inputs.bin"
assert inputs_bin.exists(), f"missing {inputs_bin}"

cmd0 = (W / "run-command.sh").read_text().replace(old_prefix, str(R)).replace(
    "LD_LIBRARY_PATH=", f"LD_LIBRARY_PATH={C}:{MC}:", 1
)

PROBES = [0, 100, 290, 330, 400, 440, 660, 670, 900]
VARIANTS = ["r1a-scalar-hoist", "r1b-simt4-warp"]
BASE_CU_LINES = (W / "student_mini.cu").read_text(errors="replace").splitlines(keepends=True)


def sha256_file(path: Path) -> str:
    h = hashlib.sha256()
    with path.open("rb") as f:
        for chunk in iter(lambda: f.read(1 << 20), b""):
            h.update(chunk)
    return h.hexdigest()


def geomean(vals):
    if not vals:
        return None
    return math.exp(sum(math.log(v) for v in vals) / len(vals))


build_env = dict(
    os.environ,
    HIP_CLANG_PATH="/root/.cache/routeb-dma-rebuild/locked-tools/llvm-vortex/bin",
    LD_LIBRARY_PATH=(
        f"/root/.cache/routeb-dma-rebuild/locked-tools/llvm-vortex/lib:{C}:"
        + os.environ.get("LD_LIBRARY_PATH", "")
    ),
)

summary = {
    "status": "R1_PROBES_COMPLETE",
    "librtlsim_sha256": sha256_file(MC / "librtlsim.so"),
    "base_exe_sha256": BASE_PROBE_SUMMARY["base_exe_sha256"],
    "probes_list": PROBES,
    "variants": {},
}

for var in VARIANTS:
    vdir = OUT / var
    src_cu = vdir / "student_mini.cu"
    assert src_cu.exists(), f"missing {src_cu}"

    # Write unified diff vs baseline
    cand_lines = src_cu.read_text(errors="replace").splitlines(keepends=True)
    diff_text = "".join(
        difflib.unified_diff(
            BASE_CU_LINES,
            cand_lines,
            fromfile="baseline/student_mini.cu",
            tofile=f"{var}/student_mini.cu",
        )
    )
    (vdir / "diff-vs-baseline.patch").write_text(diff_text, encoding="utf-8")

    # Stage Makefile & compat objects from locked build
    for fname in ("Makefile", "common.h", "device_compat.cc", "device_compat.o"):
        shutil.copy2(W / fname, vdir / fname)
    kc_dst = vdir / "kernel_compat"
    if not kc_dst.exists() and (W / "kernel_compat").exists():
        shutil.copytree(W / "kernel_compat", kc_dst)

    # Clean previous executable if rebuilding
    exe_path = vdir / "student_mini"
    if exe_path.exists():
        exe_path.unlink()

    print(f"=== Building {var} ===", flush=True)
    t_build = time.monotonic()
    build_log = vdir / "build.log"
    with build_log.open("w") as bf:
        proc = subprocess.run(
            ["make", "-B", "student_mini"],
            cwd=vdir,
            env=build_env,
            stdout=bf,
            stderr=subprocess.STDOUT,
            timeout=180,
        )
    build_s = round(time.monotonic() - t_build, 2)
    if proc.returncode != 0 or not exe_path.exists():
        print(f"BUILD_FAILED {var} rc={proc.returncode}", flush=True)
        summary["variants"][var] = {
            "build_status": "FAILED",
            "returncode": proc.returncode,
            "build_s": build_s,
            "student_mini_cu_sha256": sha256_file(src_cu),
        }
        continue

    cu_sha = sha256_file(src_cu)
    exe_sha = sha256_file(exe_path)
    print(f"BUILD_OK {var} in {build_s}s exe_sha={exe_sha[:12]}", flush=True)

    probe_dir = vdir / "probes"
    probe_dir.mkdir(parents=True, exist_ok=True)
    pocl_cache = vdir / "pocl-cache"
    pocl_cache.mkdir(parents=True, exist_ok=True)
    cmd_tmpl = cmd0.replace("./student_mini", str(exe_path))

    records = []
    mismatches = []
    for i in PROBES:
        log_path = probe_dir / f"probe-{i:04d}.log"
        cwd = probe_dir / f"work-{i:04d}"
        cwd.mkdir(parents=True, exist_ok=True)
        cmd = cmd_tmpl.replace("@OPTS@", shlex.join([str(inputs_bin), str(i), "1"]))
        t0 = time.monotonic()
        with log_path.open("w") as logf:
            p = subprocess.run(
                ["bash", "-c", cmd],
                cwd=cwd,
                env=dict(
                    os.environ,
                    POCL_CACHE_DIR=str(pocl_cache),
                    VORTEX_PROFILING="0",
                    VORTEX_CP_POLL_TIMEOUT_S="180",
                    ROUTEB_MULTI_PERF="1",
                ),
                stdout=logf,
                stderr=subprocess.STDOUT,
                timeout=300,
            )
        dt = time.monotonic() - t0
        if p.returncode != 0:
            err = {"ordinal": i, "error": f"returncode={p.returncode}"}
            mismatches.append(err)
            print(f"PROBE_FAIL {var} ord={i} rc={p.returncode}", flush=True)
            continue

        text = log_path.read_text(errors="replace")
        lines = [l for l in text.splitlines() if l.startswith("STUDENT_GPU ")]
        if len(lines) != 1 or f"STUDENT_GPU_COMPLETE start={i} count=1" not in text:
            err = {"ordinal": i, "error": "missing completion line"}
            mismatches.append(err)
            print(f"PROBE_FAIL {var} ord={i} missing completion", flush=True)
            continue

        a = parse(
            lines[0].replace(f"ordinal={i} ", "ordinal=0 ", 1)
            + "\nSTUDENT_GPU_COMPLETE start=0 count=1\n",
            1,
        )[0]
        dcr = re.findall(r"STUDENT_GPU_DEVICE_STATUS fault=([01]) busy=([01])", text)
        fault = any(v == "1" for v, _ in dcr)
        if fault:
            if a["actual_status"] != "UNSUPPORTED_BUS_INJECTION":
                mismatches.append({"ordinal": i, "error": f"unexpected fault status {a['actual_status']}"})
                print(f"PROBE_FAIL {var} ord={i} fault_status", flush=True)
                continue
            a["actual_status"] = "BUS_ERROR"

        e = G[i]["golden"]
        ok_status = a["actual_status"] == e["expected_status"]
        ok_bits = a["actual_bits"] == e["output_bits"]
        ok_sel = True
        if e["output_values"] and G[i]["case"]["operator"] == "p1":
            ok_sel = a["selected"] == [v for ids in e["selected_token_ids"] for v in ids]
        ok_prim = True
        if "primitive_witness_result" in e:
            ok_prim = a["primitive"] == e["primitive_witness_result"]

        if not (ok_status and ok_bits and ok_sel and ok_prim):
            err = {
                "ordinal": i,
                "ok_status": ok_status,
                "ok_bits": ok_bits,
                "ok_sel": ok_sel,
                "ok_prim": ok_prim,
                "actual": a,
                "expected": {
                    "expected_status": e["expected_status"],
                    "output_bits": e["output_bits"],
                },
            }
            mismatches.append(err)
            print(f"MISMATCH {var} ord={i}: {json.dumps(err)}", flush=True)
            continue

        classes = re.findall(
            r"ROUTEB_PERF_CLASS_BEGIN group=(\d+)\n(.*?)ROUTEB_PERF_CLASS_END group=\1 code=0",
            text,
            re.S,
        )
        perf = [re.findall(r"^PERF: instrs=(\d+), cycles=(\d+), IPC=", body, re.M) for _, body in classes]
        instrs, cycles = map(int, perf[0][0])
        reads = len(re.findall(r"^DMA_REQ .*write=0 ", text, re.M))
        writes = len(re.findall(r"^DMA_REQ .*write=1 ", text, re.M))

        bp = BASE_PROBE_MAP[i]
        speedup = bp["cycles"] / cycles
        red_pct = (1.0 - cycles / bp["cycles"]) * 100.0
        base_beats = bp["reads"] + bp["writes"]
        cand_beats = reads + writes
        beat_delta_pct = (cand_beats - base_beats) / base_beats * 100.0 if base_beats else 0.0

        rec = {
            "ordinal": i,
            "case_id": bp["case_id"],
            "op": bp["op"],
            "status": a["actual_status"],
            "base_cycles": bp["cycles"],
            "cycles": cycles,
            "speedup": round(speedup, 6),
            "cycle_reduction_pct": round(red_pct, 3),
            "base_instructions": bp["instructions"],
            "instructions": instrs,
            "base_reads": bp["reads"],
            "reads": reads,
            "base_writes": bp["writes"],
            "writes": writes,
            "beat_delta_pct": round(beat_delta_pct, 2),
            "wall_s": round(dt, 2),
            "log_sha256": sha256_file(log_path),
        }
        records.append(rec)
        print(
            f"[{var}] ord={i:04d} {bp['case_id']} ({bp['status']}): "
            f"{bp['cycles']} -> {cycles} cyc ({red_pct:+.2f}%), "
            f"instr {bp['instructions']} -> {instrs}, beats {base_beats} -> {cand_beats} ({dt:.1f}s)",
            flush=True,
        )

    all_sp = [r["speedup"] for r in records]
    by_op = {}
    for op in ("p1", "p2", "p3"):
        sp = [r["speedup"] for r in records if r["op"] == op]
        gm = geomean(sp)
        by_op[op] = {
            "count": len(sp),
            "geomean_speedup": round(gm, 6) if gm else None,
            "geomean_gain_pct": round((gm - 1.0) * 100.0, 3) if gm else None,
            "geomean_cycle_reduction_pct": round((1.0 - 1.0 / gm) * 100.0, 3) if gm else None,
        }
    overall_gm = geomean(all_sp)
    summary["variants"][var] = {
        "build_status": "OK",
        "build_s": build_s,
        "student_mini_cu_sha256": cu_sha,
        "student_mini_sha256": exe_sha,
        "passed_probes": len(records),
        "total_probes": len(PROBES),
        "mismatches": mismatches,
        "overall_geomean_speedup": round(overall_gm, 6) if overall_gm else None,
        "overall_geomean_gain_pct": round((overall_gm - 1.0) * 100.0, 3) if overall_gm else None,
        "overall_geomean_cycle_reduction_pct": round((1.0 - 1.0 / overall_gm) * 100.0, 3) if overall_gm else None,
        "by_operator": by_op,
        "records": records,
    }

(OUT / "probe-ablation-summary.json").write_text(json.dumps(summary, indent=2), encoding="utf-8")
print("SUMMARY_WRITTEN", str(OUT / "probe-ablation-summary.json"), flush=True)
for var, vinfo in summary["variants"].items():
    if vinfo.get("build_status") == "OK":
        print(
            f"VARIANT {var}: {vinfo['passed_probes']}/{vinfo['total_probes']} PASS, "
            f"overall geomean gain={vinfo['overall_geomean_gain_pct']}% "
            f"(cyc reduction={vinfo['overall_geomean_cycle_reduction_pct']}%), "
            f"P1={vinfo['by_operator']['p1']['geomean_gain_pct']}%, "
            f"P2={vinfo['by_operator']['p2']['geomean_gain_pct']}%, "
            f"P3={vinfo['by_operator']['p3']['geomean_gain_pct']}%",
            flush=True,
        )
    else:
        print(f"VARIANT {var}: BUILD FAILED", flush=True)
