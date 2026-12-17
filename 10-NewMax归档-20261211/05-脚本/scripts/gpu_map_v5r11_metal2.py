#!/usr/bin/env python3
"""Map v5r11 metal2 violating cell mux2_1_3956 to DEF net."""
import os, re

C = "/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-32x256-physical-v5-20261129"
defp = os.path.join(C, "native-antenna-segmentation-v5r11-20261211/routed-eco.def")
TARGET = ("mux2_1_3956", 570.929, (56349, 72982, 56379, 73066))  # metal2

comp_re = re.compile(r"^\s*-\s+(\S+)\s+(\S+)\s+\+\s+(?:PLACED|FIXED)\s+\(\s*(-?\d+)\s+(-?\d+)\s*\)\s+(\w+)")

mux = []
with open(defp, errors="replace") as f:
    for line in f:
        if line.startswith("NETS "):
            break
        m = comp_re.match(line)
        if m and m.group(2).startswith("sky130_fd_sc_hd__mux2_"):
            mux.append((m.group(1), m.group(2), int(m.group(3)), int(m.group(4)), m.group(5)))

gx = (TARGET[2][0] + TARGET[2][2]) / 2 * 10
gy = (TARGET[2][1] + TARGET[2][3]) / 2 * 10
print(f"mux2 total={len(mux)}  target DEF center=({gx:.0f},{gy:.0f})")
scored = sorted((( (x-gx)**2 + (y-gy)**2 )**0.5, inst, master, x, y, o) for inst, master, x, y, o in mux)
for d, inst, master, x, y, o in scored[:3]:
    print(f"  cand {inst} {master} ({x},{y}) {o} dist={d:.0f}")

# find A-pin net of nearest
nearest = scored[0][1]
res = {}
cur_net = None; cur_pins = []
def flush():
    if cur_net:
        for pi, pin in cur_pins:
            if pi == nearest:
                res[pin] = cur_net
with open(defp, errors="replace") as f:
    in_nets = False
    for line in f:
        if not in_nets:
            if line.startswith("NETS "): in_nets = True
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
print(f"  nearest={nearest} pins:")
for pin in sorted(res):
    mark = "  <== GATE" if re.match(r"^A\d", pin) else ""
    print(f"    {pin} -> {res[pin]}{mark}")
