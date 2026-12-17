"""Strict single-factor Leave-One-Out (LOO) ablation & regression suite for GPU r1a-scalar-hoist
on locked Vortex RTLSIM (librtlsim.so).

Each variant starts from the exact sealed r1a-scalar-hoist/student_mini.cu and disables ONLY ONE
optimization factor at a time, preserving all other lines verbatim. Pre-registered quantitative
predictions are compared directly against real RTLSIM measurements (cycles, dynamic instructions,
DMA read/write beats, bit-exactness against frozen data/golden/vectors.jsonl).
"""
from __future__ import annotations

import argparse
import concurrent.futures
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

R = Path(__file__).resolve().parents[3]
A = R / "7-审计与验收"
E = R / "8-本轮实验"
OUT_ROOT = E / "GPU-opt-r1-simt-p3-20261211"
LOO_ROOT = OUT_ROOT / "ablation-leave-one-out"

sys.path.insert(0, str(A))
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


def must_replace(src: str, old: str, new: str, tag: str) -> str:
    cnt = src.count(old)
    assert cnt == 1, f"[{tag}] expected 1 occurrence of snippet, got {cnt}: {old[:80]!r}"
    return src.replace(old, new, 1)


def make_no_scale_hoist(src: str) -> str:
    # Revert hoisted unpack_q511_scale / scale_q511_fast / unpack_rq8_scale / rq8_fast in P1/P2/P3
    s = must_replace(
        src,
        "        float sc21_f = real(p, 21), sc22_f = real(p, 22);\n"
        "        unpacked_q511_scale sc21 = unpack_q511_scale(sc21_f);",
        "        float sc21_f = real(p, 21), sc22_f = real(p, 22);",
        "no_scale_hoist.p12_decl",
    )
    s = must_replace(
        s,
        "                    if (sc21.valid) score = scale_q511_fast(dot12(x + row * 12, keys + token * 12), &sc21);\n"
        "                    else course_gpu_int32_scale_to_q5_11(dot12(x + row * 12, keys + token * 12), sc21_f, &score);",
        "                    course_gpu_int32_scale_to_q5_11(dot12(x + row * 12, keys + token * 12), sc21_f, &score);",
        "no_scale_hoist.p12_call",
    )
    s = must_replace(
        s,
        "        unpacked_q511_scale sc_g = unpack_q511_scale(raw_g);\n"
        "        unpacked_q511_scale sc_u = unpack_q511_scale(raw_u);\n"
        "        unpacked_rq8_scale sc_rq = unpack_rq8_scale(raw_rq);",
        "        /* LOO: scale hoist disabled */",
        "no_scale_hoist.p3_decl",
    )
    s = must_replace(
        s,
        "                if (sc_g.valid) g = scale_q511_fast(dg, &sc_g);\n"
        "                else course_gpu_int32_scale_to_q5_11(dg, raw_g, &g);\n"
        "                if (sc_u.valid) u = scale_q511_fast(du, &sc_u);\n"
        "                else course_gpu_int32_scale_to_q5_11(du, raw_u, &u);\n"
        "                int64_t prod = (int64_t)course_gpu_silu_q11(g) * u;\n"
        "                if (sc_rq.valid) intermediate[j] = rq8_fast(prod, &sc_rq);\n"
        "                else course_gpu_q22_requantize_int8(prod, raw_rq, &intermediate[j]);",
        "                course_gpu_int32_scale_to_q5_11(dg, raw_g, &g);\n"
        "                course_gpu_int32_scale_to_q5_11(du, raw_u, &u);\n"
        "                int64_t prod = (int64_t)course_gpu_silu_q11(g) * u;\n"
        "                course_gpu_q22_requantize_int8(prod, raw_rq, &intermediate[j]);",
        "no_scale_hoist.p3_calls",
    )
    return s


