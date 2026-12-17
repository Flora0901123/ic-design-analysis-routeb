"""v5r14 backfill: collect all original evidence, scripts and SHAs for the single-point antenna diode fix."""
from pathlib import Path
import json, hashlib, shutil, subprocess

R = Path(__file__).resolve().parents[1]
R = Path('/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付')
E = R / '8-本轮实验'
C = E / 'GPU-used-port-memory-32x256-physical-v5-20261129'
O = C / 'native-antenna-antdiode-v5r14-20261211'
A = R / '7-审计与验收'
B = E / 'GPU-v5r14-antdiode-20261211'

for sub in ('evidence', 'scripts', 'docs'):
    (B / sub).mkdir(parents=True, exist_ok=True)


def copy(src, dst_dir, name=None):
    src = Path(src)
    if not src.exists():
        print('MISSING', src)
        return False
    dst = Path(dst_dir) / (name or src.name)
    shutil.copyfile(src, dst)
    return True


# --- evidence ---
for f in ('eco-proof.json', 'openroad.log', 'antenna-after.rpt', 'route-drc.rpt',
          'routed-eco.odb', 'routed-eco.def', 'routed-eco.v', 'block-eco.lef', 'physical-eco.cdl'):
    copy(O / f, B / 'evidence')

# netlist diff evidence
parent_v = C / 'routed.v-before-v5r14-20261211'
child_v = C / 'routed.v'
if parent_v.exists() and child_v.exists():
    d = subprocess.run(['diff', str(parent_v), str(child_v)], capture_output=True, text=True)
    (B / 'evidence' / 'netlist-diff-v5r13-vs-v5r14.txt').write_text(d.stdout)

# native / antenna evidence
nat = C / 'native-full-gds-check-v2'
for f in ('status.json',):
    copy(nat / f, B / 'evidence', 'native-status.json')
q = C / 'native-antenna-quick-v5r14-20261208'
for f in ('magic.log', 'antenna.feedback', 'status.json', 'run.tcl', '.magicrc'):
    copy(q / f, B / 'evidence')
if (nat / 'gds').exists():
    for g in (nat / 'gds').glob('*.gds'):
        (B / 'evidence' / 'gds-sha256.txt').write_text(
            hashlib.sha256(g.read_bytes()).hexdigest() + '  ' + g.name + '\n')

# lvs evidence
lv = O / 'lvs-v5r14-20261211'
if lv.exists():
    for f in lv.rglob('*'):
        if f.is_file() and f.stat().st_size < 20_000_000:
            dst = B / 'evidence' / ('lvs-' + f.name)
            shutil.copyfile(f, dst)

# --- scripts ---
for s in ('repair_used32_native_antdiode_v5r14_20261211.py',
          'accept_v5r14_and_native_quick_20261211.py',
          'lvs_v5r14_20261211.py',
          'backfill_v5r14_20261211.py'):
    copy(A / s, B / 'scripts')

# --- input versions ---
meta = E / 'GPU-physical-acceptance-20261114' / 'gpu-floorplan' / 'inputs.json'
if meta.exists():
    copy(meta, B / 'evidence', 'tool-versions.json')

# --- SHA256SUMS ---
lines = []
for f in sorted(B.rglob('*')):
    if f.is_file() and f.name != 'SHA256SUMS.txt':
        lines.append(f'{hashlib.sha256(f.read_bytes()).hexdigest()}  {f.relative_to(B).as_posix()}')
(B / 'SHA256SUMS.txt').write_text('\n'.join(lines) + '\n')

print(json.dumps({
    'backfill_dir': str(B),
    'sha_count': len(lines),
    'files': len(list(B.rglob('*'))),
}, indent=2))
