#!/usr/bin/env python3
"""Map native Magic antenna-violating cells to DEF nets (precise name lookup)."""
import os, re, sys

B = "/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-32x256-physical-v5-20261129"

# (version_label, def_path, [(cell, ratio, gate_rect)])
CASES = [
    ("v5r9", os.path.join(B, "native-antenna-segmentation-v5r9-20261209/routed-eco.def"),
     [("sky130_fd_sc_hd__mux2_1_138", 673.601, (146785, 7702, 146815, 7786))]),
    ("v5r10", os.path.join(B, "native-antenna-segmentation-v5r10-20261209/routed-eco.def"),
     [("sky130_fd_sc_hd__mux2_1_1486", 538.466, (112377, 68630, 112407, 68714)),
      ("sky130_fd_sc_hd__mux2_1_5891", 414.274, (66561, 144790, 66591, 144874)),
      ("sky130_fd_sc_hd__mux2_1_319", 650.151, (141320, 35407, 141350, 35491))]),
]

def scan_def(path, cells):
    """Return {cell: {'place': (x,y,orient), 'nets': {net: [pins]}}}"""
    want = set(cells)
    place = {}
    nets = {c: {} for c in cells}
    comp_re = re.compile(r"^\s*-\s+(\S+)\s+(\S+)\s+\+\s+(?:PLACED|FIXED)\s+\(\s*(-?\d+)\s+(-?\d+)\s*\)\s+(\w+)")
    in_nets = False
    cur_net = None
    cur_pins = []
    with open(path, errors="replace") as f:
        for line in f:
            if not in_nets:
                m = comp_re.match(line)
                if m and m.group(1) in want:
                    place[m.group(1)] = (int(m.group(3)), int(m.group(4)), m.group(5), m.group(2))
                if line.startswith("NETS "):
                    in_nets = True
                continue
            # inside NETS
            if line.startswith("END NETS"):
                if cur_net is not None:
                    for p in cur_pins:
                        inst, pin = p
                        if inst in want:
                            nets[inst].setdefault(cur_net, []).append(pin)
                break
            if line.startswith("END "):
                break
            m = re.match(r"^\s*-\s+(\S+)\s*(.*)", line)
            if m and not line.startswith("    "):
                # new net start
                if cur_net is not None:
                    for p in cur_pins:
                        inst, pin = p
                        if inst in want:
                            nets[inst].setdefault(cur_net, []).append(pin)
                cur_net = m.group(1)
                cur_pins = re.findall(r"\(\s*(\S+)\s+(\S+?)\s*\)", m.group(2))
            else:
                cur_pins += re.findall(r"\(\s*(\S+)\s+(\S+?)\s*\)", line)
    # leftover
    if cur_net is not None:
        for p in cur_pins:
            inst, pin = p
            if inst in want:
                nets[inst].setdefault(cur_net, []).append(pin)
    return place, nets

for label, defp, items in CASES:
    print(f"\n{'='*78}\n## {label}   def={os.path.basename(defp)}")
    if not os.path.exists(defp):
        print("  DEF MISSING:", defp); continue
    cells = [c for c, _, _ in items]
    place, nets = scan_def(defp, cells)
    for cell, ratio, grect in items:
        pl = place.get(cell)
        print(f"\n  CELL {cell}  ratio={ratio}")
        print(f"    gate_rect(magic)={grect}")
        if pl:
            print(f"    DEF place: ({pl[0]}, {pl[1]}) orient={pl[2]} master={pl[3]}")
        else:
            print(f"    DEF place: NOT FOUND in COMPONENTS")
        if nets.get(cell):
            for net, pins in nets[cell].items():
                print(f"    NET {net}  pins={pins}")
        else:
            print(f"    NET: NOT FOUND in NETS")
