#!/usr/bin/env python3
"""门级网表输出 vs RTL 前端 golden 的逐条对拍脚本。

用途：把门级千条日志（STUDENT_CPU 行）与 RTL 千条 console.log 按 ordinal 配对，
逐字段比对 status / cycles / instructions / bits，并输出统计。

用法：
    python compare_gate_vs_rtl.py <gate_log> <rtl_log> [--json out.json]

设计要点（来自实测踩坑）：
1. cycles/instructions 在日志里写成 "高32位:低32位"，必须拼接。
2. 日志尚在写入时最后一行可能是半行（bits 被截断）。
   不能用固定 bits 长度判断完整性 —— 不同 case 的 bits 值个数本身不同。
   正确做法：文件末尾若无换行符，则最后一条记录视为"未写完"并跳过（单独报告），
   其余全部参与逐字段比对。日志追尾不能当成真实差异。
"""

import argparse
import json
import re
import sys

PAT_HEAD = re.compile(
    r"STUDENT_CPU ordinal=(\d+) status=(\d+) "
    r"cycles=(\d+):(\d+) instructions=(\d+):(\d+)"
)
PAT_BITS = re.compile(r"bits=([0-9a-fA-F,]+)")


def load(path):
    """返回 (记录字典, 被跳过的未写完记录列表)。

    记录"未写完"的判定：文件不以换行结束，且该条位于文件最后一行。
    """
    recs = {}
    skipped = []
    with open(path, "rb") as f:
        raw = f.read()
    ends_with_newline = raw.endswith(b"\n")
    text = raw.decode("utf-8", errors="replace")
    lines = text.split("\n")
    for idx, line in enumerate(lines):
        m = PAT_HEAD.search(line)
        if not m:
            continue
        ordinal = int(m.group(1))
        bm = PAT_BITS.search(line)
        bits = bm.group(1).rstrip(",") if bm else ""
        is_last_line = idx >= len(lines) - 1
        if is_last_line and not ends_with_newline:
            skipped.append({"ordinal": ordinal, "reason": "line_not_terminated",
                            "bits": bits, "status": int(m.group(2)),
                            "cycles": (int(m.group(3)) << 32) + int(m.group(4)),
                            "instructions": (int(m.group(5)) << 32) + int(m.group(6))})
            continue
        recs[ordinal] = {
            "status": int(m.group(2)),
            "cycles": (int(m.group(3)) << 32) + int(m.group(4)),
            "instructions": (int(m.group(5)) << 32) + int(m.group(6)),
            "bits": bits,
        }
    return recs, skipped


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("gate_log")
    ap.add_argument("rtl_log")
    ap.add_argument("--json")
    args = ap.parse_args()

    gate, gate_skipped = load(args.gate_log)
    rtl, rtl_skipped = load(args.rtl_log)

    common = sorted(set(gate) & set(rtl))
    mismatches = []
    for o in common:
        g, r = gate[o], rtl[o]
        for field in ("status", "cycles", "instructions", "bits"):
            if g[field] != r[field]:
                mismatches.append(
                    {"ordinal": o, "field": field, "gate": g[field], "rtl": r[field]}
                )

    result = {
        "gate_records": len(gate),
        "rtl_records": len(rtl),
        "common": len(common),
        "mismatch": len(mismatches),
        "all_match": len(mismatches) == 0 and len(common) > 0,
        "ordinal_range": [common[0], common[-1]] if common else None,
        "gate_skipped_incomplete": gate_skipped,
        "rtl_skipped_incomplete": rtl_skipped,
        "cycles_sum_gate": sum(gate[o]["cycles"] for o in common),
        "cycles_sum_rtl": sum(rtl[o]["cycles"] for o in common),
        "mismatches": mismatches[:20],
    }

    print(json.dumps(result, ensure_ascii=False, indent=2))
    if args.json:
        with open(args.json, "w", encoding="utf-8") as f:
            json.dump(result, f, ensure_ascii=False, indent=2)
    return 0 if result["all_match"] else 1


if __name__ == "__main__":
    sys.exit(main())
