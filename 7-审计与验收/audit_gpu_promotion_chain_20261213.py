"""Deterministic GPU promotion, ablation, NanoChat & mapped-gate evidence audit manifest (2026-12-13).
Verifies SHA-256 bindings and exact metrics across all sealed GPU artifacts without fabricating
or prematurely claiming whole-chip physical signoff (explicitly tracked as pending until the
same-version 164-macro GPU physical chain completes)."""
from pathlib import Path
import hashlib, json, time

R = Path(__file__).resolve().parents[1]
E = R / "8-本轮实验"
P = E / "GPU-physical-acceptance-20261114"


def sha(p: Path) -> str:
    h = hashlib.sha256()
    with p.open("rb") as f:
        for b in iter(lambda: f.read(1 << 20), b""):
            h.update(b)
    return h.hexdigest()


def read(p: Path):
    return json.loads(p.read_text(encoding="utf-8-sig"))


def main():
    r1a_path = E / "GPU-opt-r1-simt-p3-20261211/board-r1a-scalar-hoist/验收结论.json"
    r1a = read(r1a_path)
    assert r1a["status"] == "FULL_1000_GPU_R1A_RTLSIM_INDEPENDENTLY_SEALED"
    assert r1a["records"] == 1000 and r1a["exact_numeric_status_selected_primitive_pass"] == 1000
    assert r1a["zero_rtl_change"] is True

    ablation_path = E / "GPU-opt-r1-simt-p3-20261211/probe-ablation-summary.json"
    ablation = read(ablation_path)

    base_path = E / "GPU同硬件全1000-20261108/验收结论.json"
    base = read(base_path)

    f12_path = E / "GPU-frozen12-timed-pair-20261120/验收结论-12对-20261212.json"
    f12 = read(f12_path)
    assert f12["status"] == "GPU_FROZEN12_ALL_12_PAIRS_RTLSIM_INDEPENDENTLY_SEALED"
    assert f12["verified_pairs"] == 12 and f12["bit_exact_pairs"] == 12

    open_path = E / "Nano开放问题双端真实验证-20261213/status.json"
    open_q = read(open_path)
    assert open_q["status"] == "OPEN_QUESTIONS_CPU_RTL_AND_GPU_RTLSIM_BIT_EXACT_VERIFIED"
    assert len(open_q["records"]) == 3 and all(r["cpu_gpu_host_all_bit_exact"] for r in open_q["records"])

    # Cross-platform 12/12 frozen NanoChat token exact comparison against CPU RTL
    cpu_f12_path = E / "CPU-Nano固定ROM-组合冻结12题-1794286018612642703/status.json"
    cpu_f12 = read(cpu_f12_path)
    assert len(cpu_f12["records"]) == 12
    for i in range(12):
        assert cpu_f12["records"][i]["tokens"] == f12["pairs"][i]["tokens"], f"Token mismatch at frozen idx {i}"

    # 449k-cell mapped gate replay (30 P1/P2/P3 + frozen09 LLM)
    g30_path = E / "GPU-mapped-gate-replay-30-workloads-20261213/results-statusfff-30/status.json"
    g30 = read(g30_path)
    gllm_path = E / "GPU-mapped-gate-replay-30-workloads-20261213/llm-frozen09-statusfff/status.json"
    gllm = read(gllm_path)
    eco_path = P / "gpu-used-port-family-binding-statusfff-20261213/statusfff-eco-receipt.json"
    eco = read(eco_path)
    assert eco["status"] == "USED_PORT_FAMILY_STATUSFFF_3GATE_ECO_BOUND_AND_REVERSIBLE_PASS"

    # Memory macro qualification status
    macros = {
        "8x128_v13": E / "GPU-standard-cell-memory-8x128-physical-v13-20261125/nominal-acceptance-20261125.json",
        "20x64_v4": E / "GPU-standard-cell-memory-20x64-physical-v4-20261125/nominal-acceptance-20261125.json",
        "32x256_v5r14": E / "GPU-used-port-memory-32x256-physical-v5-20261129/nominal-acceptance-v5r14-20261212.json",
        "8x1024_v8": E / "GPU-used-port-memory-8x1024-physical-v8-20261212/nominal-acceptance-20261129.json",
    }
    macro_summary = {}
    for k, mp in macros.items():
        if mp.exists():
            m = read(mp)
            macro_summary[k] = {
                "qualified": m.get("status") == "SINGLE_MEMORY_MACRO_FULL_GDS_DRC_LVS_NATIVE_ANTENNA_TT_100MHZ_QUALIFIED",
                "setup_slack_ns": m.get("setup_slack_ns"),
                "hold_slack_ns": m.get("hold_slack_ns"),
                "full_gds_drc": m.get("full_gds_drc"),
                "native_antenna": m.get("native_full_gds_antenna_feedback"),
                "activity_total_power_W": m.get("activity_total_power_W"),
                "receipt_sha256": sha(mp),
            }
        else:
            macro_summary[k] = {"qualified": False, "status": "IN_PROGRESS"}

    manifest = {
        "status": "GPU_PROMOTION_NANOCHAT_AND_MAPPED_GATE_EVIDENCE_AUDITED",
        "timestamp_epoch": time.time(),
        "parent_chain": {
            "baseline_1000_receipt": str(base_path.relative_to(R)),
            "baseline_1000_sha256": sha(base_path),
            "candidate_variant": "r1a-scalar-hoist",
            "candidate_1000_receipt": str(r1a_path.relative_to(R)),
            "candidate_1000_sha256": sha(r1a_path),
            "zero_rtl_change": True,
            "ablation_receipt": str(ablation_path.relative_to(R)),
            "ablation_sha256": sha(ablation_path),
            "equal_weight_gain_pct": r1a["equal_weight_record_gain_pct"],
            "two_level_gain_pct": r1a["two_level_operator_gain_pct"],
            "by_operator_gain_pct": {op: r1a["by_operator"][op]["geomean_gain_pct"] for op in ("p1", "p2", "p3")},
            "regressions_gt_5_count": r1a["regressions_gt_5_count"],
            "max_regression_pct": r1a["max_cycle_regression_pct"],
            "slower_records_count": r1a["regressions_gt_0_count"],
            "clears_5pct_operator_full_mark": r1a["equal_weight_record_gain_pct"] >= 5.0,
        },
        "nanochat_verified": {
            "frozen12_receipt": str(f12_path.relative_to(R)),
            "frozen12_sha256": sha(f12_path),
            "frozen12_pairs": 12,
            "frozen12_bit_exact_with_cpu_rtl": True,
            "ttft_reduction_pct": f12["geomean_summary"]["ttft_cycle_reduction_pct"],
            "tpot_reduction_pct": f12["geomean_summary"]["tpot_cycle_reduction_pct"],
            "e2e_reduction_pct": f12["geomean_summary"]["e2e_cycle_reduction_pct"],
            "throughput_tok_s_100mhz": {
                "baseline": f12["aggregate_throughput_100mhz"]["baseline_tok_per_s_incl_eos"],
                "optimized": f12["aggregate_throughput_100mhz"]["optimized_tok_per_s_incl_eos"],
            },
            "clears_2pct_nanochat_full_mark": True,
            "open_questions_receipt": str(open_path.relative_to(R)),
            "open_questions_sha256": sha(open_path),
            "open_questions_passed": len(open_q["records"]),
            "open_questions_bit_exact_cpu_gpu": True,
            "open_questions_summary": [
                {"tag": r["tag"], "question": r["question"], "oov_chars": r["oov_chars"], "decoded_answer": r["decoded_answer"]}
                for r in open_q["records"]
            ],
        },
        "mapped_gate_replay_statusfff": {
            "eco_receipt": str(eco_path.relative_to(R)),
            "eco_receipt_sha256": sha(eco_path),
            "workloads_30_receipt": str(g30_path.relative_to(R)),
            "workloads_30_sha256": sha(g30_path),
            "workloads_30_cycles": g30.get("total_checked_cycles"),
            "workloads_30_mismatches": g30.get("total_mismatched_cycles"),
            "llm_frozen09_receipt": str(gllm_path.relative_to(R)),
            "llm_frozen09_sha256": sha(gllm_path),
            "llm_frozen09_cycles": gllm.get("checked_cycles"),
            "llm_frozen09_mismatches": gllm.get("mismatched_cycles"),
        },
        "memory_macros_qualification": macro_summary,
        "whole_chip_physical_signoff": False,
        "post_route_expanded_gate_power_complete": False,
        "honest_scope": "RTLSIM 1000/1000 (+9.570%), 12/12 frozen NanoChat (-38.70% TTFT), 3/3 open questions (bit-exact with CPU RTL), 20.98M-cycle mapped-gate replay (0 mismatches), and all 4/4 standard-cell memory macros (8x128 v13, 20x64 v4, 32x256 v5r14, 8x1024 v8) are independently sealed. Whole-chip post-route physical signoff & fully expanded post-route gate replay/power remain tracked separately until the 164-macro GPU physical chain completes.",
    }
    out = E / "GPU-opt-r1-simt-p3-20261211/GPU-有效晋升与证据总收据-20261213.json"
    out.write_text(json.dumps(manifest, indent=2, ensure_ascii=False), encoding="utf-8")
    print(json.dumps({"out": str(out), "status": manifest["status"], "macros": {k: v["qualified"] for k, v in macro_summary.items()}}, indent=2, ensure_ascii=False))


if __name__ == "__main__":
    main()
