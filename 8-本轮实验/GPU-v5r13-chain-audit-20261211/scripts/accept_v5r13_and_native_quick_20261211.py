"""Accept v5r13 (history-chain fix) physical, native full-GDS DRC, then quick native Magic antenna.

v5r13 reconnects the A pins of the 18 buffers in the three broken v5r9 segmentation
chains (seg_0/seg_1/seg_2) so that driver->sink direction is correct and no buffer
input floats.  The ECO enforces a structural assertion; here we additionally verify
the written netlist has no floating .A among the 18 v5r9 seg buffers.
"""
from pathlib import Path
import os, sys, json, hashlib, subprocess, shutil, re

R = Path(__file__).resolve().parents[1]
A = R / '7-审计与验收'
E = R / '8-本轮实验'
C = E / 'GPU-used-port-memory-32x256-physical-v5-20261129'
O = C / 'native-antenna-segmentation-v5r13-20261211'


def sha(p):
    return hashlib.sha256(Path(p).read_bytes()).hexdigest()


def read(p):
    return json.loads(Path(p).read_text())


st = read(O / 'status.json')
assert st['status'] == 'V5R13_ECO_COMPLETE_PENDING_NATIVE_ANTENNA_RECHECK', st['status']
proof = read(O / 'eco-proof.json')
assert proof['router_drc'] == 0, proof['router_drc']
assert proof.get('structural_assertion', '').startswith('OK'), proof.get('structural_assertion')
assert proof['total_seg_buffers_in_chains'] == 18, proof['total_seg_buffers_in_chains']

# netlist-level re-verification: each of the 18 v5r9 seg buffers must carry a non-empty .A(
v = (O / 'routed-eco.v').read_text()
segs = re.findall(r"sky130_fd_sc_hd__buf_2 (routeb_v5r9_seg_\d+_\d+) \(([^;]*?)\);", v, re.S)
assert len(segs) == 18, (len(segs),)
for name, body in segs:
    assert re.search(r"\.A\(", body), f"FLOATING A: {name}"
    assert re.search(r"\.X\(", body), f"FLOATING X: {name}"

pairs = [('routed-eco.odb', 'routed.odb'), ('routed-eco.def', 'routed.def'),
         ('routed-eco.v', 'routed.v'), ('block-eco.lef', 'block.lef'),
         ('physical-eco.cdl', 'physical.cdl')]
for src, dst in pairs:
    assert (O / src).exists() and (O / src).stat().st_size > 0, src
    cur = C / dst
    if cur.exists():
        bak = C / (dst + '-before-v5r13-20261211')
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
    'source': 'v5r13 history-chain fix: reconnected A pins of 18 v5r9 seg buffers (parent=v5r12)',
    'parent_odb_sha256': proof['parent_odb_sha256'],
    'previous_accepted_odb_sha256': old_status.get('routed_odb_sha256'),
    'non_target_nets_changed': proof['non_target_nets_changed'],
    'total_seg_buffers_in_chains': proof['total_seg_buffers_in_chains'],
    'bug_fixed': proof.get('bug_fixed'),
    'estimated_setup_ns': proof['estimated_setup_ns'],
    'estimated_hold_ns': proof['estimated_hold_ns'],
    'chains_fixed': proof['chains_fixed'],
}
(C / 'status.json').write_text(json.dumps(newst, indent=2))
print(json.dumps({'adopted': True, 'routed_odb_sha256': newst['routed_odb_sha256']}), flush=True)

nat = C / 'native-full-gds-check-v2'
if nat.exists():
    dst = C / 'native-full-gds-check-v2-before-v5r13-20261211'
    if dst.exists():
        shutil.rmtree(str(dst))
    shutil.copytree(str(nat), str(dst))
    shutil.rmtree(str(nat))

with (C / 'v5r13-native.log').open('wb') as f:
    r = subprocess.run([sys.executable, str(A / 'native_used_port_32x256_20261125.py'), C.name],
                       cwd=A, stdout=f, stderr=subprocess.STDOUT)
assert r.returncode == 0, 'native full-gds failed'
n = read(nat / 'status.json')
assert n['drc_counts'] == [0], n['drc_counts']
print(json.dumps({'native_drc': n['drc_counts'], 'gds_sha256': n['gds_sha256']}), flush=True)

with (C / 'v5r13-quick-antenna.log').open('wb') as f:
    r = subprocess.run([sys.executable, str(A / 'quick_native_antenna_check_20261208.py'),
                        C.name, '32x256', 'v5r13'],
                       cwd=A, stdout=f, stderr=subprocess.STDOUT)
assert r.returncode == 0, 'quick antenna failed'
q = read(C / 'native-antenna-quick-v5r13-20261208' / 'status.json')
print(json.dumps(q), flush=True)
