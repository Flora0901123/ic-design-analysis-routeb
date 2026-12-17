#!/usr/bin/env python3
"""Three-way comparison: v5r9 vs v5r10 vs v5r11 for the 32x256 macro native antenna."""
import os, re, json, glob

B = "/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-32x256-physical-v5-20261129"

def parse_rpt(path):
    if not os.path.exists(path):
        return None
    nets = {}
    cur = None
    with open(path, errors="replace") as f:
        for line in f:
            m = re.match(r"Net:\s+(\S+)", line)
            if m:
                cur = m.group(1); nets.setdefault(cur, 0.0)
            m3 = re.search(r"Partial area ratio:\s+([0-9.]+)", line)
            if m3 and cur:
                v = float(m3.group(1))
                if v > nets[cur]: nets[cur] = v
    return nets

def parse_feedback_count(path):
    if not os.path.exists(path): return None
    n = 0
    with open(path, errors="replace") as f:
        for line in f:
            if line.startswith("box "): n += 1
    return n

def parse_magic_violations(magiclog):
    if not os.path.exists(magiclog): return None
    out = []
    txt = open(magiclog, errors="replace").read()
    for m in re.finditer(r"Cell: (\S+)\nAntenna violation detected at plane (\S+)\nEffective antenna ratio ([\d.]+) > limit ([\d.]+)", txt):
        out.append({"cell": m.group(1), "plane": m.group(2), "ratio": float(m.group(3))})
    return out

VERSIONS = [
    ("v5r9",  "native-antenna-segmentation-v5r9-20261209"),
    ("v5r10", "native-antenna-segmentation-v5r10-20261209"),
    ("v5r11", "native-antenna-segmentation-v5r11-20261211"),
]

print("=" * 92)
for tag, d in VERSIONS:
    D = os.path.join(B, d)
    print(f"\n## {tag}   ({d})")
    ep = os.path.join(D, "eco-proof.json")
    if os.path.exists(ep):
        j = json.load(open(ep))
        for k in ("status","router_drc","non_target_nets_changed","forced_segments",
                  "estimated_setup_ns","estimated_hold_ns","cdl_segment_instances",
                  "new_odb_sha256"):
            if k in j: print(f"  {k} = {j[k]}")
    rpt = parse_rpt(os.path.join(D, "antenna-after.rpt"))
    if rpt is not None:
        print(f"  OPENROAD check_antennas: {len(rpt)} net(s)")
        for n, v in sorted(rpt.items(), key=lambda x: -x[1]):
            print(f"     {n}  maxPartial={v}")
    # magic quick (separate dir)
    qdir = os.path.join(B, f"native-antenna-quick-{tag}-20261208")
    if not os.path.isdir(qdir):
        qdir = os.path.join(B, f"native-antenna-quick-{tag}-20261211")
    fb = os.path.join(qdir, "antenna.feedback")
    ml = os.path.join(qdir, "magic.log")
    cnt = parse_feedback_count(fb)
    vio = parse_magic_violations(ml)
    if cnt is not None:
        print(f"  MAGIC quick: feedback boxes = {cnt}")
    if vio is not None:
        print(f"  MAGIC violations = {len(vio)} gate(s):")
        for v in vio:
            print(f"     {v['cell']}  {v['plane']}  ratio={v['ratio']}")
