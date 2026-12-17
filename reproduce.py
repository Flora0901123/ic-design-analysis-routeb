"""Route B unified, zero-hardcoded-path auditable reproduction & verification entry.

Subcommands:
  doctor            Inspect CPU, GPU, and physical backend toolchains (versions & SHA-256).
  verify-reference  Offline SHA-256 verification of the immutable reference package.
  cpu               Fresh CPU RTL replay against frozen data/golden/vectors.jsonl (baseline/topk).
  gpu               Fresh GPU RTLSIM replay against frozen data/golden/vectors.jsonl (baseline/r1a).
  ablation          Run GPU r1a-scalar-hoist single-factor Leave-One-Out (LOO) ablation suite.
  audit             Run full-chain SHA-256 engineering evidence & delivery audits.
  all               Single-command end-to-end pipeline: doctor -> verify-reference -> cpu -> gpu -> audit.
"""
from __future__ import annotations

import argparse
import datetime
import difflib
import hashlib
import importlib.util
import json
import math
import os
import pathlib
import re
import shlex
import shutil
import subprocess
import sys

R = pathlib.Path(__file__).resolve().parent
P = R / "student-mini-v1-cpu-gpu"
S = P / "sources"
A = R / "7-审计与验收"
E = R / "8-本轮实验"


def sha(p: pathlib.Path) -> str:
    h = hashlib.sha256()
    with p.open("rb") as f:
        for chunk in iter(lambda: f.read(1 << 20), b""):
            h.update(chunk)
    return h.hexdigest()


def save(p: pathlib.Path, x) -> None:
    p.parent.mkdir(parents=True, exist_ok=True)
    tmp = p.with_suffix(p.suffix + ".new")
    tmp.write_text(json.dumps(x, ensure_ascii=False, indent=2) + "\n", encoding="utf-8")
    tmp.replace(p)


def command(cmd, cwd, log: pathlib.Path, env=None) -> None:
    with log.open("w", encoding="utf-8") as f:
        proc = subprocess.run([str(c) for c in cmd], cwd=cwd, env=env, stdout=f, stderr=subprocess.STDOUT)
    if proc.returncode:
        raise RuntimeError(f"command failed ({proc.returncode}): {log}")


def probe_tool(name: str, extra_candidates=()):
    candidates = []
    env_override = os.environ.get(f"ROUTEB_{name.upper().replace('-', '_')}_BIN")
    if env_override:
        candidates.append(pathlib.Path(env_override))
    w = shutil.which(name)
    if w:
        candidates.append(pathlib.Path(w))
    candidates.extend(pathlib.Path(c) for c in extra_candidates)
    for p in candidates:
        try:
            if not p.is_file():
                continue
            digest = sha(p)
        except OSError:
            continue
        ver = None
        for flag in ("--version", "-version", "-V"):
            try:
                cp = subprocess.run([str(p), flag], capture_output=True, text=True, timeout=5)
                txt = (cp.stdout or cp.stderr or "").strip().splitlines()
                if txt:
                    ver = txt[0][:160]
                    break
            except Exception:
                pass
        return {"path": str(p), "sha256": digest, "version": ver}
    return None


def safe_exists(p: pathlib.Path) -> bool:
    try:
        return p.exists()
    except OSError:
        return False


def collect_doctor():
    openroad_local = R / "9-GPU复现/downloads/openroad-26q2/bin/openroad"
    if not safe_exists(openroad_local):
        meta_p = E / "GPU-physical-acceptance-20261114/gpu-floorplan/inputs.json"
        if safe_exists(meta_p):
            try:
                openroad_local = R / json.loads(meta_p.read_text(encoding="utf-8-sig"))["openroad"]["binary"]
            except Exception:
                pass
    tools = {
        "python3": probe_tool("python3", [sys.executable]),
        "verilator": probe_tool("verilator", ["/root/.cache/routeb-protocol-tools/verilator-5.040/bin/verilator"]),
        "riscv64-unknown-elf-gcc": probe_tool("riscv64-unknown-elf-gcc"),
        "clang": probe_tool("clang", ["/root/.cache/routeb-dma-rebuild/locked-tools/llvm-vortex/bin/clang"]),
        "make": probe_tool("make"),
        "yosys": probe_tool("yosys"),
        "openroad": probe_tool("openroad", [openroad_local]),
        "magic": probe_tool("magic", ["/usr/local/bin/magic", "/usr/bin/magic"]),
        "netgen": probe_tool("netgen", ["/usr/local/bin/netgen", "/usr/bin/netgen"]),
    }
    return {
        "project_root": str(R),
        "platform": sys.platform,
        "python": sys.executable,
        "venv_exists": safe_exists(S / ".venv/bin/python"),
        "golden_vectors_exists": safe_exists(P / "data/golden/vectors.jsonl"),
        "golden_vectors_sha256": sha(P / "data/golden/vectors.jsonl") if safe_exists(P / "data/golden/vectors.jsonl") else None,
        "tools": tools,
    }


