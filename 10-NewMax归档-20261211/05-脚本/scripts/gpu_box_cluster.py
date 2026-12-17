#!/usr/bin/env python3
import os, re, collections

B = "/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-32x256-physical-v5-20261129"

def read_boxes(path):
    boxes = []
    layer = None
    with open(path, errors="replace") as f:
        for line in f:
            m = re.match(r"box\s+(-?\d+)\s+(-?\d+)\s+(-?\d+)\s+(-?\d+)", line)
            if m:
                x1, y1, x2, y2 = map(int, m.groups())
                boxes.append([x1, y1, x2, y2, layer])
            m2 = re.search(r"Antenna error at plane (\w+)", line)
            if m2:
                layer = m2.group(1)
    return boxes

def cluster(boxes, gap=1500):
    """Union boxes whose centers are within gap DBU (def units)."""
    if not boxes: return []
    items = sorted(boxes, key=lambda b: (b[0], b[1]))
    parent = list(range(len(items)))
    def find(i):
        while parent[i] != i:
            parent[i] = parent[parent[i]]; i = parent[i]
        return i
    def union(a, b):
        ra, rb = find(a), find(b)
        if ra != rb: parent[rb] = ra
    # grid bucket for speed
    for i in range(len(items)):
        for j in range(i+1, len(items)):
            a, b = items[i], items[j]
            if abs(a[0]-b[0]) > gap*3 and abs(a[1]-b[1]) > gap*3:
                continue
            # distance between box edges
            dx = max(0, max(a[0], b[0]) - min(a[2], b[2]))
            dy = max(0, max(a[1], b[1]) - min(a[3], b[3]))
            if dx <= gap and dy <= gap:
                union(i, j)
    groups = collections.defaultdict(list)
    for i, b in enumerate(items):
        groups[find(i)].append(b)
    return list(groups.values())

for tag, path in [
    ("v5r10", os.path.join(B, "native-antenna-quick-v5r10-20261208/antenna.feedback")),
    ("v5r9",  os.path.join(B, "native-antenna-quick-v5r9-20261208/antenna.feedback")),
]:
    boxes = read_boxes(path)
    print(f"\n{'='*70}\n{tag}: total boxes = {len(boxes)}")
    if not boxes: continue
    layers = collections.Counter(b[4] for b in boxes)
    print("  layers:", dict(layers))
    xs = [b[0] for b in boxes] + [b[2] for b in boxes]
    ys = [b[1] for b in boxes] + [b[3] for b in boxes]
    print(f"  X range: {min(xs)}..{max(xs)}  (span {max(xs)-min(xs)})")
    print(f"  Y range: {min(ys)}..{max(ys)}  (span {max(ys)-min(ys)})")
    for gapname, gap in [("tight(300)", 300), ("mid(1500)", 1500), ("loose(5000)", 5000)]:
        cl = cluster(boxes, gap)
        sizes = sorted((len(g) for g in cl), reverse=True)
        print(f"  clusters gap={gapname}: {len(cl)} groups, sizes={sizes[:10]}")
        if gapname == "mid(1500)" and len(cl) <= 8:
            for g in sorted(cl, key=len, reverse=True):
                gx = [b[0] for b in g] + [b[2] for b in g]
                gy = [b[1] for b in g] + [b[3] for b in g]
                print(f"    group n={len(g)} bbox=({min(gx)},{min(gy)})-({max(gx)},{max(gy)})")
