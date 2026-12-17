"""Resumable RTLSIM verification & benchmark board for GPU Round-1 optimization."""
import argparse
import concurrent.futures
import fcntl
import hashlib
import json
import math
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
OUT_ROOT = E / "GPU-opt-r1-simt-p3-20261211"

sys.path.insert(0, str(A))
from qualification_resource_guard import prepare, join, snapshot
from restore_locked_host_cache import restore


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


def summarize_records(records_list):
    by_op = {}
    for op in ("p1", "p2", "p3"):
        sub = [r for r in records_list if r["op"] == op]
        sp = [r["speedup"] for r in sub]
        gm = geomean(sp)
        by_op[op] = {
            "count": len(sub),
            "geomean_speedup": round(gm, 6) if gm else None,
            "geomean_gain_pct": round((gm - 1.0) * 100.0, 3) if gm else None,
            "geomean_cycle_reduction_pct": round((1.0 - 1.0 / gm) * 100.0, 3) if gm else None,
            "max_speedup": round(max(sp), 4) if sp else None,
            "min_speedup": round(min(sp), 4) if sp else None,
        }
    all_sp = [r["speedup"] for r in records_list]
    overall_gm = geomean(all_sp)
    reg_gt0 = [r for r in records_list if r["cycles"] > r["parent_cycles"]]
    reg_gt5 = [r for r in records_list if r["cycles_regress_over_5_percent"]]
    max_reg_pct = max(((r["cycles"] / r["parent_cycles"] - 1.0) * 100.0 for r in records_list), default=0.0)
    return {
        "completed": len(records_list),
        "overall_geomean_speedup": round(overall_gm, 6) if overall_gm else None,
        "overall_geomean_gain_pct": round((overall_gm - 1.0) * 100.0, 3) if overall_gm else None,
        "overall_geomean_cycle_reduction_pct": round((1.0 - 1.0 / overall_gm) * 100.0, 3) if overall_gm else None,
        "by_operator": by_op,
        "regressions_gt_0_count": len(reg_gt0),
        "regressions_gt_5_count": len(reg_gt5),
        "max_cycle_regression_pct": round(max_reg_pct, 3),
        "regressions_gt_5_cases": [
            {"ordinal": r["ordinal"], "case_id": r["case_id"], "seed": r["seed"], "pct": round((r["cycles"] / r["parent_cycles"] - 1.0) * 100.0, 3)}
            for r in reg_gt5[:20]
        ],
    }


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--variant", required=True)
    ap.add_argument("--mode", choices=["seed1", "full1000"], default="seed1")
    ap.add_argument("--workers", type=int, default=2)
    ap.add_argument("--out-dir", type=Path, default=None)
    args = ap.parse_args()

    prepare()
    join()

    vdir = OUT_ROOT / args.variant
    exe_path = vdir / "student_mini"
    src_cu = vdir / "student_mini.cu"
    assert exe_path.exists() and src_cu.exists(), f"missing candidate build in {vdir}"

    O = args.out_dir if args.out_dir else (OUT_ROOT / f"board-{args.variant}")
    O.mkdir(parents=True, exist_ok=True)
    lockf = (O / ".driver.lock").open("a+")
    fcntl.flock(lockf, fcntl.LOCK_EX | fcntl.LOCK_NB)

    BASE = E / "GPU同硬件全1000-20261108"
    qualified = json.loads((BASE / "验收结论.json").read_text())
    assert qualified["status"] == "SAME_HARDWARE_1000_REPLAY_INDEPENDENTLY_SEALED"
    assert sha256_file(BASE / "status.json") == qualified["status_sha256"]
    parent_map = {r["ordinal"]: r for r in json.loads((BASE / "status.json").read_text())["records"]}

    T = json.loads((R / "9-GPU复现/整机DMA重建/trace-build/completion.json").read_text())
    W = Path(T["work"])
    MC = R / "8-本轮实验/GPU单轮多类计数运行库-20261108/runtime"
    cache_dir = R / "8-本轮实验/GPU锁定编译器内存缓存-20261108"
    C = restore(json.loads((cache_dir / "cache.json").read_text()), cache_dir)

    S = R / "student-mini-v1-cpu-gpu/sources"
    sys.path.insert(0, str(S))
    from scripts.assemble_student_mini_gpu_results import parse

    Gfile = S.parent / "data/golden/vectors.jsonl"
    G = [json.loads(t) for t in Gfile.read_text().splitlines()]
    meta = json.loads((W / "build.json").read_text())
    old_prefix = "/mnt/c/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
    I = Path(meta["input_directory"].replace(old_prefix, str(R)))
    inputs_bin = I / "inputs.bin"
    blob = inputs_bin.read_bytes()
    assert len(blob) == 1936 * 1000

    bindings = {
        str(Path(__file__).resolve()): sha256_file(Path(__file__).resolve()),
        str(src_cu): sha256_file(src_cu),
        str(exe_path): sha256_file(exe_path),
        str(BASE / "status.json"): sha256_file(BASE / "status.json"),
        str(BASE / "验收结论.json"): sha256_file(BASE / "验收结论.json"),
        str(Gfile): sha256_file(Gfile),
        str(inputs_bin): sha256_file(inputs_bin),
    }
    for name in ("libvortex.so", "librtlsim.so", "libvortex-rtlsim.so"):
        bindings[str(MC / name)] = sha256_file(MC / name)

    pocl_cache = vdir / "pocl-cache"
    pocl_cache.mkdir(parents=True, exist_ok=True)
    command = (
        (W / "run-command.sh")
        .read_text()
        .replace(old_prefix, str(R))
        .replace("LD_LIBRARY_PATH=", f"LD_LIBRARY_PATH={C}:{MC}:", 1)
        .replace("./student_mini", str(exe_path))
    )

    ordinals = list(range(0, 1000, 10)) if args.mode == "seed1" else list(range(1000))
    status_path = O / "status.json"
    prev = json.loads(status_path.read_text()) if status_path.exists() else None
    saved = {r["ordinal"]: r for r in prev.get("records", [])} if prev else {}
    if prev:
        for k, v in bindings.items():
            if k in prev.get("bindings", {}):
                assert prev["bindings"][k] == v, f"binding mismatch for {k}"
        hist = O / "resume-history"
        hist.mkdir(exist_ok=True)
        (hist / f"{time.time_ns()}.json").write_text(json.dumps(prev, indent=2))

    state = {
        "status": "RUNNING",
        "variant": args.variant,
        "mode": args.mode,
        "expected_records": len(ordinals),
        "formal_promotion": "PENDING_EVIDENCE_REVIEW",
        "bindings": bindings,
        "summary": {},
        "records": [],
    }
    records = {}
    start = time.monotonic()

    def validate(i, log_path, seconds, reused):
        text = log_path.read_text(errors="replace")
        lines = [l for l in text.splitlines() if l.startswith("STUDENT_GPU ")]
        assert len(lines) == 1 and lines[0].startswith(f"STUDENT_GPU ordinal={i} ") and f"STUDENT_GPU_COMPLETE start={i} count=1" in text, (i, len(lines))
        a = parse(lines[0].replace(f"ordinal={i} ", "ordinal=0 ", 1) + "\nSTUDENT_GPU_COMPLETE start=0 count=1\n", 1)[0]
        dcr = re.findall(r"STUDENT_GPU_DEVICE_STATUS fault=([01]) busy=([01])", text)
        assert dcr and all(b == "0" for _, b in dcr), (i, dcr)
        fault = any(v == "1" for v, _ in dcr)
        if fault:
            assert a["actual_status"] == "UNSUPPORTED_BUS_INJECTION", (i, a["actual_status"])
            a["actual_status"] = "BUS_ERROR"
        e = G[i]["golden"]
        assert a["actual_status"] == e["expected_status"] and a["actual_bits"] == e["output_bits"], ("numeric mismatch", i, a["actual_status"], e["expected_status"])
        if e["output_values"] and G[i]["case"]["operator"] == "p1":
            assert a["selected"] == [v for ids in e["selected_token_ids"] for v in ids], ("selected mismatch", i)
        if "primitive_witness_result" in e:
            assert a["primitive"] == e["primitive_witness_result"], ("primitive mismatch", i)

        classes = re.findall(
            r"ROUTEB_PERF_CLASS_BEGIN group=(\d+)\n(.*?)ROUTEB_PERF_CLASS_END group=\1 code=0",
            text,
            re.S,
        )
        assert [x[0] for x in classes] == ["0", "4", "7"], (i, classes)
        perf = [re.findall(r"^PERF: instrs=(\d+), cycles=(\d+), IPC=", body, re.M) for _, body in classes]
        assert len(perf[0]) == 1 and all(x == perf[0] for x in perf), (i, perf)
        instrs, cycles = map(int, perf[0][0])
        assert cycles > 0

        reads = len(re.findall(r"^DMA_REQ .*write=0 ", text, re.M))
        writes = len(re.findall(r"^DMA_REQ .*write=1 ", text, re.M))
        mem = re.findall(r"PERF: memory: reqs=(\d+) \(r=(\d+), w=(\d+)\)", text)
        assert len(mem) == 1 and tuple(map(int, mem[0])) == (reads + writes, reads, writes), (i, mem, reads, writes)

        ptext = (BASE / f"{i:04d}.log").read_text(errors="replace")
        pr = len(re.findall(r"^DMA_REQ .*write=0 ", ptext, re.M))
        pw = len(re.findall(r"^DMA_REQ .*write=1 ", ptext, re.M))
        pc = parent_map[i]["cycles"]
        ratio = cycles / pc
        return {
            "ordinal": i,
            "case_id": G[i]["case"]["id"],
            "op": G[i]["case"]["operator"],
            "seed": G[i]["seed"],
            "status": a["actual_status"],
            "source": "rtlsim",
            "exact_pass": True,
            "device_fault": fault,
            "cycles": cycles,
            "instructions": instrs,
            "parent_cycles": pc,
            "parent_instructions": parent_map[i]["instructions"],
            "speedup": pc / cycles,
            "cycle_reduction_pct": 100.0 * (1.0 - ratio),
            "cycles_regress_over_5_percent": ratio > 1.05,
            "external_read_beats": reads,
            "external_write_beats": writes,
            "parent_read_beats": pr,
            "parent_write_beats": pw,
            "external_total_beat_change_pct": 100.0 * ((reads + writes) / (pr + pw) - 1.0) if (pr + pw) else None,
            "input_record_sha256": hashlib.sha256(blob[i * 1936:(i + 1) * 1936]).hexdigest(),
            "seconds": round(seconds, 2),
            "reused": reused,
            "log_sha256": sha256_file(log_path),
        }

    def save():
        rec_list = [records[i] for i in sorted(records)]
        state["records"] = rec_list
        state["summary"] = summarize_records(rec_list)
        state["elapsed_seconds"] = round(time.monotonic() - start, 2)
        state["resources"] = snapshot()
        tmp = O / "status-writing.tmp"
        tmp.write_text(json.dumps(state, ensure_ascii=False, indent=2), encoding="utf-8")
        os.replace(tmp, status_path)

    def run_one(i):
        log_path = O / f"{i:04d}.log"
        cwd = O / "isolated-work" / f"{i:04d}"
        cwd.mkdir(parents=True, exist_ok=True)
        t0 = time.monotonic()
        cmd = command.replace("@OPTS@", shlex.join([str(inputs_bin), str(i), "1"]))
        with log_path.open("w") as log:
            p = subprocess.Popen(
                ["bash", "-c", cmd],
                cwd=cwd,
                env=dict(
                    os.environ,
                    POCL_CACHE_DIR=str(pocl_cache),
                    VORTEX_PROFILING="0",
                    VORTEX_CP_POLL_TIMEOUT_S="180",
                    ROUTEB_MULTI_PERF="1",
                ),
                stdout=log,
                stderr=subprocess.STDOUT,
                start_new_session=True,
            )
            try:
                code = p.wait(timeout=300)
            except subprocess.TimeoutExpired:
                os.killpg(p.pid, signal.SIGTERM)
                p.wait()
                raise RuntimeError(f"timeout ordinal={i}")
        assert code == 0, ("process failed", i, code)
        return validate(i, log_path, time.monotonic() - t0, False)

    try:
        for i in ordinals:
            f = O / f"{i:04d}.log"
            if i in saved and f.exists() and sha256_file(f) == saved[i]["log_sha256"]:
                records[i] = validate(i, f, saved[i]["seconds"], True)
            elif f.exists():
                h = O / "interrupted-logs"
                h.mkdir(exist_ok=True)
                f.rename(h / f"{f.stem}-{time.time_ns()}.log")
        save()
        print(json.dumps({"validated_saved": len(records), "target": len(ordinals)}), flush=True)

        todo = iter(i for i in ordinals if i not in records)
        with concurrent.futures.ThreadPoolExecutor(max_workers=args.workers) as pool:
            pending = {}
            for _ in range(args.workers):
                nxt = next(todo, None)
                if nxt is not None:
                    pending[pool.submit(run_one, nxt)] = nxt
            while pending:
                done, _ = concurrent.futures.wait(pending, return_when=concurrent.futures.FIRST_COMPLETED)
                for fut in done:
                    idx = pending.pop(fut)
                    records[idx] = fut.result()
                    if len(records) % 5 == 0 or len(records) == len(ordinals):
                        save()
                    if len(records) % 10 == 0 or len(records) == len(ordinals):
                        s = summarize_records([records[k] for k in sorted(records)])
                        print(
                            f"[{args.variant}/{args.mode}] {len(records)}/{len(ordinals)} PASS | "
                            f"overall={s['overall_geomean_gain_pct']}% | "
                            f"P1={s['by_operator']['p1']['geomean_gain_pct']}% "
                            f"P2={s['by_operator']['p2']['geomean_gain_pct']}% "
                            f"P3={s['by_operator']['p3']['geomean_gain_pct']}% | "
                            f"reg>5%={s['regressions_gt_5_count']}",
                            flush=True,
                        )
                    if not (O / "STOP_AFTER_CURRENT").exists():
                        nxt = next(todo, None)
                        if nxt is not None:
                            pending[pool.submit(run_one, nxt)] = nxt

        if len(records) == len(ordinals):
            state["status"] = "SEED1_100_PASS" if args.mode == "seed1" else "FULL_1000_PASS"
        else:
            state["status"] = "CHECKPOINT_STOP_REQUESTED"
        save()
    except Exception as ex:
        state.update(status="FAILED", error=f"{type(ex).__name__}: {ex}")
        save()
        raise

    print("FINAL_SUMMARY", json.dumps({k: v for k, v in state.items() if k not in ("records", "bindings", "resources")}, ensure_ascii=False, indent=2), flush=True)


if __name__ == "__main__":
    main()
