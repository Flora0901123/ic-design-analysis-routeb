#!/usr/bin/env python3
"""Find DEF mux2_1 instances nearest to Magic gate-rect (magic units x5nm -> DEF units x0.5nm => *10)."""
import os, re, sys

B = "/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-32x256-physical-v5-20261129"

CASES = [
    ("v5r9", os.path.join(B, "native-antenna-segmentation-v5r9-20261209/routed-eco.def"),
     [("mux2_1_138", 673.601, (146785, 7702, 146815, 7786))]),
    ("v5r10", os.path.join(B, "native-antenna-segmentation-v5r10-20261209/routed-eco.def"),
     [("mux2_1_1486", 538.466, (112377, 68630, 112407, 68714)),
      ("mux2_1_5891", 414.274, (66561, 144790, 66591, 144874)),
      ("mux2_1_319", 650.151, (141320, 35407, 141350, 35491))]),
]

comp_re = re.compile(r"^\s*-\s+(\S+)\s+(\S+)\s+\+\s+(?:PLACED|FIXED)\s+\(\s*(-?\d+)\s+(-?\d+)\s*\)\s+(\w+)")

def load_mux2(defp):
    out = []
    with open(defp, errors="replace") as f:
        for line in f:
            if line.startswith("NETS "):
                break
            m = comp_re.match(line)
            if m and m.group(2).startswith("sky130_fd_sc_hd__mux2_"):
                out.append((m.group(1), m.group(2), int(m.group(3)), int(m.group(4)), m.group(5)))
    return out

def net_of(defp, target_inst):
    """Scan NETS for a net that references target_inst; return (net, pins)."""
    res = None
    cur_net = None
    cur_pins = []
    def check():
        nonlocal res
        if res is None and cur_net:
            for p in cur_pins:
                if p[0] == target_inst:
                    res = (cur_net, cur_pins)
                    return
    with open(defp, errors="replace") as f:
        in_nets = False
        for line in f:
            if not in_nets:
                if line.startswith("NETS "):
                    in_nets = True
                continue
            if line.startswith("END NETS"):
                check(); break
            if re.match(r"^\s*-\s+\S+", line) and not line.startswith("      "):
                check()
                if res: break
                m = re.match(r"^\s*-\s+(\S+)\s*(.*)", line)
                cur_net = m.group(1)
                cur_pins = re.findall(r"\(\s*(\S+)\s+(\S+?)\s*\)", m.group(2))
            else:
                cur_pins += re.findall(r"\(\s*(\S+)\s+(\S+?)\s*\)", line)
    return res

for label, defp, items in CASES:
    print(f"\n{'='*80}\n## {label}")
    if not os.path.exists(defp):
        print("  DEF MISSING"); continue
    mux = load_mux2(defp)
    print(f"  mux2_* instances in DEF: {len(mux)}")
    for magic_name, ratio, grect in items:
        gx = (grect[0] + grect[2]) / 2 * 10   # magic -> DEF (x10)
        gy = (grect[1] + grect[3]) / 2 * 10
        scored = []
        for inst, master, x, y, orient in mux:
            # mux2 size ~ 920 x 5440 DBU; distance from instance origin to gate center
            d = ((x - gx)**2 + (y - gy)**2) ** 0.5
            scored.append((d, inst, master, x, y, orient))
        scored.sort()
        print(f"\n  MAGIC {magic_name} ratio={ratio} gate_rect={grect}")
        print(f"    gate center in DEF units: ({gx:.0f}, {gy:.0f})")
        for d, inst, master, x, y, orient in scored[:3]:
            print(f"    cand {inst} {master} place=({x},{y}) orient={orient} dist={d:.0f}")
        # take nearest and find its net
        if scored:
            d, inst, master, x, y, orient = scored[0]
            nr = net_of(defp, inst)
            if nr:
                net, pins = nr
                netset = sorted(set(p[1] for p in pins))
                print(f"    >>> NEAREST {inst}: NET={net}  pins_on_this_net={netset}")
            else:
                print(f"    >>> NEAREST {inst}: NO NET FOUND")
