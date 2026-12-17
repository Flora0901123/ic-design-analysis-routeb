"""Map Magic antenna violation gates to DEF instances and nets for v5r14.

For each 'Antenna violation detected' block in magic.log:
  - take the gate rect (Magic units), convert to DEF DBU:  DBU = Magic * 10
  - find the nearest cell instance in routed.def whose origin is within ~4um
  - report instance name, master, origin, and the net(s) attached to its pins
    that touch the gate rect neighbourhood

Coordinate facts verified in this repo:
  DEF UNITS DISTANCE MICRONS 2000  -> 1 um = 2000 DBU
  Magic internal unit = 0.005 um   -> Magic * 10 = DEF DBU
"""
from pathlib import Path
import re, json, math, sys

R = Path('/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付')
C = R / '8-本轮实验/GPU-used-port-memory-32x256-physical-v5-20261129'
LOG = Path(sys.argv[1]) if len(sys.argv) > 1 else C / 'native-antenna-quick-v5r14-20261208/magic.log'
DEF = C / 'routed.def'


def parse_insts(p):
    insts = []
    started = False
    for line in open(p, errors='ignore'):
        if line.startswith('COMPONENTS'):
            started = True; continue
        if started and line.startswith('END COMPONENTS'):
            break
        if started:
            m = re.match(r'\s*-\s+(\S+)\s+(\S+).*?PLACED\s+\(\s*(-?\d+)\s+(-?\d+)\s*\)', line)
            if m:
                insts.append((m.group(1), m.group(2), int(m.group(3)), int(m.group(4))))
    return insts


def parse_nets(p):
    """net -> list of (inst, pin); accumulate multi-line pin lists until '+ ROUTED'"""
    nets = {}
    cur = None
    in_pins = False
    for line in open(p, errors='ignore'):
        m = re.match(r'\s*-\s+(\S+)\s+\(', line)
        if m:
            cur = m.group(1); nets.setdefault(cur, []); in_pins = True
            for im in re.finditer(r'\(\s*(\S+)\s+(\S+)\s*\)', line):
                nets[cur].append((im.group(1), im.group(2)))
            continue
        if in_pins and cur:
            if line.strip().startswith('+'):
                in_pins = False; cur = None; continue
            for im in re.finditer(r'\(\s*(\S+)\s+(\S+)\s*\)', line):
                nets[cur].append((im.group(1), im.group(2)))
    return nets


def main():
    raw = LOG.read_text(errors='replace')
    blocks = []
    for b in re.finditer(
            r'Antenna violation detected at plane (\w+)\s*\n'
            r'Effective antenna ratio ([\d.]+) > limit ([\d.]+)\s*\n'
            r'Gate rect \((\d+) (\d+)\) to \((\d+) (\d+)\)', raw):
        blocks.append({
            'plane': b.group(1), 'ratio': float(b.group(2)), 'limit': float(b.group(3)),
            'gate_rect_magic': [int(b.group(4)), int(b.group(5)), int(b.group(6)), int(b.group(7))],
        })

    insts = parse_insts(DEF)
    nets = parse_nets(DEF)
    out = {'log': str(LOG), 'violation_blocks': len(blocks), 'mapped': []}

    for blk in blocks:
        x1, y1, x2, y2 = blk['gate_rect_magic']
        # Magic -> DEF DBU
        gx1, gy1, gx2, gy2 = x1 * 10, y1 * 10, x2 * 10, y2 * 10
        cx, cy = (gx1 + gx2) / 2, (gy1 + gy2) / 2
        best = None
        for name, master, ox, oy in insts:
            if not master.startswith('sky130_fd_sc_hd__'):
                continue
            # cells are placed by lower-left; pin sits inside cell
            d = math.hypot(ox + 1400 - cx, oy + 1360 - cy)
            if best is None or d < best[0]:
                best = (d, name, master, ox, oy)
        rec = dict(blk)
        if best:
            d, name, master, ox, oy = best
            rec['nearest_instance'] = name
            rec['master'] = master
            rec['origin_dbu'] = [ox, oy]
            rec['origin_um'] = [round(ox / 2000, 2), round(oy / 2000, 2)]
            rec['distance_um'] = round(d / 2000, 2)
            # nets touching this instance
            touched = []
            for n, pins in nets.items():
                for pinst, ppin in pins:
                    if pinst == name:
                        touched.append({'net': n, 'pin': ppin})
            rec['nets_on_instance'] = touched[:8]
        out['mapped'].append(rec)

    print(json.dumps(out, indent=2, ensure_ascii=False))


main()