def make_no_rne15(src: str) -> str:
    s = must_replace(
        src,
        "    s->sum = (int32_t)rne15((int64_t)s->sum * a) + b;\n"
        "    for (unsigned j = 0; j < 8; ++j) s->value[j] = rne15(s->value[j] * a) + (int32_t)v[j] * b;",
        "    s->sum = (int32_t)rne((int64_t)s->sum * a, 32768) + b;\n"
        "    for (unsigned j = 0; j < 8; ++j) s->value[j] = rne(s->value[j] * a, 32768) + (int32_t)v[j] * b;",
        "no_rne15.update",
    )
    s = must_replace(
        s,
        "    a->sum = (int32_t)(rne15((int64_t)a->sum * x) + rne15((int64_t)b->sum * y));\n"
        "    for (unsigned j = 0; j < 8; ++j) a->value[j] = rne15(a->value[j] * x) + rne15(b->value[j] * y);",
        "    a->sum = (int32_t)(rne((int64_t)a->sum * x, 32768) + rne((int64_t)b->sum * y, 32768));\n"
        "    for (unsigned j = 0; j < 8; ++j) a->value[j] = rne(a->value[j] * x, 32768) + rne(b->value[j] * y, 32768);",
        "no_rne15.merge",
    )
    return s


def make_no_dot_unroll(src: str) -> str:
    loop_dot = (
        "__device__ static int32_t dot_loop(const int8_t *a, const int8_t *b, unsigned n) {\n"
        "    int32_t sum = 0;\n"
        "    for (unsigned j = 0; j < n; ++j) sum += (int32_t)a[j] * b[j];\n"
        "    return sum;\n"
        "}\n"
        "__device__ static inline int32_t dot8(const int8_t *a, const int8_t *b) { return dot_loop(a, b, 8); }\n"
        "__device__ static inline int32_t dot12(const int8_t *a, const int8_t *b) { return dot_loop(a, b, 12); }\n"
        "__device__ static inline int32_t dot16(const int8_t *a, const int8_t *b) { return dot_loop(a, b, 16); }"
    )
    old_dot = (
        "__device__ static inline int32_t dot8(const int8_t *a, const int8_t *b) {\n"
        "    return (int32_t)a[0]*b[0] + (int32_t)a[1]*b[1] + (int32_t)a[2]*b[2] + (int32_t)a[3]*b[3]\n"
        "         + (int32_t)a[4]*b[4] + (int32_t)a[5]*b[5] + (int32_t)a[6]*b[6] + (int32_t)a[7]*b[7];\n"
        "}\n"
        "__device__ static inline int32_t dot12(const int8_t *a, const int8_t *b) {\n"
        "    return dot8(a, b)\n"
        "         + (int32_t)a[8]*b[8] + (int32_t)a[9]*b[9] + (int32_t)a[10]*b[10] + (int32_t)a[11]*b[11];\n"
        "}\n"
        "__device__ static inline int32_t dot16(const int8_t *a, const int8_t *b) {\n"
        "    return dot8(a, b) + dot8(a + 8, b + 8);\n"
        "}"
    )
    return must_replace(src, old_dot, loop_dot, "no_dot_unroll")


def make_no_topk_select(src: str) -> str:
    old_topk = (
        "                unsigned limit = count < k ? count : k;\n"
        "                for (unsigned i = 0; i < limit; ++i) {\n"
        "                    unsigned best = i;\n"
        "                    for (unsigned j = i + 1; j < visible; ++j)\n"
        "                        if (scores[ids[j]] > scores[ids[best]] || (scores[ids[j]] == scores[ids[best]] && ids[j] < ids[best]))\n"
        "                            best = j;\n"
        "                    if (best != i) { unsigned t = ids[i]; ids[i] = ids[best]; ids[best] = t; }\n"
        "                }"
    )
    new_topk = (
        "                for (unsigned i = 0; i < visible; ++i)\n"
        "                    for (unsigned j = i + 1; j < visible; ++j)\n"
        "                        if (scores[ids[j]] > scores[ids[i]] || (scores[ids[j]] == scores[ids[i]] && ids[j] < ids[i])) {\n"
        "                            unsigned t = ids[i]; ids[i] = ids[j]; ids[j] = t;\n"
        "                        }"
    )
    return must_replace(src, old_topk, new_topk, "no_topk_select")


