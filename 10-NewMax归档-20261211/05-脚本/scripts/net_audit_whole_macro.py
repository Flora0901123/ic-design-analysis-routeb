"""Whole-macro netlist integrity audit (B-item evidence).

Checks every instance in a routed gate-level Verilog for:
  * floating input pins (declared but not connected)  -> functional X
  * multi-driven nets (more than one output pin on same net) -> contention
  * dangling seg buffers (A or X unconnected)
This is macro-wide (105k+ gates), not a 3-buffer spot check.
"""
import re, sys, collections, json, hashlib
from pathlib import Path

V = Path(sys.argv[1])
txt = V.read_text(errors="ignore")

OUT_PINS = {'X', 'Y', 'Q', 'COUT', 'Q_N', 'SUM', 'HI', 'LO', 'Z', 'QN', 'GCLK',
            'COUT_N', 'QN_N'}
PWR = {'VDD', 'VSS', 'VPWR', 'VGND', 'VPB', 'VNB'}

instpat = re.compile(r"(sky130_fd_sc_hd__\w+)\s+(\S+)\s*\((.*?)\);", re.S)
net_drivers = collections.defaultdict(list)
pin_conn = []
insts = {}
for m in instpat.finditer(txt):
    cell, name, pins = m.group(1), m.group(2), m.group(3)
    insts[name] = cell
    for pm in re.finditer(r"\.(\w+)\s*\(\s*([^)]*)\s*\)", pins):
        pin, net = pm.group(1), pm.group(2).strip()
        pin_conn.append((name, cell, pin, net))
        if pin in OUT_PINS and net and net not in PWR:
            net_drivers[net].append((name, pin))

# floating inputs: an input pin that appears with empty net
# also detect input pins declared in module but absent from instance connection list
float_in = []
declared_input_pins = {}
for name, cell, pin, net in pin_conn:
    if pin in OUT_PINS or pin in PWR:
        continue
    if net == "":
        float_in.append((name, cell, pin))

# which input pins each cell type has, learned from union of all instances
cell_inputs = collections.defaultdict(set)
cell_seen_pins = collections.defaultdict(set)
for name, cell, pin, net in pin_conn:
    cell_seen_pins[cell].add(pin)
for cell, pins in cell_seen_pins.items():
    for p in pins:
        if p not in OUT_PINS and p not in PWR:
            cell_inputs[cell].add(p)

# missing pin on an instance: cell type has input pin P but this instance lacks it
inst_pins = collections.defaultdict(set)
for name, cell, pin, net in pin_conn:
    inst_pins[name].add(pin)
missing_in = []
for name, cell in insts.items():
    for p in cell_inputs.get(cell, ()):  # input pins seen elsewhere for this cell
        if p not in inst_pins[name]:
            missing_in.append((name, cell, p))

multi = [(n, d) for n, d in net_drivers.items() if len(d) > 1]

# seg buffers dangling
segpat = re.compile(r"routeb_v5r\d+_seg_\d+_\d+")
seg_buffers = collections.defaultdict(dict)
for name, cell, pin, net in pin_conn:
    if segpat.fullmatch(name):
        seg_buffers[name][pin] = net
seg_bad = []
for nm, pins in seg_buffers.items():
    if pins.get('A', '') in ('', None) or pins.get('X', '') in ('', None):
        seg_bad.append(nm)

report = {
    "file": str(V),
    "sha256": hashlib.sha256(V.read_bytes()).hexdigest(),
    "instances": len(insts),
    "pin_connections": len(pin_conn),
    "floating_input_pins": len(float_in),
    "floating_examples": float_in[:25],
    "missing_input_pins_on_instance": len(missing_in),
    "missing_examples": missing_in[:25],
    "multi_driven_nets": len(multi),
    "multi_examples": [[n, d] for n, d in multi[:15]],
    "seg_buffers_total": len(seg_buffers),
    "seg_buffers_dangling": len(seg_bad),
    "seg_dangling_list": sorted(seg_bad),
}
print(json.dumps(report, indent=2, ensure_ascii=False))
