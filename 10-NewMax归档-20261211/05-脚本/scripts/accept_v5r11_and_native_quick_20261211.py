"""Accept v5r11 physical (backing up v5r10), run native full-GDS DRC, then quick native Magic antenna.

This is a CANDIDATE iteration: it records the new SHA and native metrics but
does NOT promote v5r11 to final signoff.  v5r10 routed.odb is preserved as
routed.odb-before-v5r11-20261211 so the parent can be restored byte-identically.
"""
from pathlib import Path
import os, sys, json, hashlib, subprocess, shutil

R = Path(__file__).resolve().parents[1]
A = R / '7-审计与验收'
E = R / '8-本轮实验'
C = E / 'GPU-used-port-memory-32x256-physical-v5-20261129'
O = C / 'native-antenna-segmentation-v5r11-20261211'


def sha(p):
    return hashlib.sha256(Path(p).read_bytes()).hexdigest()


def read(p):
    return json.loads(Path(p).read_text())


st = read(O / 'status.json')
assert st['status'] == 'V5R11_ECO_COMPLETE_PENDING_NATIVE_ANTENNA_RECHECK', st['status']
proof = read(O / 'eco-proof.json')
assert proof['router_drc'] == 0, proof['router_drc']
assert len(proof['targets']) == 1, len(proof['targets'])
assert proof.get('forced_segments') == 3, proof.get('forced_segments')
expected_instances = proof['cdl_segment_instances']
assert expected_instances >= 2, expected_instances

cdl_txt = (O / 'physical-eco.cdl').read_text()
assert cdl_txt.count('routeb_v5r11_seg_') == expected_instances, cdl_txt.count('routeb_v5r11_seg_')
assert cdl_txt.count('sky130_fd_sc_hd__buf_2') >= expected_instances

pairs = [('routed-eco.odb', 'routed.odb'), ('routed-eco.def', 'routed.def'),
         ('routed-eco.v', 'routed.v'), ('block-eco.lef', 'block.lef'),
         ('physical-eco.cdl', 'physical.cdl')]
# backup current (v5r10) before overwrite
for src, dst in pairs:
    assert (O / src).exists() and (O / src).stat().st_size > 0, src
    cur = C / dst
    if cur.exists():
        bak = C / (dst + '-before-v5r11-20261211')
        if not bak.exists():
            shutil.copyfile(cur, bak)

old_status = read(C / 'status.json')
for src, dst in pairs:
    shutil.copyfile(O / src, C / dst)
    assert sha(C / dst) == sha(O / src)

newst = {
    'status': 'PHYSICAL_EXPORTED_NATIVE_DRC_LVS_PENDING',
    'full_gpu_signoff': False,
    'routed_odb_sha256': sha(C / 'routed.odb'),
    'source': 'v5r11 conservative 3-seg sink-anchored antenna eco (parent=v5r9)',
    'parent_odb_sha256': proof['parent_odb_sha256'],
    'previous_accepted_odb_sha256': old_status.get('routed_odb_sha256'),
    'non_target_nets_changed': proof['non_target_nets_changed'],
    'segment_buffer': proof['segment_buffer'],
    'forced_segments': proof['forced_segments'],
    'estimated_setup_ns': proof['estimated_setup_ns'],
    'estimated_hold_ns': proof['estimated_hold_ns'],
    'targets': proof['targets'],
}
(C / 'status.json').write_text(json.dumps(newst, indent=2))
print(json.dumps({'adopted': True, 'routed_odb_sha256': newst['routed_odb_sha256']}), flush=True)

# native full-GDS DRC
nat = C / 'native-full-gds-check-v2'
if nat.exists():
    dst = C / 'native-full-gds-check-v2-before-v5r11-20261211'
    if dst.exists():
        shutil.rmtree(str(dst))
    shutil.copytree(str(nat), str(dst))
    shutil.rmtree(str(nat))

with (C / 'v5r11-native.log').open('wb') as f:
    r = subprocess.run([sys.executable, str(A / 'native_used_port_32x256_20261125.py'), C.name],
                       cwd=A, stdout=f, stderr=subprocess.STDOUT)
assert r.returncode == 0, 'native full-gds failed'
n = read(nat / 'status.json')
assert n['drc_counts'] == [0], n['drc_counts']
print(json.dumps({'native_drc': n['drc_counts'], 'gds_sha256': n['gds_sha256']}), flush=True)

# quick native Magic antenna
with (C / 'v5r11-quick-antenna.log').open('wb') as f:
    r = subprocess.run([sys.executable, str(A / 'quick_native_antenna_check_20261208.py'),
                        C.name, '32x256', 'v5r11'],
                       cwd=A, stdout=f, stderr=subprocess.STDOUT)
assert r.returncode == 0, 'quick antenna failed'
q = read(C / 'native-antenna-quick-v5r11-20261208' / 'status.json')
print(json.dumps(q), flush=True)
