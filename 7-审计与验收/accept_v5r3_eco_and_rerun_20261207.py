"""Accept the v5r3 targeted-antenna ECO physical files, publish them at the
macro root, then run the v5r3 full physical re-check chain."""
from pathlib import Path
import os, sys, json, hashlib, subprocess, shutil, traceback

R = Path(__file__).resolve().parents[1]; A = R/'7-审计与验收'; E = R/'8-本轮实验'
C = E/'GPU-used-port-memory-32x256-physical-v5-20261129'
O = C/'targeted-native-antenna-eco-v5r3-20261207'
def sha(p): return hashlib.sha256(Path(p).read_bytes()).hexdigest()
def read(p): return json.loads(Path(p).read_text())

st = read(O/'status.json')
assert st['status'] == 'V5R3_ECO_COMPLETE_PENDING_NATIVE_ANTENNA_RECHECK', st['status']
proof = read(O/'eco-proof.json')
assert proof['router_drc'] == 0, proof['router_drc']
assert proof['diode_instances_in_cdl'] == 10, proof['diode_instances_in_cdl']

pairs = [('routed-eco.odb', 'routed.odb'), ('routed-eco.def', 'routed.def'),
         ('routed-eco.v', 'routed.v'), ('block-eco.lef', 'block.lef'),
         ('physical-eco.cdl', 'physical.cdl')]
for src, dst in pairs:
    assert (O/src).exists() and (O/src).stat().st_size > 0, src
    bak = C/(dst + '-before-v5r3-eco-20261207')
    assert not bak.exists(), bak
    shutil.move(str(C/dst), str(bak))
    shutil.copyfile(O/src, C/dst)
    assert sha(C/dst) == sha(O/src), dst

newst = {'status': 'PHYSICAL_EXPORTED_NATIVE_DRC_LVS_PENDING', 'full_gpu_signoff': False,
         'routed_odb_sha256': sha(C/'routed.odb'),
         'source': 'v5r3 targeted 10-net incremental antenna eco',
         'parent_odb_sha256': proof['parent_odb_sha256'],
         'non_target_nets_verified_unchanged': proof['non_target_nets_verified_unchanged']}
(C/'status.json').write_text(json.dumps(newst, indent=2))
print(json.dumps({'adopted': True, 'routed_odb_sha256': newst['routed_odb_sha256']}))

with (C/'v5r3-rerun-driver.log').open('xb') as f:
    r = subprocess.run([sys.executable, str(A/'rerun_v5_checks_after_v5r3_eco_20261207.py')],
                       cwd=A, stdout=f, stderr=subprocess.STDOUT)
assert r.returncode == 0
print(json.dumps(read(C/'status.json')))