def make_no_word_zero(src: str) -> str:
    return must_replace(
        src,
        "    uint32_t *rw = (uint32_t *)r;\n"
        "    for (unsigned z = 0; z < sizeof(*r) / 4; ++z) rw[z] = 0;",
        "    for (unsigned zero = 0; zero < sizeof(*r); ++zero) ((uint8_t *)r)[zero] = 0;",
        "no_word_zero",
    )


def make_no_route_zero_skip(src: str) -> str:
    old_rz = (
        "            if (route == 0.0f) {\n"
        "                for (unsigned j = 0; j < 16; ++j) r->output[r->count++] = 0;\n"
        "            } else {\n"
        "                for (unsigned j = 0; j < 16; ++j) {\n"
        "                    int32_t acc = dot16(intermediate, dbase + j * 16);\n"
        "                    r->output[r->count++] = course_gpu_bf16_rne_bits((float)acc * scale);\n"
        "                }\n"
        "            }"
    )
    new_rz = (
        "            for (unsigned j = 0; j < 16; ++j) {\n"
        "                int32_t acc = dot16(intermediate, dbase + j * 16);\n"
        "                r->output[r->count++] = route == 0.0f ? 0 : course_gpu_bf16_rne_bits((float)acc * scale);\n"
        "            }"
    )
    return must_replace(src, old_rz, new_rz, "no_route_zero_skip")


def make_no_static_inline(src: str) -> str:
    # Remove explicit inline hint on helper functions while keeping all r1a algorithmic changes
    s = src
    for old, new in [
        ("__host__ __device__ static inline uint32_t gpu_float_bits", "__host__ __device__ __attribute__((noinline)) static uint32_t gpu_float_bits"),
        ("__host__ __device__ static inline uint16_t course_gpu_bf16_rne_bits", "__host__ __device__ __attribute__((noinline)) static uint16_t course_gpu_bf16_rne_bits"),
        ("__host__ __device__ static inline uint16_t course_gpu_exp_neg_q15", "__host__ __device__ __attribute__((noinline)) static uint16_t course_gpu_exp_neg_q15"),
        ("__host__ __device__ static inline int16_t course_gpu_silu_q11", "__host__ __device__ __attribute__((noinline)) static int16_t course_gpu_silu_q11"),
        ("__device__ static inline uint32_t word(", "__device__ __attribute__((noinline)) static uint32_t word("),
        ("__device__ static inline float real(", "__device__ __attribute__((noinline)) static float real("),
        ("__device__ static inline int valid_scale(", "__device__ __attribute__((noinline)) static int valid_scale("),
        ("__device__ static inline int64_t rne(", "__device__ __attribute__((noinline)) static int64_t rne("),
        ("__device__ static inline int64_t rne15(", "__device__ __attribute__((noinline)) static int64_t rne15("),
        ("__device__ static inline void update(", "__device__ __attribute__((noinline)) static void update("),
        ("__device__ static inline void merge(", "__device__ __attribute__((noinline)) static void merge("),
    ]:
        s = must_replace(s, old, new, "no_static_inline")
    return s


