"""Accept v5r7 deeper net-segmentation ECO physical, run native full-GDS DRC,
then the quick native Magic antenna check.

Mirrors accept_v5r6_and_native_quick_20261208.py but asserts the 6 inserted
buf_2 chain instances (4 on routeb_v5r6_segnet_8, 2 on routeb_leaf_net_16_96280).
"""
from pathlib import Path
import os, sys, json, hashlib, subprocess, shutil

R = Path(__file__).resolve().parents[1]; A = R/'7-审计与验收'; E = R/'8-本轮实验'
C = E/'GPU-used-port-memory-32x256-physical-v5-20261129'
O = C/'native-antenna-segmentation-v5r7-20261209'


def sha(p):
    return hashlib.sha256(Path(p).read_bytes()).hexdigest()


def read(p):
    return json.loads(Path(p).read_text())


st = read(O/'status.json')
assert st['status'] == 'V5R7_ECO_COMPLETE_PENDING_NATIVE_ANTENNA_RECHECK', st['status']
proof = read(O/'eco-proof.json')
assert proof['router_drc'] == 0
assert len(proof['targets']) == 2, len(proof['targets'])
expected_instances = sum(t['segments'] - 1 for t in proof['targets'])
assert expected_instances == 6, expected_instances

cdl_txt = (O/'physical-eco.cdl').read_text()
assert cdl_txt.count('routeb_v5r7_seg_') == expected_instances, cdl_txt.count('routeb_v5r7_seg_')
assert cdl_txt.count('sky130_fd_sc_hd__buf_2') >= expected_instances

pairs = [('routed-eco.odb', 'routed.odb'), ('routed-eco.def', 'routed.def'),
         ('routed-eco.v', 'routed.v'), ('block-eco.lef', 'block.lef'),
         ('physical-eco.cdl', 'physical.cdl')]
for src, dst in pairs:
    assert (O/src).exists() and (O/src).stat().st_size > 0, src
    shutil.copyfile(O/src, C/dst)
    assert sha(C/dst) == sha(O/src)

newst = {'status': 'PHYSICAL_EXPORTED_NATIVE_DRC_LVS_PENDING', 'full_gpu_signoff': False,
         'routed_odb_sha256': sha(C/'routed.odb'),
         'source': 'v5r7 deeper net-segmentation antenna eco',
         'parent_odb_sha256': proof['parent_odb_sha256'],
         'non_target_nets_changed': proof['non_target_nets_changed'],
         'segment_buffer': proof['segment_buffer'],
         'targets': proof['targets']}
(C/'status.json').write_text(json.dumps(newst, indent=2))
print(json.dumps({'adopted': True, 'routed_odb_sha256': newst['routed_odb_sha256']}), flush=True)

nat = C/'native-full-gds-check-v2'
if nat.exists():
    dst = C/'native-full-gds-check-v2-before-v5r7-20261209'
    assert not dst.exists(), dst
    shutil.copytree(str(nat), str(dst))
    shutil.rmtree(str(nat))

with (C/'v5r7-native.log').open('xb') as f:
    r = subprocess.run([sys.executable, str(A/'native_used_port_32x256_20261125.py'), C.name],
                       cwd=A, stdout=f, stderr=subprocess.STDOUT)
assert r.returncode == 0
n = read(nat/'status.json')
assert n['drc_counts'] == [0], n['drc_counts']
print(json.dumps({'native_drc': n['drc_counts'], 'gds_sha256': n['gds_sha256']}), flush=True)

with (C/'v5r7-quick-antenna.log').open('xb') as f:
    r = subprocess.run([sys.executable, str(A/'quick_native_antenna_check_20261208.py'),
                        C.name, '32x256', 'v5r7'],
                       cwd=A, stdout=f, stderr=subprocess.STDOUT)
assert r.returncode == 0
q = read(C/'native-antenna-quick-v5r7-20261208'/'status.json')
print(json.dumps(q), flush=True)
