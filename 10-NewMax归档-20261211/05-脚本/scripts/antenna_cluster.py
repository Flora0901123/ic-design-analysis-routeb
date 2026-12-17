#!/usr/bin/env python3
"""对 Magic 原生天线反馈框做空间聚类，判断违规条数与长金属特征。
只读输入，不修改任何工程文件。
"""
import re
import sys
import json
from pathlib import Path

def load_boxes(path):
    text = Path(path).read_text(encoding="utf-8", errors="replace")
    boxes = []
    for m in re.finditer(r"box\s+(-?\d+)\s+(-?\d+)\s+(-?\d+)\s+(-?\d+)", text):
        x1, y1, x2, y2 = map(int, m.groups())
        boxes.append((min(x1, x2), min(y1, y2), max(x1, x2), max(y1, y2)))
    return boxes

def merge_1d(intervals, gap):
    out = []
    for a, b in sorted(intervals):
        if out and a <= out[-1][1] + gap:
            out[-1][1] = max(out[-1][1], b)
        else:
            out.append([a, b])
    return out

def cluster(boxes, gap=120):
    # 用 x 投影的合并段作为粗聚类，再按 y 细分
    xs = merge_1d([(b[0], b[2]) for b in boxes], gap)
    groups = []
    for gx1, gx2 in xs:
        subset = [b for b in boxes if not (b[2] < gx1 or b[0] > gx2)]
        ys = merge_1d([(b[1], b[3]) for b in subset], gap)
        for gy1, gy2 in ys:
            cell = [b for b in subset if not (b[3] < gy1 or b[1] > gy2)]
            if cell:
                groups.append(cell)
    return groups

def main():
    if len(sys.argv) < 2:
        print("usage: antenna_cluster.py <antenna.feedback> [out.json]")
        return 2
    src = sys.argv[1]
    boxes = load_boxes(src)
    groups = cluster(boxes)
    report = {"source": src, "box_count": len(boxes), "cluster_count": len(groups), "clusters": []}
    for g in sorted(groups, key=lambda c: -len(c)):
        x1 = min(b[0] for b in g); y1 = min(b[1] for b in g)
        x2 = max(b[2] for b in g); y2 = max(b[3] for b in g)
        longest = max(max(b[2]-b[0], b[3]-b[1]) for b in g)
        report["clusters"].append({
            "box_count": len(g),
            "bbox": [x1, y1, x2, y2],
            "width": x2-x1, "height": y2-y1,
            "longest_box_side": longest,
        })
    print(json.dumps(report, ensure_ascii=False, indent=2))
    if len(sys.argv) > 2:
        Path(sys.argv[2]).write_text(json.dumps(report, ensure_ascii=False, indent=2), encoding="utf-8")
    return 0

if __name__ == "__main__":
    raise SystemExit(main())