FACTORS = [
    {
        "name": "ablate_no_scale_hoist",
        "disabled_factor": "Scale pre-unpacking hoist & O(1) shift RNE (scale_q511_fast / rq8_fast)",
        "transform": make_no_scale_hoist,
        "prediction": {
            "primary_target": "P3 (and minor P1/P2)",
            "expected_p3_gain_drop_pp": "10.0 to 16.0 pp (largest single contributor)",
            "expected_p1_p2_gain_drop_pp": "0.5 to 2.5 pp",
            "expected_dma_effect": "Smaller .text when hoist helpers removed -> slight DMA beat decrease",
            "mechanism": "P3 invokes scale_to_q5_11 32x and rq8 16x per row inside the 16-channel loop; hoisting IEEE-754 exponent/mantissa unpacking and replacing O(b) shift-scan eliminates thousands of scalar ALU/branch instructions.",
        },
    },
    {
        "name": "ablate_no_rne15",
        "disabled_factor": "Fixed-denominator shift rounding rne15() in online softmax update/merge",
        "transform": make_no_rne15,
        "prediction": {
            "primary_target": "P1 & P2 only (zero impact on P3)",
            "expected_p3_gain_drop_pp": "-0.3 to +0.3 pp (zero call sites in P3)",
            "expected_p1_p2_gain_drop_pp": "2.5 to 5.5 pp (RV32IM lacks 64-bit hardware divider)",
            "expected_dma_effect": "Near-zero or slight change from helper size",
            "mechanism": "Each softmax update/merge executes 9-18 calls to rne(..., 32768); replacing 64-bit software division with right-shift-15 eliminates __udivdi3/__umoddi3 overhead exclusively in P1 and P2.",
        },
    },
    {
        "name": "ablate_no_dot_unroll",
        "disabled_factor": "Manually unrolled dot8/dot12/dot16 helpers",
        "transform": make_no_dot_unroll,
        "prediction": {
            "primary_target": "P1, P2, P3 (all three operators)",
            "expected_p3_gain_drop_pp": "1.0 to 4.5 pp",
            "expected_p1_p2_gain_drop_pp": "0.5 to 2.5 pp",
            "expected_dma_effect": "Smaller .text -> noticeable reduction in I-Cache cold-fetch DMA beats",
            "mechanism": "Unrolling removes loop counter/branch instructions across 8/12/16-element INT8 dot products, trading larger .text footprint (higher I-Cache cold DMA beats) for fewer executed instructions.",
        },
    },
    {
        "name": "ablate_no_topk_select",
        "disabled_factor": "Partial selection Top-K in P1 (replacing full O(N^2) sort)",
        "transform": make_no_topk_select,
        "prediction": {
            "primary_target": "P1 only (zero impact on P2/P3)",
            "expected_p3_gain_drop_pp": "-0.2 to +0.2 pp",
            "expected_p1_p2_gain_drop_pp": "P1 drops 0.1 to 1.0 pp; P2 ~0 pp",
            "expected_dma_effect": "Negligible",
            "mechanism": "P1 has visible <= 8 and k <= 4, so partial selection avoids unnecessary trailing comparisons only on P1.",
        },
    },
    {
        "name": "ablate_no_word_zero",
        "disabled_factor": "32-bit word zeroing of student_mini_result (replacing byte-by-byte loop)",
        "transform": make_no_word_zero,
        "prediction": {
            "primary_target": "Short/error cases across P1/P2/P3",
            "expected_p3_gain_drop_pp": "0.1 to 1.0 pp",
            "expected_p1_p2_gain_drop_pp": "0.1 to 1.0 pp",
            "expected_dma_effect": "Negligible",
            "mechanism": "Result struct is 88 bytes; 22 word stores vs 88 byte stores saves ~66 loop iterations on every single invocation, proportionally largest on short early-exit cases.",
        },
    },
    {
        "name": "ablate_no_route_zero_skip",
        "disabled_factor": "P3 zero route-weight fast-path skipping 16x16 down-projection",
        "transform": make_no_route_zero_skip,
        "prediction": {
            "primary_target": "P3 route==0 boundary cases only",
            "expected_p3_gain_drop_pp": "0.2 to 2.0 pp (concentrated on route==0 cases)",
            "expected_p1_p2_gain_drop_pp": "-0.2 to +0.2 pp (zero call sites in P1/P2)",
            "expected_dma_effect": "Negligible",
            "mechanism": "When route==0.0f in P3, skipping the 16x16 INT8 down-projection avoids 256 MACs and 16 BF16 conversions with bit-exact 0 output.",
        },
    },
    {
        "name": "ablate_no_static_inline",
        "disabled_factor": "Helper function inlining (forcing noinline on helper routines while keeping all algorithmic optimizations)",
        "transform": make_no_static_inline,
        "prediction": {
            "primary_target": "All operators (call/return overhead vs .text I-Cache footprint)",
            "expected_p3_gain_drop_pp": "1.0 to 6.0 pp",
            "expected_p1_p2_gain_drop_pp": "1.0 to 5.0 pp",
            "expected_dma_effect": "Significantly lower DMA beats than full r1a, proving +9.47% DMA increase comes from larger inlined .text cold fetches",
            "mechanism": "Controls for compiler-inlining / I-Cache hypothesis: proves algorithmic gains persist even without helper inlining, while isolating the exact DMA beat cost of code expansion.",
        },
    },
]


