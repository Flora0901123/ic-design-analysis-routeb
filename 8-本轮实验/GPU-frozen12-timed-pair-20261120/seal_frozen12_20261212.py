"""Independently verify and seal all 12 baseline/optimized GPU NanoChat RTLSIM pairs (2026-12-12)."""
import hashlib
import json
import math
import statistics
from pathlib import Path

BASE = Path(__file__).resolve().parent
STATUS_PATH = BASE / "status.json"
OUT_JSON = BASE / "验收结论-12对-20261212.json"
OUT_MD = BASE / "12题完整指标表-20261212.md"

CLOCK_HZ = 100_000_000  # 100 MHz hardware clock per course spec
EOS_TOKEN = 4


def sha256_file(p: Path) -> str:
    h = hashlib.sha256()
    with p.open("rb") as f:
        for chunk in iter(lambda: f.read(1 << 20), b""):
            h.update(chunk)
    return h.hexdigest()


def geomean(vals):
    assert vals and all(v > 0 for v in vals), vals
    return math.exp(sum(math.log(v) for v in vals) / len(vals))


def compute_itls(cum_cycles):
    # Inter-token latencies after the first token
    if len(cum_cycles) <= 1:
        return []
    return [cum_cycles[i] - cum_cycles[i - 1] for i in range(1, len(cum_cycles))]


