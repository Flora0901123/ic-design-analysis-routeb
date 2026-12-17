"""Parse v5r14 native Magic antenna result into a compact, citable summary.

Reads the quick native antenna dir and extracts:
  - gates analyzed (last line)
  - every 'Antenna violation detected' block (plane, ratio, gate rect, antenna rect)
  - ROUTEB_NATIVE_ANTENNA_FEEDBACK value
  - antenna.feedback box count + x/y range
  - status.json
Writes /tmp/v5r14_antenna_summary.json and prints a table.
"""
from pathlib import Path
import json, re, sys

R = Path('/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付')
C = R / '8-本轮实验/GPU-used-port-memory-32x256-physical-v5-20261129'
D = C / 'native-antenna-quick-v5r14-20261208'

log = D / 'magic.log'
fb = D / 'antenna.feedback'
st = D / 'status.json'

out = {'dir': str(D), 'log_exists': log.exists()}
if not log.exists():
    print(json.dumps(out, indent=2)); sys.exit(0)

raw = log.read_text(errors='replace')
out['log_bytes'] = len(raw)

g = re.findall(r'(\d+) gates analyzed', raw)
out['gates_last'] = int(g[-1]) if g else None
out['antennacheck_finished'] = 'antennacheck finished' in raw

m = re.search(r'ROUTEB_NATIVE_ANTENNA_FEEDBACK (\d+)', raw)
out['feedback_count'] = int(m.group(1)) if m else None

# every violation block
viol = []
for blk in re.finditer(
        r'Antenna violation detected at plane (\w+)\s*\n'
        r'Effective antenna ratio ([\d.]+) > limit ([\d.]+)\s*\n'
        r'Gate rect \((\d+) (\d+)\) to \((\d+) (\d+)\)\s*\n'
        r'Antenna rect \((\d+) (\d+)\) to \((\d+) (\d+)\)', raw):
    viol.append({
        'plane': blk.group(1),
        'ratio': float(blk.group(2)),
        'limit': float(blk.group(3)),
        'gate_rect': [int(blk.group(4)), int(blk.group(5)), int(blk.group(6)), int(blk.group(7))],
        'antenna_rect': [int(blk.group(8)), int(blk.group(9)), int(blk.group(10)), int(blk.group(11))],
    })
out['violations'] = viol
out['violation_blocks'] = len(viol)

if fb.exists():
    xs, ys, n = [], [], 0
    for line in fb.read_text(errors='replace').splitlines():
        p = line.split()
        if len(p) == 5 and p[0] == 'box':
            x1, y1, x2, y2 = map(int, p[1:])
            xs += [x1, x2]; ys += [y1, y2]; n += 1
    out['feedback_file_bytes'] = fb.stat().st_size
    out['feedback_boxes'] = n
    if xs:
        out['feedback_x_range_um'] = [round(min(xs) * 10 / 2000, 2), round(max(xs) * 10 / 2000, 2)]
        out['feedback_y_range_um'] = [round(min(ys) * 10 / 2000, 2), round(max(ys) * 10 / 2000, 2)]

if st.exists():
    out['status'] = json.loads(st.read_text())

json.dump(out, open('/tmp/v5r14_antenna_summary.json', 'w'), indent=2)
print(json.dumps(out, indent=2, ensure_ascii=False))
