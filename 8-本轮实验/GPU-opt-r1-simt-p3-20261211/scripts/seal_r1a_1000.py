"""Independently verify and seal the full 1000-record GPU R1a RTLSIM board."""
import collections
import hashlib
import json
import math
import os
import re
from pathlib import Path


def to_local_path(p_str: str, repo_root: Path) -> Path:
    prefix_d = "/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/"
    prefix_c = "/mnt/c/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/"
    if os.name == "nt":
        if p_str.startswith(prefix_d):
            return repo_root / p_str[len(prefix_d):]
        if p_str.startswith(prefix_c):
            return repo_root / p_str[len(prefix_c):]
    return Path(p_str)


def sha256_file(path: Path) -> str:
    h = hashlib.sha256()
    with path.open("rb") as f:
        for chunk in iter(lambda: f.read(1 << 20), b""):
            h.update(chunk)
    return h.hexdigest()


def geomean(vals):
    assert vals
    return math.exp(sum(math.log(v) for v in vals) / len(vals))


def main():
    repo_root = Path(__file__).resolve().parents[3]
    board_dir = repo_root / "8-本轮实验/GPU-opt-r1-simt-p3-20261211/board-r1a-scalar-hoist"
    status_path = board_dir / "status.json"
    data = json.loads(status_path.read_text(encoding="utf-8"))
    assert data["status"] == "FULL_1000_PASS", f"unexpected status: {data['status']}"
    assert data["expected_records"] == 1000
    records = data["records"]
    assert len(records) == 1000, f"expected 1000 records, got {len(records)}"

    # Verify all bindings against disk
    for path_str, expected_sha in data["bindings"].items():
        local_p = to_local_path(path_str, repo_root)
        assert local_p.exists(), f"missing bound file: {local_p}"
        actual_sha = sha256_file(local_p)
        assert actual_sha == expected_sha, f"SHA mismatch for {local_p}"

    # Verify ordinals 0..999 unique & complete, logs, and exact pass
    seen = set()
    status_counts = collections.Counter()
    dma_faults = 0
    reg_gt5 = []
    reg_gt0 = []
    evidence_sha = {"status.json": sha256_file(status_path)}

    for r in records:
        idx = r["ordinal"]
        assert idx not in seen
        seen.add(idx)
        assert r["exact_pass"] is True and r["source"] == "rtlsim"
        assert r["cycles"] > 0 and r["instructions"] > 0
        log_f = board_dir / f"{idx:04d}.log"
        assert log_f.exists(), f"missing log {log_f}"
        lsha = sha256_file(log_f)
        assert lsha == r["log_sha256"], f"log SHA mismatch for {idx}"
        evidence_sha[log_f.name] = lsha
        status_counts[r["status"]] += 1
        if r["device_fault"]:
            dma_faults += 1
        if r["cycles"] > r["parent_cycles"]:
            reg_gt0.append(r)
        if r["cycles_regress_over_5_percent"]:
            reg_gt5.append({
                "ordinal": idx,
                "case_id": r["case_id"],
                "seed": r["seed"],
                "pct": round((r["cycles"] / r["parent_cycles"] - 1.0) * 100.0, 3),
            })

    assert seen == set(range(1000))
    expected_counts = {"OK": 770, "BAD_LENGTH": 20, "NUMERIC_ERROR": 150, "BUS_ERROR": 30, "BAD_DESCRIPTOR": 30}
    assert dict(status_counts) == expected_counts, dict(status_counts)
    assert dma_faults == 30, dma_faults

    # Compute BOTH record-level geomean and two-level (case-then-operator) equal-weight geomean
    by_op = {}
    case_means = collections.defaultdict(list)
    for r in records:
        case_means[(r["op"], r["case_id"])].append(r["speedup"])

    two_level_by_op = {}
    for op in ("p1", "p2", "p3"):
        sub = [r for r in records if r["op"] == op]
        gm = geomean([r["speedup"] for r in sub])
        by_op[op] = {
            "records": len(sub),
            "geomean_speedup": round(gm, 6),
            "geomean_gain_pct": round((gm - 1.0) * 100.0, 3),
            "geomean_cycle_reduction_pct": round((1.0 - 1.0 / gm) * 100.0, 3),
        }
        c_gms = [geomean(vals) for (o, _), vals in case_means.items() if o == op]
        tl_gm = geomean(c_gms)
        two_level_by_op[op] = {
            "cases": len(c_gms),
            "geomean_speedup": round(tl_gm, 6),
            "geomean_gain_pct": round((tl_gm - 1.0) * 100.0, 3),
        }

    overall_gm = geomean([r["speedup"] for r in records])
    two_level_overall_gm = geomean([v["geomean_speedup"] for v in two_level_by_op.values()])

    ok_recs = [r for r in records if r["status"] == "OK"]
    ok_gm = geomean([r["speedup"] for r in ok_recs])
    ok_instr_ratio = sum(r["instructions"] for r in ok_recs) / sum(r["parent_instructions"] for r in ok_recs)
    ok_beats_base = sum(r["parent_read_beats"] + r["parent_write_beats"] for r in ok_recs)
    ok_beats_cand = sum(r["external_read_beats"] + r["external_write_beats"] for r in ok_recs)

    worst_rec = min(records, key=lambda r: r["speedup"])
    best_rec = max(records, key=lambda r: r["speedup"])

    seal = {
        "status": "FULL_1000_GPU_R1A_RTLSIM_INDEPENDENTLY_SEALED",
        "variant": data["variant"],
        "records": 1000,
        "cases": 100,
        "seeds_per_case": 10,
        "zero_rtl_change": True,
        "exact_numeric_status_selected_primitive_pass": 1000,
        "real_DMA_fault_records": dma_faults,
        "expected_status_counts": dict(status_counts),
        "equal_weight_record_geomean_speedup": round(overall_gm, 6),
        "equal_weight_record_gain_pct": round((overall_gm - 1.0) * 100.0, 3),
        "equal_weight_record_cycle_reduction_pct": round((1.0 - 1.0 / overall_gm) * 100.0, 3),
        "two_level_operator_geomean_speedup": round(two_level_overall_gm, 6),
        "two_level_operator_gain_pct": round((two_level_overall_gm - 1.0) * 100.0, 3),
        "ok_only_records": len(ok_recs),
        "ok_only_geomean_gain_pct": round((ok_gm - 1.0) * 100.0, 3),
        "ok_only_instruction_ratio": round(ok_instr_ratio, 4),
        "ok_only_dma_beats_change_pct": round((ok_beats_cand / ok_beats_base - 1.0) * 100.0, 2),
        "by_operator": by_op,
        "two_level_by_operator": two_level_by_op,
        "regressions_gt_0_count": len(reg_gt0),
        "regressions_gt_5_count": len(reg_gt5),
        "regressions_gt_5_cases": reg_gt5,
        "max_cycle_regression_pct": round((1.0 / worst_rec["speedup"] - 1.0) * 100.0, 3),
        "worst_case": {
            "ordinal": worst_rec["ordinal"],
            "case_id": worst_rec["case_id"],
            "seed": worst_rec["seed"],
            "status": worst_rec["status"],
            "speedup": round(worst_rec["speedup"], 4),
        },
        "best_case": {
            "ordinal": best_rec["ordinal"],
            "case_id": best_rec["case_id"],
            "seed": best_rec["seed"],
            "status": best_rec["status"],
            "speedup": round(best_rec["speedup"], 4),
        },
        "source_status_sha256": evidence_sha["status.json"],
        "bindings": data["bindings"],
        "scope": "Official locked Vortex librtlsim.so 1000/1000 comparison against sealed baseline GPU同硬件全1000-20261108; zero RTL change. Whole-chip physical signoff and official teacher frozen weights tracked separately.",
    }

    (board_dir / "evidence-sha256.json").write_text(json.dumps(evidence_sha, indent=2), encoding="utf-8")
    (board_dir / "验收结论.json").write_text(json.dumps(seal, ensure_ascii=False, indent=2), encoding="utf-8")
    print("SEALED_1000_OK", json.dumps({k: v for k, v in seal.items() if k not in ("bindings",)}, ensure_ascii=False, indent=2))


if __name__ == "__main__":
    main()