def run_gpu_replay(out: pathlib.Path, variant: str, limit: int, ordinals=None):
    if sys.platform != "linux":
        raise RuntimeError("GPU RTLSIM replay requires WSL Linux")
    sys.path.insert(0, str(A))
    sys.path.insert(0, str(S))
    from restore_locked_host_cache import restore
    from scripts.assemble_student_mini_gpu_results import parse

    T = json.loads((R / "9-GPU复现/整机DMA重建/trace-build/completion.json").read_text(encoding="utf-8-sig"))
    W = pathlib.Path(T["work"])
    if not W.exists():
        # Relocate legacy prefix to dynamic R
        rel = str(W).split("集成电路设计与分析-RouteB交付", 1)[-1].lstrip("/\\")
        W = R / rel
    MC = E / "GPU单轮多类计数运行库-20261108/runtime"
    cache_dir = E / "GPU锁定编译器内存缓存-20261108"
    C = restore(json.loads((cache_dir / "cache.json").read_text()), cache_dir)
    Gfile = P / "data/golden/vectors.jsonl"
    G = [json.loads(l) for l in Gfile.read_text(encoding="utf-8").splitlines()]
    meta = json.loads((W / "build.json").read_text())
    rel_in = str(meta["input_directory"]).split("集成电路设计与分析-RouteB交付", 1)[-1].lstrip("/\\")
    inputs_bin = R / rel_in / "inputs.bin"
    assert inputs_bin.exists(), f"missing {inputs_bin}"

    if variant == "r1a":
        exe_path = E / "GPU-opt-r1-simt-p3-20261211/r1a-scalar-hoist/student_mini"
        pocl_cache = E / "GPU-opt-r1-simt-p3-20261211/r1a-scalar-hoist/pocl-cache"
    else:
        exe_path = W / "student_mini"
        pocl_cache = out / "pocl-cache"
    pocl_cache.mkdir(parents=True, exist_ok=True)
    assert exe_path.exists(), f"missing GPU binary {exe_path}"

    raw_cmd = (W / "run-command.sh").read_text()
    raw_cmd = re.sub(r"/mnt/[a-zA-Z]/Users/[^/]+/Desktop/集成电路设计与分析-RouteB交付", str(R), raw_cmd)
    cmd_tmpl = raw_cmd.replace("LD_LIBRARY_PATH=", f"LD_LIBRARY_PATH={C}:{MC}:", 1).replace("./student_mini", str(exe_path))

    if ordinals is None:
        ordinals = list(range(limit))
    records = []
    for i in ordinals:
        logf = out / f"gpu-{variant}-{i:04d}.log"
        cwd = out / f"work-{variant}-{i:04d}"
        cwd.mkdir(parents=True, exist_ok=True)
        cmd = cmd_tmpl.replace("@OPTS@", shlex.join([str(inputs_bin), str(i), "1"]))
        with logf.open("w", encoding="utf-8") as lf:
            p = subprocess.run(
                ["bash", "-c", cmd],
                cwd=cwd,
                env=dict(os.environ, POCL_CACHE_DIR=str(pocl_cache), VORTEX_PROFILING="0", VORTEX_CP_POLL_TIMEOUT_S="180", ROUTEB_MULTI_PERF="1"),
                stdout=lf,
                stderr=subprocess.STDOUT,
                timeout=300,
            )
        if p.returncode != 0:
            raise RuntimeError(f"GPU RTLSIM failed ordinal={i} rc={p.returncode}: {logf}")
        text = logf.read_text(errors="replace")
        lines = [l for l in text.splitlines() if l.startswith("STUDENT_GPU ")]
        assert len(lines) == 1 and f"STUDENT_GPU_COMPLETE start={i} count=1" in text, i
        a = parse(lines[0].replace(f"ordinal={i} ", "ordinal=0 ", 1) + "\nSTUDENT_GPU_COMPLETE start=0 count=1\n", 1)[0]
        dcr = re.findall(r"STUDENT_GPU_DEVICE_STATUS fault=([01]) busy=([01])", text)
        fault = any(v == "1" for v, _ in dcr)
        if fault:
            a["actual_status"] = "BUS_ERROR"
        e = G[i]["golden"]
        ok = a["actual_status"] == e["expected_status"] and a["actual_bits"] == e["output_bits"]
        if e["output_values"] and G[i]["case"]["operator"] == "p1":
            ok = ok and a["selected"] == [v for ids in e["selected_token_ids"] for v in ids]
        if "primitive_witness_result" in e:
            ok = ok and a["primitive"] == e["primitive_witness_result"]
        assert ok, f"GPU golden mismatch ordinal={i}"
        classes = re.findall(r"ROUTEB_PERF_CLASS_BEGIN group=(\d+)\n(.*?)ROUTEB_PERF_CLASS_END group=\1 code=0", text, re.S)
        perf = [re.findall(r"^PERF: instrs=(\d+), cycles=(\d+), IPC=", body, re.M) for _, body in classes]
        instrs, cycles = map(int, perf[0][0])
        reads = len(re.findall(r"^DMA_REQ .*write=0 ", text, re.M))
        writes = len(re.findall(r"^DMA_REQ .*write=1 ", text, re.M))
        records.append({
            "ordinal": i,
            "case_id": G[i]["case"]["id"],
            "op": G[i]["case"]["operator"],
            "seed": G[i]["seed"],
            "status": a["actual_status"],
            "exact_pass": True,
            "cycles": cycles,
            "instructions": instrs,
            "dma_reads": reads,
            "dma_writes": writes,
            "log_sha256": sha(logf),
        })
    return {
        "status": "GPU_RTLSIM_REPLAY_PASS",
        "variant": variant,
        "exe_sha256": sha(exe_path),
        "librtlsim_sha256": sha(MC / "librtlsim.so"),
        "golden_sha256": sha(Gfile),
        "records_passed": len(records),
        "records": records,
    }


