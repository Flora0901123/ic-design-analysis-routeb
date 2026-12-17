"""Independent native Magic antenna check on the current candidate GDS.

Unlike check_used_macro_full_gds_antenna_20261125.py this does not require a
fresh strict-acceptance receipt, so it can validate an antenna ECO iteration in
~20 minutes before committing to the full six-stage recheck.
"""
from pathlib import Path
import os, sys, json, hashlib, subprocess, re, shutil

R = Path(__file__).resolve().parents[1]; A = R/'7-审计与验收'; E = R/'8-本轮实验'
C = E/(sys.argv[1] if len(sys.argv) > 1 else 'GPU-used-port-memory-32x256-physical-v5-20261129')
shape = sys.argv[2] if len(sys.argv) > 2 else '32x256'
tag = sys.argv[3] if len(sys.argv) > 3 else 'v5r4'
P = E/'GPU-physical-acceptance-20261114'; N = P/'8x128-v3-native-lvs'
meta = json.loads((N/'inputs.json').read_text())
magic = Path(next(x for x in meta['tools'] if x.endswith('/magic')))
pdk = R/'9-GPU复现/downloads/openram-b2b069c/pdk'
tech = pdk/'sky130A/libs.tech/magic/sky130A.tech'
assert 'antenna mcon' in tech.read_text()
name = 'routeb_sc_gpu_memory_' + shape
NAT = C/'native-full-gds-check-v2'
gds = NAT/(name+'.gds')
assert gds.exists(), gds
def sha(p): return hashlib.sha256(Path(p).read_bytes()).hexdigest()
O = C/('native-antenna-quick-' + tag + '-20261208')
if O.exists():
    suffix = 1
    while (O.with_name(O.name + f'-attempt{suffix}')).exists():
        suffix += 1
    dst = O.with_name(O.name + f'-attempt{suffix}')
    shutil.copytree(str(O), str(dst)); shutil.rmtree(str(O))
O.mkdir()
shutil.copyfile(NAT/'.magicrc', O/'.magicrc')
script = f'''drc off
gds read {gds}
load {name}
readspice {C}/physical.cdl
extract style ngspice(si)
extract no capacitance
extract no coupling
extract no resistance
extract no adjust
extract unique all
extract all
feedback clear
antennacheck debug
antennacheck
puts "ROUTEB_NATIVE_ANTENNA_FEEDBACK [feedback count]"
feedback save antenna.feedback
quit -noprompt
'''
(O/'run.tcl').write_text(script)
state = {'status': 'RUNNING'}
(O/'status.json').write_text(json.dumps(state))
import time
t0 = time.monotonic()
with (O/'magic.log').open('xb') as f:
    p = subprocess.run([str(magic), '-dnull', '-noconsole'], cwd=O,
                       env=os.environ | {'PDK_ROOT': str(pdk)},
                       input=script.encode(), stdout=f, stderr=subprocess.STDOUT, timeout=7200)
raw = (O/'magic.log').read_text(errors='replace')
counts = re.findall(r'ROUTEB_NATIVE_ANTENNA_FEEDBACK (\d+)', raw)
state = {'status': 'COMPLETE_GDS_NATIVE_ANTENNA_PASS' if p.returncode == 0 and counts == ['0'] else 'NATIVE_ANTENNA_REPAIR_REQUIRED',
         'feedback_counts': counts, 'exit_code': p.returncode, 'seconds': time.monotonic()-t0,
         'gds_sha256': sha(gds), 'physical_cdl_sha256': sha(C/'physical.cdl'),
         'scope': 'quick iteration check, same native Magic antennacheck as the official stage'}
(O/'status.json').write_text(json.dumps(state, indent=2))
print(json.dumps(state))