def summarize(records_list):
    by_op = {}
    for op in ("p1", "p2", "p3"):
        sub = [r for r in records_list if r["op"] == op]
        sp = [r["speedup"] for r in sub]
        gm = geomean(sp)
        by_op[op] = {
            "count": len(sub),
            "geomean_speedup": round(gm, 6) if gm else None,
            "geomean_gain_pct": round((gm - 1.0) * 100.0, 3) if gm else None,
        }
    all_sp = [r["speedup"] for r in records_list]
    overall_gm = geomean(all_sp)
    ok_recs = [r for r in records_list if r["status"] == "OK"]
    ok_instr_ratio = (
        sum(r["instructions"] for r in ok_recs) / sum(r["parent_instructions"] for r in ok_recs)
        if ok_recs
        else None
    )
    ok_base_beats = sum(r["parent_read_beats"] + r["parent_write_beats"] for r in ok_recs)
    ok_cand_beats = sum(r["external_read_beats"] + r["external_write_beats"] for r in ok_recs)
    ok_dma_delta_pct = (
        (ok_cand_beats / ok_base_beats - 1.0) * 100.0 if ok_base_beats else None
    )
    reg_gt0 = [r for r in records_list if r["cycles"] > r["parent_cycles"]]
    reg_gt5 = [r for r in records_list if r["cycles"] / r["parent_cycles"] > 1.05]
    max_reg_pct = max(((r["cycles"] / r["parent_cycles"] - 1.0) * 100.0 for r in records_list), default=0.0)
    return {
        "completed": len(records_list),
        "overall_geomean_speedup": round(overall_gm, 6) if overall_gm else None,
        "overall_geomean_gain_pct": round((overall_gm - 1.0) * 100.0, 3) if overall_gm else None,
        "by_operator": by_op,
        "ok_count": len(ok_recs),
        "ok_instruction_ratio": round(ok_instr_ratio, 5) if ok_instr_ratio else None,
        "ok_instruction_change_pct": round((ok_instr_ratio - 1.0) * 100.0, 3) if ok_instr_ratio else None,
        "ok_dma_beats_change_pct": round(ok_dma_delta_pct, 3) if ok_dma_delta_pct is not None else None,
        "regressions_gt_0_count": len(reg_gt0),
        "regressions_gt_5_count": len(reg_gt5),
        "max_cycle_regression_pct": round(max_reg_pct, 3),
    }


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--mode", choices=["seed1", "full1000"], default="seed1")
    ap.add_argument("--workers", type=int, default=4)
    ap.add_argument("--only", nargs="*", default=None)
    ap.add_argument("--dry-run", action="store_true")
    args = ap.parse_args()

    r1a_cu_path = OUT_ROOT / "r1a-scalar-hoist/student_mini.cu"
    r1a_src = r1a_cu_path.read_text(encoding="utf-8")
    r1a_lines = r1a_src.splitlines(keepends=True)

    LOO_ROOT.mkdir(parents=True, exist_ok=True)
    selected = [f for f in FACTORS if not args.only or f["name"] in args.only]

    # Always generate & verify exact diffs even in dry-run (Windows/Linux safe)
    for fac in selected:
        vdir = LOO_ROOT / fac["name"]
        vdir.mkdir(parents=True, exist_ok=True)
        mod_src = fac["transform"](r1a_src)
        assert mod_src != r1a_src, fac["name"]
        (vdir / "student_mini.cu").write_text(mod_src, encoding="utf-8")
        diff_txt = "".join(
            difflib.unified_diff(
                r1a_lines,
                mod_src.splitlines(keepends=True),
                fromfile="r1a-scalar-hoist/student_mini.cu",
                tofile=f"{fac['name']}/student_mini.cu",
            )
        )
        (vdir / "diff-vs-r1a.patch").write_text(diff_txt, encoding="utf-8")
        print(f"GENERATED {fac['name']}: diff_bytes={len(diff_txt)} sha={sha256_file(vdir / 'student_mini.cu')[:12]}", flush=True)

    if args.dry_run:
        print("DRY_RUN_ALL_7_LOO_VARIANTS_VERIFIED")
        return

    assert sys.platform == "linux", "RTLSIM execution must run inside WSL Linux"
    os.nice(10)

    BASE = E / "GPU同硬件全1000-20261108"
    base_status = json.loads((BASE / "status.json").read_text())
    parent_map = {r["ordinal"]: r for r in base_status["records"]}
    r1a_board = json.loads((OUT_ROOT / "board-r1a-scalar-hoist/status.json").read_text())
    r1a_map = {r["ordinal"]: r for r in r1a_board["records"]}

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

    ordinals = list(range(0, 1000, 10)) if args.mode == "seed1" else list(range(1000))
    # Precompute baseline DMA beats for selected ordinals
    parent_dma = {}
    for i in ordinals:
        ptext = (BASE / f"{i:04d}.log").read_text(errors="replace")
        pr = len(re.findall(r"^DMA_REQ .*write=0 ", ptext, re.M))
        pw = len(re.findall(r"^DMA_REQ .*write=1 ", ptext, re.M))
        parent_dma[i] = (pr, pw)

    # Compute exact full-r1a reference on the exact same ordinal set
    r1a_subset = [r1a_map[i] for i in ordinals]
    r1a_ref_summary = summarize(r1a_subset)

    build_env = dict(
        os.environ,
        HIP_CLANG_PATH="/root/.cache/routeb-dma-rebuild/locked-tools/llvm-vortex/bin",
        LD_LIBRARY_PATH=(
            f"/root/.cache/routeb-dma-rebuild/locked-tools/llvm-vortex/lib:{C}:"
            + os.environ.get("LD_LIBRARY_PATH", "")
        ),
    )
    cmd0 = (
        (W / "run-command.sh")
        .read_text()
        .replace(old_prefix, str(R))
        .replace("LD_LIBRARY_PATH=", f"LD_LIBRARY_PATH={C}:{MC}:", 1)
    )

    summary_path = LOO_ROOT / f"ablation-leave-one-out-{args.mode}.json"
    master = (
        json.loads(summary_path.read_text(encoding="utf-8"))
        if summary_path.exists()
        else {
            "status": "RUNNING",
            "mode": args.mode,
            "ordinals_count": len(ordinals),
            "librtlsim_sha256": sha256_file(MC / "librtlsim.so"),
            "golden_vectors_sha256": sha256_file(Gfile),
            "r1a_source_sha256": sha256_file(r1a_cu_path),
            "full_r1a_same_subset_summary": r1a_ref_summary,
            "variants": {},
        }
    )

    def save_master():
        tmp = summary_path.with_suffix(".new")
        tmp.write_text(json.dumps(master, indent=2, ensure_ascii=False), encoding="utf-8")
        tmp.replace(summary_path)

    save_master()

    for fac in selected:
        vname = fac["name"]
        vdir = LOO_ROOT / vname
        vstatus_path = vdir / f"status-{args.mode}.json"
        if (
            vstatus_path.exists()
            and json.loads(vstatus_path.read_text()).get("status") == "LOO_VARIANT_COMPLETE"
            and vname in master["variants"]
            and master["variants"][vname].get("status") == "LOO_VARIANT_COMPLETE"
        ):
            print(f"SKIP_COMPLETED {vname}", flush=True)
            continue

        for fname in ("Makefile", "common.h", "device_compat.cc", "device_compat.o"):
            shutil.copy2(W / fname, vdir / fname)
        kc_dst = vdir / "kernel_compat"
        if not kc_dst.exists() and (W / "kernel_compat").exists():
            shutil.copytree(W / "kernel_compat", kc_dst)

        exe_path = vdir / "student_mini"
        if exe_path.exists():
            exe_path.unlink()
        t_b = time.monotonic()
        with (vdir / "build.log").open("w") as bf:
            bp = subprocess.run(
                ["make", "-B", "student_mini"],
                cwd=vdir,
                env=build_env,
                stdout=bf,
                stderr=subprocess.STDOUT,
                timeout=180,
            )
        assert bp.returncode == 0 and exe_path.exists(), f"build failed for {vname}"
        print(f"BUILT {vname} in {time.monotonic() - t_b:.1f}s sha={sha256_file(exe_path)[:12]}", flush=True)

        pocl_cache = vdir / "pocl-cache"
        pocl_cache.mkdir(parents=True, exist_ok=True)
        logs_dir = vdir / f"logs-{args.mode}"
        logs_dir.mkdir(parents=True, exist_ok=True)
        cmd_tmpl = cmd0.replace("./student_mini", str(exe_path))

        def run_one(i: int):
            log_path = logs_dir / f"{i:04d}.log"
            cwd = logs_dir / "work" / f"{i:04d}"
            cwd.mkdir(parents=True, exist_ok=True)
            cmd = cmd_tmpl.replace("@OPTS@", shlex.join([str(inputs_bin), str(i), "1"]))
            dt = 0.0
            need_run = True
            if log_path.exists() and f"STUDENT_GPU_COMPLETE start={i} count=1" in log_path.read_text(errors="replace"):
                need_run = False
            if need_run:
                last_rc = None
                for attempt in range(3):
                    t0 = time.monotonic()
                    with log_path.open("w") as lf:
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
                            stdout=lf,
                            stderr=subprocess.STDOUT,
                            timeout=300,
                        )
                    dt = time.monotonic() - t0
                    last_rc = p.returncode
                    if p.returncode == 0 and f"STUDENT_GPU_COMPLETE start={i} count=1" in log_path.read_text(errors="replace"):
                        break
                    if p.returncode >= 0:
                        break
                    time.sleep(1.0)
                assert last_rc == 0, (vname, i, last_rc)
            text = log_path.read_text(errors="replace")
            lines = [l for l in text.splitlines() if l.startswith("STUDENT_GPU ")]
            assert len(lines) == 1 and f"STUDENT_GPU_COMPLETE start={i} count=1" in text, (vname, i)
            a = parse(
                lines[0].replace(f"ordinal={i} ", "ordinal=0 ", 1)
                + "\nSTUDENT_GPU_COMPLETE start=0 count=1\n",
                1,
            )[0]
            dcr = re.findall(r"STUDENT_GPU_DEVICE_STATUS fault=([01]) busy=([01])", text)
            assert dcr and all(b == "0" for _, b in dcr), (vname, i, dcr)
            fault = any(v == "1" for v, _ in dcr)
            if fault:
                assert a["actual_status"] == "UNSUPPORTED_BUS_INJECTION"
                a["actual_status"] = "BUS_ERROR"
            e = G[i]["golden"]
            assert a["actual_status"] == e["expected_status"] and a["actual_bits"] == e["output_bits"], (vname, i)
            if e["output_values"] and G[i]["case"]["operator"] == "p1":
                assert a["selected"] == [v for ids in e["selected_token_ids"] for v in ids], (vname, i)
            if "primitive_witness_result" in e:
                assert a["primitive"] == e["primitive_witness_result"], (vname, i)

            classes = re.findall(
                r"ROUTEB_PERF_CLASS_BEGIN group=(\d+)\n(.*?)ROUTEB_PERF_CLASS_END group=\1 code=0",
                text,
                re.S,
            )
            assert [x[0] for x in classes] == ["0", "4", "7"], (vname, i)
            perf = [re.findall(r"^PERF: instrs=(\d+), cycles=(\d+), IPC=", body, re.M) for _, body in classes]
            instrs, cycles = map(int, perf[0][0])
            reads = len(re.findall(r"^DMA_REQ .*write=0 ", text, re.M))
            writes = len(re.findall(r"^DMA_REQ .*write=1 ", text, re.M))
            pc = parent_map[i]["cycles"]
            pr, pw = parent_dma[i]
            return {
                "ordinal": i,
                "case_id": G[i]["case"]["id"],
                "op": G[i]["case"]["operator"],
                "seed": G[i]["seed"],
                "status": a["actual_status"],
                "exact_pass": True,
                "cycles": cycles,
                "instructions": instrs,
                "parent_cycles": pc,
                "parent_instructions": parent_map[i]["instructions"],
                "speedup": pc / cycles,
                "external_read_beats": reads,
                "external_write_beats": writes,
                "parent_read_beats": pr,
                "parent_write_beats": pw,
                "seconds": round(dt, 2),
                "log_sha256": sha256_file(log_path),
            }

        # Warm POCL cache with ordinal 0 single-threaded first to avoid concurrent JIT race
        t_v = time.monotonic()
        recs = {ordinals[0]: run_one(ordinals[0])}
        rem = ordinals[1:]
        with concurrent.futures.ThreadPoolExecutor(max_workers=args.workers) as ex:
            futs = {ex.submit(run_one, i): i for i in rem}
            for fut in concurrent.futures.as_completed(futs):
                rec = fut.result()
                recs[rec["ordinal"]] = rec
        ordered = [recs[i] for i in ordinals]
        vsum = summarize(ordered)

        # Delta vs full r1a (positive contribution_pp means full r1a gained that much from this factor)
        contrib = {
            "overall_gain_pp": round(r1a_ref_summary["overall_geomean_gain_pct"] - vsum["overall_geomean_gain_pct"], 3),
            "p1_gain_pp": round(r1a_ref_summary["by_operator"]["p1"]["geomean_gain_pct"] - vsum["by_operator"]["p1"]["geomean_gain_pct"], 3),
            "p2_gain_pp": round(r1a_ref_summary["by_operator"]["p2"]["geomean_gain_pct"] - vsum["by_operator"]["p2"]["geomean_gain_pct"], 3),
            "p3_gain_pp": round(r1a_ref_summary["by_operator"]["p3"]["geomean_gain_pct"] - vsum["by_operator"]["p3"]["geomean_gain_pct"], 3),
            "ok_dma_beats_delta_vs_r1a_pp": round(
                (vsum["ok_dma_beats_change_pct"] or 0.0) - (r1a_ref_summary["ok_dma_beats_change_pct"] or 0.0), 3
            ),
        }
        vpayload = {
            "status": "LOO_VARIANT_COMPLETE",
            "variant": vname,
            "disabled_factor": fac["disabled_factor"],
            "pre_registered_prediction": fac["prediction"],
            "source_sha256": sha256_file(vdir / "student_mini.cu"),
            "diff_vs_r1a_sha256": sha256_file(vdir / "diff-vs-r1a.patch"),
            "exe_sha256": sha256_file(exe_path),
            "elapsed_seconds": round(time.monotonic() - t_v, 2),
            "summary": vsum,
            "marginal_contribution_when_enabled": contrib,
            "records": ordered,
        }
        vstatus_path.write_text(json.dumps(vpayload, indent=2, ensure_ascii=False), encoding="utf-8")
        master["variants"][vname] = {k: v for k, v in vpayload.items() if k != "records"}
        save_master()
        print(
            f"DONE {vname}: overall={vsum['overall_geomean_gain_pct']:+.3f}% "
            f"(P1={vsum['by_operator']['p1']['geomean_gain_pct']:+.3f}%, "
            f"P2={vsum['by_operator']['p2']['geomean_gain_pct']:+.3f}%, "
            f"P3={vsum['by_operator']['p3']['geomean_gain_pct']:+.3f}%, "
            f"DMA={vsum['ok_dma_beats_change_pct']:+.2f}%) | "
            f"marginal_contrib: overall={contrib['overall_gain_pp']:+.3f}pp "
            f"P3={contrib['p3_gain_pp']:+.3f}pp in {vpayload['elapsed_seconds']}s",
            flush=True,
        )

    master["status"] = "ALL_LOO_ABLATION_VARIANTS_VERIFIED"
    master["completed_epoch"] = time.time()
    save_master()
    print("ALL_LOO_ABLATION_VARIANTS_VERIFIED ->", summary_path, flush=True)


if __name__ == "__main__":
    main()