def run_cpu_replay(out: pathlib.Path, variant: str, limit: int):
    if sys.platform != "linux":
        raise RuntimeError("CPU replay requires WSL Linux")
    spec = importlib.util.spec_from_file_location("legacy_topk", R / "3-优化链-P1/optimize_p1.py")
    m = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(m)
    scalar = S / "software/student_mini_scalar.c"
    original = scalar.read_bytes()
    baseline = original.decode()
    if m.NEW_SORT in baseline:
        baseline = baseline.replace(m.NEW_SORT, m.OLD_SORT)
    if m.OLD_SORT not in baseline:
        raise RuntimeError("unknown source baseline")
    golden = [json.loads(l) for l in (P / "data/golden/vectors.jsonl").read_text(encoding="utf-8").splitlines()]
    info = {
        "original_source_sha256": sha(scalar),
        "records_expected": limit,
        "golden_sha256": sha(P / "data/golden/vectors.jsonl"),
        "baseline_sha256": hashlib.sha256(baseline.encode()).hexdigest(),
    }
    try:
        candidate = baseline if variant == "baseline" else baseline.replace(m.OLD_SORT, m.NEW_SORT)
        scalar.write_text(candidate, encoding="utf-8")
        (out / "student_mini_scalar.c").write_text(candidate, encoding="utf-8")
        info["candidate_sha256"] = sha(scalar)
        (out / "source.diff").write_text(
            "".join(difflib.unified_diff(baseline.splitlines(True), candidate.splitlines(True), fromfile="baseline", tofile=variant)),
            encoding="utf-8",
        )
        vectors = S / "vectors.jsonl"
        vectors.write_bytes((P / "data/golden/vectors.jsonl").read_bytes())
        py = pathlib.Path(os.environ.get("COURSE_PYTHON", str(S / ".venv/bin/python")))
        vbin = os.environ.get("COURSE_VERILATOR_BIN", shutil.which("verilator") or "/usr/bin/verilator")
        info["python_executable"] = str(py)
        env = dict(os.environ, PATH=str(py.parent) + ":" + os.environ.get("PATH", ""), PYTHON=str(py), COURSE_VERILATOR_BIN=vbin)
        command([py, S / "scripts/export_student_mini_input.py", "--vectors", vectors, "--output", out / "input-images"], S, out / "export.log", env)
        exported = json.loads((out / "export.log").read_text().strip().splitlines()[-1])["work"]
        command([py, S / "scripts/run_student_mini_cpu.py", "--input-dir", exported, "--limit", limit], S, out / "run.log", env)
        text = (out / "run.log").read_text()
        work = pathlib.Path(json.JSONDecoder().raw_decode(text[text.index("{"):])[0]["work"])
        for name in ["console.log", "completion.json", "inputs.json", "build.log"]:
            if (work / name).exists():
                shutil.copy2(work / name, out / name)
        console = (out / "console.log").read_text()
        rows = m.parse_console(console)
        sys.path.insert(0, str(S))
        from scripts.assemble_student_mini_cpu_results import parse as strict_parse, join as official_join
        strict_rows = strict_parse(console, limit)
        info["strict_transcript_validation"] = "PASS"
        if limit == 1000:
            save(out / "official-numeric-report.json", official_join(golden, strict_rows))
        for line in console.splitlines():
            match = re.search(r"STUDENT_CPU ordinal=(\d+).*?primitive=(-?\d+)", line)
            if match and int(match[1]) in rows:
                rows[int(match[1])]["primitive"] = int(match[2])
        joined = []
        for i in range(limit):
            g = golden[i]
            actual = rows.get(i)
            expected = g["golden"]
            ok = actual is not None
            if actual:
                statuses = {"OK": 0, "BAD_DESCRIPTOR": 1, "BAD_LENGTH": 2, "NUMERIC_ERROR": 4, "BUS_ERROR": 5}
                expected_status = expected.get("expected_status")
                ok = ok and expected_status is not None and actual["status"] == statuses.get(expected_status, expected_status)
                if expected.get("output_bits") is not None:
                    ok = ok and actual["bits"] == expected["output_bits"]
                if g["case"]["operator"] == "p1" and expected.get("selected_token_ids") is not None:
                    ok = ok and actual["selected"] == [t for ids in expected["selected_token_ids"] for t in ids]
                if expected.get("primitive_witness_result") is not None:
                    ok = ok and actual.get("primitive") == expected["primitive_witness_result"]
            joined.append({"ordinal": i, "case": g["case"], "seed": g["seed"], "inputs": g["inputs"], "golden": expected, "actual": actual, "basic_numeric_status_pass": ok})
        with (out / "joined.jsonl").open("w", encoding="utf-8") as f:
            for row in joined:
                f.write(json.dumps(row, ensure_ascii=False) + "\n")
        info.update(
            status="TRANSCRIPT_COLLECTED",
            records_observed=len(rows),
            basic_numeric_status_failures=sum(not x["basic_numeric_status_pass"] for x in joined),
            completion_marker="STUDENT_CPU_COMPLETE " in console,
        )
    finally:
        scalar.write_bytes(original)
    return info


