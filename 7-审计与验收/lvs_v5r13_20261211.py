"""C-item LVS: compare native-extracted layout spice vs schematic reference for v5r13.

Builds a complete reference spice = schematic.cdl top subckt + sky130 master
definitions for every subckt actually instantiated, then runs netgen lvs.
"""
from pathlib import Path
import sys, json, hashlib, subprocess, re, os

R = Path(__file__).resolve().parents[1]
A = R / '7-审计与验收'
E = R / '8-本轮实验'
C = E / 'GPU-used-port-memory-32x256-physical-v5-20261129'
N = C / 'native-full-gds-check-v2'
O = C / 'native-antenna-segmentation-v5r13-20261211' / 'lvs-v5r13-20261211'
O.mkdir(parents=True, exist_ok=True)
P = E / 'GPU-physical-acceptance-20261114'
PDK = R / '9-GPU复现/downloads/openram-b2b069c/pdk'
LIB = PDK / 'sky130A/libs.ref/sky130_fd_sc_hd/cdl/sky130_fd_sc_hd.cdl'
SETUP = PDK / 'sky130A/libs.tech/netgen/sky130A_setup.tcl'
NAME = 'routeb_sc_gpu_memory_32x256'


def sha(p):
    return hashlib.sha256(Path(p).read_bytes()).hexdigest()


# locate netgen binary from the acceptance meta
meta = json.loads((P / '8x128-v3-native-lvs' / 'inputs.json').read_text())
netgen = Path(next(k for k in meta['tools'] if k.endswith('/netgen')))
assert sha(netgen) == meta['tools'][str(netgen)]

# extracted spice produced by magic during native extraction
cands = sorted(N.glob('*.spice'))
assert cands, 'no extracted spice in native dir: ' + str(list(N.iterdir()))
extracted = cands[0]
print('extracted:', extracted, extracted.stat().st_size)

# parse all master subckt blocks from the PDK CDL
lib_txt = LIB.read_text(errors='ignore')
blocks = {}
for m in re.finditer(r'(?ms)^\.SUBCKT\s+(\S+)(.*?)^\.ENDS\s*$', lib_txt):
    blocks[m.group(1)] = m.group(0)

# find used masters: any subckt instance line .X... <master>
ext_txt = extracted.read_text(errors='ignore')
used = set()
for line in ext_txt.splitlines():
    s = line.strip()
    if s.startswith('X') or s.startswith('x'):
        toks = s.split()
        if len(toks) >= 2:
            used.add(toks[-1])

schem = (N / 'schematic.cdl').read_text(errors='ignore')
schem_txt = schem
# also collect masters referenced in schematic (for completeness)
for line in schem.splitlines():
    s = line.strip()
    if s.startswith('X') or s.startswith('x'):
        toks = s.split()
        if len(toks) >= 2:
            used.add(toks[-1])

missing = [m for m in used if m not in blocks]
present = [m for m in used if m in blocks]
print('used masters=%d present=%d missing=%d' % (len(used), len(present), len(missing)))
if missing:
    print('MISSING masters:', missing[:10])

ref_parts = [schem_txt, '']
for m in sorted(present):
    ref_parts.append(blocks[m])
    ref_parts.append('')
ref = O / 'reference-complete.spice'
ref.write_text('\n'.join(ref_parts))
(O / 'setup.tcl').write_text(SETUP.read_text())

# netgen lvs
(O / 'run.tcl').write_text(
    'lvs {%s %s} {%s %s} setup.tcl lvs.report -full -json\nquit\n'
    % (extracted, NAME, ref, NAME))
with (O / 'netgen.log').open('wb') as log:
    p = subprocess.run([str(netgen), '-batch', 'source', 'run.tcl'], cwd=O,
                       stdout=log, stderr=subprocess.STDOUT, timeout=1800)
raw = (O / 'lvs.report').read_text(errors='ignore') if (O / 'lvs.report').exists() else ''
con = [x.strip() for x in raw.splitlines() if 'Final result:' in x]
props = 'The following cells had property errors:' in raw
state = {
    'status': 'LVS_PASS' if p.returncode == 0 and con == ['Final result: Circuits match uniquely.'] and not props
              else 'LVS_NEEDS_REPAIR',
    'returncode': p.returncode,
    'conclusion': con,
    'property_errors': props,
    'used_masters': len(used),
    'missing_masters': missing,
    'extracted_sha256': sha(extracted),
    'reference_sha256': sha(ref),
    'setup_sha256': sha(O / 'setup.tcl'),
    'full_gpu_signoff': False,
}
(O / 'status.json').write_text(json.dumps(state, indent=2))
print(json.dumps(state, indent=2))