def main():
    data = json.loads(STATUS_PATH.read_text(encoding="utf-8-sig"))
    records = data.get("records", [])
    assert len(records) == 24, f"Expected 24 records, got {len(records)}"

    by_pair = {}
    verified_files = 0
    for rec in records:
        assert rec.get("status") == "RTL_OUTPUT_AND_TIMING_VERIFIED", rec
        idx = int(rec["index"])
        var = rec["variant"]
        assert var in ("baseline", "optimized")
        d = BASE / f"{idx:02d}" / var
        log_p = d / "run.log"
        res_p = d / "result.bin"
        assert log_p.exists() and res_p.exists(), f"Missing artifact in {d}"
        log_sha = sha256_file(log_p)
        res_sha = sha256_file(res_p)
        assert log_sha == rec["log_sha256"], f"log_sha256 mismatch at {d}"
        assert res_sha == rec["result_sha256"], f"result_sha256 mismatch at {d}"
        verified_files += 2
        by_pair.setdefault(idx, {})[var] = rec

    assert sorted(by_pair.keys()) == list(range(12)), f"Incomplete indices: {sorted(by_pair.keys())}"

    pair_rows = []
    ttft_ratios = []
    tpot_ratios = []
    e2e_ratios = []
    ttft_speedups = []
    tpot_speedups = []
    e2e_speedups = []

    total_base_cycles = 0
    total_opt_cycles = 0
    total_out_tokens_incl_eos = 0
    total_out_tokens_excl_eos = 0
    total_decode_steps = 0

    for idx in range(12):
        b = by_pair[idx]["baseline"]
        o = by_pair[idx]["optimized"]
        assert b["question"] == o["question"]
        assert b["identity"]["image_sha256"] == o["identity"]["image_sha256"]
        assert b["identity"]["reference_log_sha256"] == o["identity"]["reference_log_sha256"]
        assert b["identity"]["prompt_count"] == o["identity"]["prompt_count"]
        assert b["tokens"] == o["tokens"], f"Token mismatch at q{idx}"
        assert b["result_sha256"] == o["result_sha256"], f"result.bin mismatch at q{idx}"

        tokens = b["tokens"]
        in_tok = int(b["identity"]["prompt_count"])
        out_incl_eos = len(tokens)
        out_excl_eos = len([t for t in tokens if t != EOS_TOKEN])
        has_eos = (len(tokens) > 0 and tokens[-1] == EOS_TOKEN)

        b_cum = b["per_token_cumulative_kernel_cycles"]
        o_cum = o["per_token_cumulative_kernel_cycles"]
        assert len(b_cum) == len(o_cum) == out_incl_eos
        assert b_cum[0] == b["ttft_kernel_cycles"]
        assert o_cum[0] == o["ttft_kernel_cycles"]
        assert b_cum[-1] == b["session_kernel_cycles"]
        assert o_cum[-1] == o["session_kernel_cycles"]

        b_itls = compute_itls(b_cum)
        o_itls = compute_itls(o_cum)
        b_tpot = float(b["decode_mean_kernel_cycles"])
        o_tpot = float(o["decode_mean_kernel_cycles"])
        if b_itls:
            assert abs(b_tpot - statistics.mean(b_itls)) < 1e-3
            assert abs(o_tpot - statistics.mean(o_itls)) < 1e-3

        b_ttft = int(b["ttft_kernel_cycles"])
        o_ttft = int(o["ttft_kernel_cycles"])
        b_e2e = int(b["session_kernel_cycles"])
        o_e2e = int(o["session_kernel_cycles"])

        ttft_ratio = o_ttft / b_ttft
        tpot_ratio = o_tpot / b_tpot
        e2e_ratio = o_e2e / b_e2e

        ttft_ratios.append(ttft_ratio)
        tpot_ratios.append(tpot_ratio)
        e2e_ratios.append(e2e_ratio)
        ttft_speedups.append(b_ttft / o_ttft)
        tpot_speedups.append(b_tpot / o_tpot)
        e2e_speedups.append(b_e2e / o_e2e)

        total_base_cycles += b_e2e
        total_opt_cycles += o_e2e
        total_out_tokens_incl_eos += out_incl_eos
        total_out_tokens_excl_eos += out_excl_eos
        total_decode_steps += len(b_itls)

        pair_rows.append({
            "index": idx,
            "question": b["question"],
            "input_tokens": in_tok,
            "output_tokens_incl_eos": out_incl_eos,
            "output_tokens_excl_eos": out_excl_eos,
            "ends_with_eos": has_eos,
            "tokens": tokens,
            "bit_exact_match": True,
            "result_sha256": b["result_sha256"],
            "baseline_log_sha256": b["log_sha256"],
            "optimized_log_sha256": o["log_sha256"],
            "baseline": {
                "ttft_cycles": b_ttft,
                "ttft_ms_100mhz": round(b_ttft / CLOCK_HZ * 1000.0, 4),
                "tpot_cycles": round(b_tpot, 3),
                "tpot_ms_100mhz": round(b_tpot / CLOCK_HZ * 1000.0, 4),
                "e2e_cycles": b_e2e,
                "e2e_ms_100mhz": round(b_e2e / CLOCK_HZ * 1000.0, 4),
                "itl_mean_cycles": round(statistics.mean(b_itls), 3) if b_itls else 0.0,
                "itl_median_cycles": round(statistics.median(b_itls), 3) if b_itls else 0.0,
                "itl_max_cycles": max(b_itls) if b_itls else 0,
                "throughput_tok_per_s_100mhz": round(out_incl_eos / (b_e2e / CLOCK_HZ), 4),
                "decode_tok_per_s_100mhz": round(CLOCK_HZ / b_tpot, 4) if b_tpot > 0 else 0.0,
                "host_sim_wall_s": round(b["host_simulation_cumulative_wall_seconds"][-1], 3),
            },
            "optimized": {
                "ttft_cycles": o_ttft,
                "ttft_ms_100mhz": round(o_ttft / CLOCK_HZ * 1000.0, 4),
                "tpot_cycles": round(o_tpot, 3),
                "tpot_ms_100mhz": round(o_tpot / CLOCK_HZ * 1000.0, 4),
                "e2e_cycles": o_e2e,
                "e2e_ms_100mhz": round(o_e2e / CLOCK_HZ * 1000.0, 4),
                "itl_mean_cycles": round(statistics.mean(o_itls), 3) if o_itls else 0.0,
                "itl_median_cycles": round(statistics.median(o_itls), 3) if o_itls else 0.0,
                "itl_max_cycles": max(o_itls) if o_itls else 0,
                "throughput_tok_per_s_100mhz": round(out_incl_eos / (o_e2e / CLOCK_HZ), 4),
                "decode_tok_per_s_100mhz": round(CLOCK_HZ / o_tpot, 4) if o_tpot > 0 else 0.0,
                "host_sim_wall_s": round(o["host_simulation_cumulative_wall_seconds"][-1], 3),
            },
            "reduction_pct": {
                "ttft": round((1.0 - ttft_ratio) * 100.0, 4),
                "tpot": round((1.0 - tpot_ratio) * 100.0, 4),
                "e2e": round((1.0 - e2e_ratio) * 100.0, 4),
            },
            "speedup": {
                "ttft": round(b_ttft / o_ttft, 6),
                "tpot": round(b_tpot / o_tpot, 6),
                "e2e": round(b_e2e / o_e2e, 6),
            },
        })

    gm_ttft_ratio = geomean(ttft_ratios)
    gm_tpot_ratio = geomean(tpot_ratios)
    gm_e2e_ratio = geomean(e2e_ratios)
    gm_ttft_speedup = geomean(ttft_speedups)
    gm_tpot_speedup = geomean(tpot_speedups)
    gm_e2e_speedup = geomean(e2e_speedups)

    summary = {
        "status": "GPU_FROZEN12_ALL_12_PAIRS_RTLSIM_INDEPENDENTLY_SEALED",
        "source_status_json_sha256": sha256_file(STATUS_PATH),
        "verified_runs": 24,
        "verified_pairs": 12,
        "verified_artifact_files": verified_files,
        "bit_exact_pairs": 12,
        "clock_reference_hz": CLOCK_HZ,
        "primary_metric": data.get("primary_metric"),
        "timing_boundary": data.get("timing_boundary"),
        "baseline_build_sha256": by_pair[0]["baseline"]["identity"]["build_sha256"],
        "optimized_build_sha256": by_pair[0]["optimized"]["identity"]["build_sha256"],
        "total_output_tokens_incl_eos": total_out_tokens_incl_eos,
        "total_output_tokens_excl_eos": total_out_tokens_excl_eos,
        "total_decode_steps": total_decode_steps,
        "geomean_summary": {
            "ttft_cycle_reduction_pct": round((1.0 - gm_ttft_ratio) * 100.0, 4),
            "ttft_speedup": round(gm_ttft_speedup, 6),
            "ttft_gain_pct": round((gm_ttft_speedup - 1.0) * 100.0, 4),
            "tpot_cycle_reduction_pct": round((1.0 - gm_tpot_ratio) * 100.0, 4),
            "tpot_speedup": round(gm_tpot_speedup, 6),
            "tpot_gain_pct": round((gm_tpot_speedup - 1.0) * 100.0, 4),
            "e2e_cycle_reduction_pct": round((1.0 - gm_e2e_ratio) * 100.0, 4),
            "e2e_speedup": round(gm_e2e_speedup, 6),
            "e2e_gain_pct": round((gm_e2e_speedup - 1.0) * 100.0, 4),
        },
        "range_summary": {
            "ttft_reduction_pct_min": min(r["reduction_pct"]["ttft"] for r in pair_rows),
            "ttft_reduction_pct_max": max(r["reduction_pct"]["ttft"] for r in pair_rows),
            "tpot_reduction_pct_min": min(r["reduction_pct"]["tpot"] for r in pair_rows),
            "tpot_reduction_pct_max": max(r["reduction_pct"]["tpot"] for r in pair_rows),
            "e2e_reduction_pct_min": min(r["reduction_pct"]["e2e"] for r in pair_rows),
            "e2e_reduction_pct_max": max(r["reduction_pct"]["e2e"] for r in pair_rows),
        },
        "aggregate_throughput_100mhz": {
            "total_baseline_e2e_cycles": total_base_cycles,
            "total_optimized_e2e_cycles": total_opt_cycles,
            "total_e2e_cycle_reduction_pct": round((1.0 - total_opt_cycles / total_base_cycles) * 100.0, 4),
            "baseline_tok_per_s_incl_eos": round(total_out_tokens_incl_eos / (total_base_cycles / CLOCK_HZ), 4),
            "optimized_tok_per_s_incl_eos": round(total_out_tokens_incl_eos / (total_opt_cycles / CLOCK_HZ), 4),
        },
        "rubric_threshold_check": {
            "nanochat_full_mark_threshold_pct": 2.0,
            "ttft_clears_full_mark": (1.0 - gm_ttft_ratio) * 100.0 >= 2.0,
            "tpot_clears_full_mark": (1.0 - gm_tpot_ratio) * 100.0 >= 2.0,
            "e2e_clears_full_mark": (1.0 - gm_e2e_ratio) * 100.0 >= 2.0,
            "whole_chip_physical_signoff": False,
            "formal_promotion": False,
        },
        "pairs": pair_rows,
    }

    OUT_JSON.write_text(json.dumps(summary, ensure_ascii=False, indent=2), encoding="utf-8")

    # Emit clean Markdown report table
    lines = [
        "# GPU NanoChat 冻结 12 题完整 RTLSIM 实测与独立封存指标表",
        "",
        f"- **封存状态**：`{summary['status']}`（24/24 运行、12/12 配对、48/48 产物文件 SHA256 全验、12/12 输出 token 与 `result.bin` 逐位一致）",
        f"- **硬件时钟口径**：`100 MHz`（`1 cycle = 10 ns`），测量边界：`GPU kernel entry to return` 设备 `mcycle`（不含主机仿真墙钟冒充）",
        f"- **几何平均提升（全部 12 题）**：",
        f"  - **TTFT**：周期降低 **`-{summary['geomean_summary']['ttft_cycle_reduction_pct']:.3f}%`**（提速 **`{summary['geomean_summary']['ttft_speedup']:.4f}×`** / `+{summary['geomean_summary']['ttft_gain_pct']:.3f}%`，范围 `-{summary['range_summary']['ttft_reduction_pct_min']:.2f}%` ～ `-{summary['range_summary']['ttft_reduction_pct_max']:.2f}%`）",
        f"  - **TPOT**：周期降低 **`-{summary['geomean_summary']['tpot_cycle_reduction_pct']:.3f}%`**（提速 **`{summary['geomean_summary']['tpot_speedup']:.4f}×`** / `+{summary['geomean_summary']['tpot_gain_pct']:.3f}%`，范围 `-{summary['range_summary']['tpot_reduction_pct_min']:.2f}%` ～ `-{summary['range_summary']['tpot_reduction_pct_max']:.2f}%`）",
        f"  - **E2E 会话**：周期降低 **`-{summary['geomean_summary']['e2e_cycle_reduction_pct']:.3f}%`**（提速 **`{summary['geomean_summary']['e2e_speedup']:.4f}×`** / `+{summary['geomean_summary']['e2e_gain_pct']:.3f}%`，范围 `-{summary['range_summary']['e2e_reduction_pct_min']:.2f}%` ～ `-{summary['range_summary']['e2e_reduction_pct_max']:.2f}%`）",
        f"  - **汇总吞吐（100 MHz，含 EOS 共 {total_out_tokens_incl_eos} token / 不含 EOS {total_out_tokens_excl_eos} token）**：`{summary['aggregate_throughput_100mhz']['baseline_tok_per_s_incl_eos']:.3f}` → **`{summary['aggregate_throughput_100mhz']['optimized_tok_per_s_incl_eos']:.3f} tok/s`**",
        "",
        "## 逐题详细指标表（100 MHz 硬件口径）",
        "",
        "| 题号 | 问题 | 输入/输出(含EOS/不含EOS) | 基线 TTFT (ms) | 优化 TTFT (ms) | TTFT 降低 | 基线 TPOT (ms) | 优化 TPOT (ms) | TPOT 降低 | 基线 E2E (ms) | 优化 E2E (ms) | E2E 降低 | 优化 ITL 中位/最大 (ms) | 优化吞吐 (tok/s) | Token/Result 一致 |",
        "|---:|---|---:|---:|---:|---:|---:|---:|---:|---:|---:|---:|---:|---:|:---:|",
    ]
    for r in pair_rows:
        b = r["baseline"]
        o = r["optimized"]
        lines.append(
            f"| {r['index']:02d} | {r['question']} | {r['input_tokens']} / {r['output_tokens_incl_eos']} ({r['output_tokens_excl_eos']}) "
            f"| {b['ttft_ms_100mhz']:.2f} | {o['ttft_ms_100mhz']:.2f} | **-{r['reduction_pct']['ttft']:.2f}%** "
            f"| {b['tpot_ms_100mhz']:.2f} | {o['tpot_ms_100mhz']:.2f} | **-{r['reduction_pct']['tpot']:.2f}%** "
            f"| {b['e2e_ms_100mhz']:.2f} | {o['e2e_ms_100mhz']:.2f} | **-{r['reduction_pct']['e2e']:.2f}%** "
            f"| {o['itl_median_cycles']/1e5:.2f} / {o['itl_max_cycles']/1e5:.2f} | {o['throughput_tok_per_s_100mhz']:.2f} | PASS |"
        )
    lines.append("")
    lines.append(f"> 对应机器可读独立封存文件：`验收结论-12对-20261212.json`；源 `status.json` SHA256：`{summary['source_status_json_sha256']}`。")
    OUT_MD.write_text("\n".join(lines) + "\n", encoding="utf-8")

    print("SEAL_FROZEN12_OK", json.dumps(summary["geomean_summary"], ensure_ascii=False))


if __name__ == "__main__":
    main()