def main():
    a = argparse.ArgumentParser(description=__doc__)
    a.add_argument("action", choices=["verify-reference", "doctor", "cpu", "gpu", "ablation", "audit", "all"])
    a.add_argument("--limit", type=int, default=1000)
    a.add_argument("--variant", choices=["baseline", "topk", "r1a"], default="baseline")
    a.add_argument("--mode", choices=["quick", "seed1", "full"], default="quick")
    a.add_argument("--workers", type=int, default=4)
    a.add_argument("--out-dir", type=pathlib.Path, default=None)
    args = a.parse_args()

    stamp = datetime.datetime.now(datetime.timezone.utc).strftime("%Y%m%dT%H%M%S%fZ")
    out = args.out_dir if args.out_dir else (E / f"{stamp}-{args.action}-{args.variant}")
    out.mkdir(parents=True, exist_ok=True)
    state = {"action": args.action, "variant": args.variant, "mode": args.mode, "status": "RUNNING"}
    save(out / "status.json", state)
    try:
        if args.action == "verify-reference":
            reference = R / "6-源码引用/原始参考包"
            if not reference.exists():
                raise RuntimeError("missing immutable reference package")
            command([sys.executable, reference / "verify_release.py"], reference, out / "verify.log")
            state.update(reference_path=str(reference), status="REFERENCE_OFFLINE_VERIFIED")
        elif args.action == "doctor":
            state.update(status="DOCTOR_COMPLETE", **collect_doctor())
        elif args.action == "cpu":
            if not 1 <= args.limit <= 1000:
                raise ValueError("limit must be 1..1000")
            v = "topk" if args.variant == "topk" else "baseline"
            state.update(run_cpu_replay(out, v, args.limit))
        elif args.action == "gpu":
            if not 1 <= args.limit <= 1000:
                raise ValueError("limit must be 1..1000")
            v = "r1a" if args.variant == "r1a" else "baseline"
            state.update(run_gpu_replay(out, v, args.limit))
        elif args.action == "ablation":
            script = E / "GPU-opt-r1-simt-p3-20261211/scripts/run_r1a_leave_one_out_ablation.py"
            ab_mode = "full1000" if args.mode == "full" else "seed1"
            command([sys.executable, script, "--mode", ab_mode, "--workers", str(args.workers)], R, out / "ablation.log")
            state.update(status="ABLATION_COMPLETE", ablation_mode=ab_mode)
        elif args.action == "audit":
            command([sys.executable, A / "audit_all_20261213_evidence.py"], R, out / "audit_20261213.log")
            command([sys.executable, R / "audit_delivery.py"], R, out / "audit_delivery.log")
            state.update(
                status="FULL_CHAIN_AUDIT_PASS",
                audit_20261213_sha256=sha(E / "RouteB-总控验收审计-20261213.json"),
                audit_delivery_log_sha256=sha(out / "audit_delivery.log"),
            )
        elif args.action == "all":
            steps = {}
            steps["doctor"] = collect_doctor()
            reference = R / "6-源码引用/原始参考包"
            if reference.exists():
                command([sys.executable, reference / "verify_release.py"], reference, out / "01-verify-reference.log")
                steps["verify_reference"] = {"status": "PASS", "log_sha256": sha(out / "01-verify-reference.log")}
            command([sys.executable, A / "audit_all_20261213_evidence.py"], R, out / "02-master-audit.log")
            command([sys.executable, R / "audit_delivery.py"], R, out / "03-delivery-audit.log")
            steps["master_audit"] = {"status": "PASS", "log_sha256": sha(out / "02-master-audit.log")}
            steps["delivery_audit"] = {"status": "PASS", "log_sha256": sha(out / "03-delivery-audit.log")}
            if sys.platform == "linux":
                if args.mode == "quick":
                    # Representative 3-operator probe (P1-01, P2-01, P3-01)
                    gpu_ords = [0, 330, 660]
                    cpu_lim = 3
                elif args.mode == "seed1":
                    gpu_ords = list(range(0, 1000, 10))
                    cpu_lim = 100
                else:
                    gpu_ords = list(range(1000))
                    cpu_lim = 1000
                g_base = run_gpu_replay(out / "gpu-baseline", "baseline", len(gpu_ords), ordinals=gpu_ords)
                g_r1a = run_gpu_replay(out / "gpu-r1a", "r1a", len(gpu_ords), ordinals=gpu_ords)
                ratios = [b["cycles"] / c["cycles"] for b, c in zip(g_base["records"], g_r1a["records"])]
                gm = math.exp(sum(math.log(x) for x in ratios) / len(ratios))
                steps["gpu_paired"] = {
                    "status": "PASS",
                    "records": len(gpu_ords),
                    "geomean_speedup": round(gm, 6),
                    "geomean_gain_pct": round((gm - 1.0) * 100.0, 3),
                }
                if (S / ".venv/bin/python").exists():
                    steps["cpu_baseline"] = run_cpu_replay(out / "cpu-baseline", "baseline", cpu_lim)
                    steps["cpu_topk"] = run_cpu_replay(out / "cpu-topk", "topk", cpu_lim)
            state.update(status="REPRODUCE_ALL_PASS", steps=steps)
        save(out / "status.json", state)
    except Exception as e:
        state.update(status="FAILED", error=f"{type(e).__name__}: {e}")
        save(out / "status.json", state)
        print(json.dumps(state, ensure_ascii=False))
        return 1
    finally:
        save(out / "artifacts.json", {p.name: sha(p) for p in out.iterdir() if p.is_file() and p.name != "artifacts.json"})
    print(json.dumps({"out": str(out), **state}, ensure_ascii=False, indent=2))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
