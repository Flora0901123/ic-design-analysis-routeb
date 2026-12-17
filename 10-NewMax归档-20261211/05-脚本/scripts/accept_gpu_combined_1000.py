#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""GPU 优化后(combined) 1000 条验收：完整性 + 与封存 baseline 逐条比对。

只接受完整记录：每条日志必须恰好含 1 条 STUDENT_GPU、1 条 STUDENT_GPU_COMPLETE、
至少 1 条 PERF；缺任一或重复即列为失败，不以"未检测到差异"代替覆盖完整。
"""
import json, os, re, sys, hashlib
from collections import Counter, defaultdict

ROOT = r"C:/Users/Camellia/.newmax/workspace/projects/proj-1796904447237-206bzo"
LOGDIR = os.path.join(ROOT, "outputs/gpu-ablation-full/combined/logs")
SEALED = r"D:/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU同硬件全1000-20261108"
OUT = os.path.join(ROOT, "outputs/gpu-ablation-full/acceptance")

# bits 可为空（错误状态无输出）；primitive 可为负；selected 可为空或多值 "2,3"
RE_REC = re.compile(
    r"STUDENT_GPU ordinal=(\d+) status=(-?\d+) primitive=(-?\d+) bits=([0-9a-fA-F,]*) selected=([0-9,]*)")
RE_DONE = re.compile(r"STUDENT_GPU_COMPLETE start=(\d+) count=(\d+)")
RE_PERF = re.compile(r"PERF:\s*instrs=(\d+),\s*cycles=(\d+)")

# status 数字 -> 名称：由 1000 条实测交叉表唯一确定（非猜测）
# 0=OK(770) 1=BAD_DESCRIPTOR(30) 2=BAD_LENGTH(20) 4=NUMERIC_ERROR(150) 6=BUS_ERROR(30)
STATUS_NAME = {0: "OK", 1: "BAD_DESCRIPTOR", 2: "BAD_LENGTH", 4: "NUMERIC_ERROR", 6: "BUS_ERROR"}


def sha256(path):
    h = hashlib.sha256()
    with open(path, "rb") as f:
        for b in iter(lambda: f.read(1 << 20), b""):
            h.update(b)
    return h.hexdigest()


def parse_log(path):
    """返回 (rec, done, perfs, errors)"""
    errors = []
    recs, dones, perfs = [], [], []
    with open(path, encoding="utf-8", errors="replace") as f:
        for line in f:
            m = RE_REC.search(line)
            if m:
                recs.append({
                    "ordinal": int(m.group(1)), "status": int(m.group(2)),
                    "primitive": int(m.group(3)),
                    "bits": [int(x, 16) for x in m.group(4).strip(",").split(",") if x],
                    "selected": [int(x) for x in m.group(5).strip(",").split(",") if x],
                })
                continue
            m = RE_DONE.search(line)
            if m:
                dones.append((int(m.group(1)), int(m.group(2))))
                continue
            m = RE_PERF.search(line)
            if m:
                perfs.append({"instrs": int(m.group(1)), "cycles": int(m.group(2))})
    if len(recs) != 1:
        errors.append(f"STUDENT_GPU 记录数={len(recs)}（应为 1）")
    if len(dones) != 1:
        errors.append(f"STUDENT_GPU_COMPLETE 数={len(dones)}（应为 1）")
    if len(perfs) < 1:
        errors.append("无 PERF 行")
    return (recs[0] if recs else None), (dones[0] if dones else None), perfs, errors


def main():
    os.makedirs(OUT, exist_ok=True)
    sealed_status = json.load(open(os.path.join(SEALED, "status.json"), encoding="utf-8"))
    sealed = {r["ordinal"]: r for r in sealed_status["records"]}

    logs = sorted(f for f in os.listdir(LOGDIR) if f.endswith(".log"))
    results = {}
    failures = []
    seen_ord = Counter()

    for fn in logs:
        path = os.path.join(LOGDIR, fn)
        rec, done, perfs, errs = parse_log(path)
        if rec is None:
            failures.append({"file": fn, "reason": "无可解析记录", "errors": errs})
            continue
        o = rec["ordinal"]
        seen_ord[o] += 1
        results[o] = {"file": fn, "rec": rec, "done": done, "perf": perfs[-1] if perfs else None,
                      "errors": errs, "sha256": sha256(path)}
        if errs:
            failures.append({"file": fn, "ordinal": o, "reason": "记录不完整", "errors": errs})

    # 唯一性 / 覆盖
    dup = {o: c for o, c in seen_ord.items() if c > 1}
    missing = [o for o in range(1000) if o not in results]

    # 逐条比对（status/primitive/bits/selected）
    compare = []
    mism = []
    for o in range(1000):
        if o not in results:
            continue
        r = results[o]["rec"]
        s = sealed.get(o)
        if s is None:
            mism.append({"ordinal": o, "reason": "封存无此 ordinal"})
            continue
        obs = s["observation"]
        exp_name = obs["actual_status"]
        got_name = STATUS_NAME.get(r["status"], f"UNKNOWN({r['status']})")
        ok = (got_name == exp_name and r["primitive"] == obs["primitive"]
              and r["bits"] == obs["actual_bits"] and r["selected"] == obs["selected"])
        item = {"ordinal": o, "case_id": s["case_id"], "seed": s["seed"],
                "combined_status": got_name, "baseline_status": exp_name,
                "match": ok,
                "combined_cycles": results[o]["perf"]["cycles"] if results[o]["perf"] else None,
                "baseline_cycles": s["cycles"]}
        compare.append(item)
        if not ok:
            mism.append({"ordinal": o, "case_id": s["case_id"], "seed": s["seed"],
                         "status": [got_name, exp_name],
                         "primitive": [r["primitive"], obs["primitive"]],
                         "bits_equal": r["bits"] == obs["actual_bits"],
                         "selected": [r["selected"], obs["selected"]]})

    # 按算子/状态/seed 统计
    by_op = defaultdict(lambda: {"n": 0, "gain_sum": 0.0, "gain_n": 0})
    status_ct = Counter()
    seed_ct = Counter()
    gains = []
    for it in compare:
        case = it["case_id"]
        op = case.split("-")[0]
        status_ct[it["combined_status"]] += 1
        seed_ct[it["seed"]] += 1
        by_op[op]["n"] += 1
        if it["combined_cycles"] and it["baseline_cycles"]:
            g = 1.0 - it["combined_cycles"] / it["baseline_cycles"]
            gains.append(g)
            by_op[op]["gain_sum"] += g
            by_op[op]["gain_n"] += 1

    # 几何平均收益（比值乘积开 n 次）——按算子 + 全量
    import math
    def geomean(items):
        rs = [it["baseline_cycles"] / it["combined_cycles"] for it in items
              if it["combined_cycles"] and it["baseline_cycles"]]
        return round((math.prod(rs) ** (1 / len(rs)) - 1) * 100, 4) if rs else None

    ratios = [it["baseline_cycles"] / it["combined_cycles"] for it in compare
              if it["combined_cycles"] and it["baseline_cycles"]]
    geo = (math.prod(ratios) ** (1 / len(ratios)) - 1) * 100 if ratios else None
    by_op_geo = {}
    for op in ("P1", "P2", "P3"):
        items = [it for it in compare if it["case_id"].startswith(op + "-")]
        by_op_geo[op] = {"n": len(items), "geomean_gain_pct": geomean(items),
                         "regressions": sum(1 for it in items
                                            if it["combined_cycles"] and it["baseline_cycles"]
                                            and it["combined_cycles"] > it["baseline_cycles"])}
    regressions = [g for g in gains if g < 0]

    summary = {
        "log_files": len(logs),
        "parsed_records": len(results),
        "unique_ordinals": len(set(results)),
        "duplicate_ordinals": dup,
        "missing_ordinals": missing,
        "incomplete_logs": len(failures),
        "compare_count": len(compare),
        "mismatch_count": len(mism),
        "all_match": len(mism) == 0 and len(missing) == 0 and len(dup) == 0 and len(failures) == 0,
        "status_counts": dict(status_ct),
        "seed_counts": {str(k): v for k, v in sorted(seed_ct.items())},
        "by_operator": {k: {"n": v["n"], "mean_gain_pct": round(v["gain_sum"] / v["gain_n"] * 100, 4) if v["gain_n"] else None}
                        for k, v in by_op.items()},
        "by_operator_geomean": by_op_geo,
        "geomean_gain_pct": round(geo, 4) if geo is not None else None,
        "regression_count": len(regressions),
        "regression_max_pct": round(abs(min(regressions)) * 100, 4) if regressions else 0.0,
        "baseline_source": "GPU同硬件全1000-20261108/status.json records (sealed)",
        "baseline_status": sealed_status["status"],
        "baseline_formal": sealed_status["formal_baseline"],
        "golden_sha256": sealed_status["golden_sha256"],
        "note": "official_weighted_gain=null：教师未提供冻结权重，不自行补权重",
    }

    json.dump({"summary": summary, "mismatches": mism, "failures": failures,
               "compare": compare[:50]},
              open(os.path.join(OUT, "acceptance-summary.json"), "w", encoding="utf-8"),
              ensure_ascii=False, indent=1)
    json.dump({"summary": summary, "mismatches": mism, "failures": failures},
              open(os.path.join(OUT, "acceptance-failures.json"), "w", encoding="utf-8"),
              ensure_ascii=False, indent=1)

    print(json.dumps(summary, ensure_ascii=False, indent=1))
    if mism:
        print("\n=== 前 5 条不一致 ===")
        print(json.dumps(mism[:5], ensure_ascii=False, indent=1))
    if failures:
        print("\n=== 前 5 条不完整 ===")
        print(json.dumps(failures[:5], ensure_ascii=False, indent=1))


if __name__ == "__main__":
    main()
