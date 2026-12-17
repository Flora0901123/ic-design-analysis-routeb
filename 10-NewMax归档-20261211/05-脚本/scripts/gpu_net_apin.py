#!/usr/bin/env python3
"""For given DEF instances, find the net connected to an A-type input pin (A0/A1/A2)."""
import os, re

B = "/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-32x256-physical-v5-20261129"

CASES = [
    ("v5r9", os.path.join(B, "native-antenna-segmentation-v5r9-20261209/routed-eco.def"),
     [("mux2_1_138", 673.601, "_39509_")]),
    ("v5r10", os.path.join(B, "native-antenna-segmentation-v5r10-20261209/routed-eco.def"),
     [("mux2_1_1486", 538.466, "_42307_"),
      ("mux2_1_5891", 414.274, "_23133_"),
      ("mux2_1_319", 650.151, "_24426_")]),
]

def apin_nets(defp, insts):
    """Return {inst: {pin: net}} for A* pins and also all pins."""
    out = {i: {} for i in insts}
    cur_net = None
    cur_pins = []
    def flush():
        if cur_net is None: return
        for (pi, pin) in cur_pins:
            if pi in out:
                out[pi][pin] = cur_net
    with open(defp, errors="replace") as f:
        in_nets = False
        for line in f:
            if not in_nets:
                if line.startswith("NETS "):
                    in_nets = True
                continue
            if line.startswith("END NETS"):
                flush(); break
            if re.match(r"^\s*-\s+\S+", line) and not line.startswith("      "):
                flush()
                m = re.match(r"^\s*-\s+(\S+)\s*(.*)", line)
                cur_net = m.group(1)
                cur_pins = re.findall(r"\(\s*(\S+)\s+(\S+?)\s*\)", m.group(2))
            else:
                cur_pins += re.findall(r"\(\s*(\S+)\s+(\S+?)\s*\)", line)
    return out

for label, defp, items in CASES:
    print(f"\n{'='*78}\n## {label}")
    if not os.path.exists(defp):
        print("  DEF MISSING"); continue
    insts = [i for _, _, i in items]
    res = apin_nets(defp, insts)
    for magic_name, ratio, inst in items:
        print(f"\n  {magic_name} (ratio {ratio}) -> DEF inst {inst}")
        pins = res.get(inst, {})
        if not pins:
            print("    no pins captured"); continue
        # show A-pins first
        for pin in sorted(pins):
            mark = "  <== INPUT GATE" if re.match(r"^A\d", pin) else ""
            print(f"    {pin:4s} -> {pins[pin]}{mark}")
