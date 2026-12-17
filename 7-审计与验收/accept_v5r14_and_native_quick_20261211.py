"""Accept v5r14 (single-point antenna diode fix), native full-GDS DRC, then quick native Magic antenna.

v5r14 inserts ONE sky130_fd_sc_hd__diode_2 (routeb_v5r14_antfix_0) within ~3um of the
only violating gate _23605_ (mux2_1_3956) A1 on routeb_leaf_net_18_112315.
The pre-existing diodes ANTENNA_870/871 sit ~115um away at the driver side and cannot
protect that gate; this is why earlier "insert diode" rounds showed no improvement.

Netlist-level re-verification performed here:
  - routeb_v5r14_antfix_0 exists exactly once, master = sky130_fd_sc_hd__diode_2
  - its body contains .DIODE(routeb_leaf_net_18_112315)
  - the original 2 diodes are still present on the same net (no regression)
"""
from pathlib import Path
import os, sys, json, hashlib, subprocess, shutil, re

R = Path(__file__).resolve().parents[1]
A = R / '7-审计与验收'
E = R / '8-本轮实验'
C = E / 'GPU-used-port-memory-32x256-physical-v5-20261129'
O = C / 'native-antenna-antdiode-v5r14-20261211'
TARGET_NET = 'routeb_leaf_net_18_112315'


def sha(p):
    return hashlib.sha256(Path(p).read_bytes()).hexdigest()


def read(p):
    return json.loads(Path(p).read_text())


st = read(O / 'status.json')
assert st['status'] == 'V5R14_ECO_COMPLETE_PENDING_NATIVE_ANTENNA_RECHECK', st['status']
proof = read(O / 'eco-proof.json')
assert proof['router_drc'] == 0, proof['router_drc']
assert proof['new_diode_instance'] == 'routeb_v5r14_antfix_0', proof['new_diode_instance']
assert proof['logic_change'].startswith('none'), proof['logic_change']

# ---- netlist-level diode verification ----
v = (O / 'routed-eco.v').read_text()
NEW = 'routeb_v5r14_antfix_0'
insts = re.findall(r"sky130_fd_sc_hd__diode_2\s+(\S+)\s*\(([^;]*?)\);", v, re.S)
by_name = {n: body for n, body in insts}
assert NEW in by_name, f"{NEW} missing from routed-eco.v"
assert re.search(r"\.DIODE\(\s*" + re.escape(TARGET_NET) + r"\s*\)", by_name[NEW]), \
    f"{NEW} DIODE pin not on {TARGET_NET}"
assert 'ANTENNA_870' in by_name and 'ANTENNA_871' in by_name, 'pre-existing diodes lost'
for keep in ('ANTENNA_870', 'ANTENNA_871'):
    assert re.search(r"\.DIODE\(\s*" + re.escape(TARGET_NET) + r"\s*\)", by_name[keep]), \
        f"{keep} no longer on {TARGET_NET}"
print(json.dumps({'diode_count_on_net': sum(
    1 for b in by_name.values()
    if re.search(r"\.DIODE\(\s*" + re.escape(TARGET_NET) + r"\s*\)", b)),
    'new_diode': NEW}), flush=True)

pairs = [('routed-eco.odb', 'routed.odb'), ('routed-eco.def', 'routed.def'),
         ('routed-eco.v', 'routed.v'), ('block-eco.lef', 'block.lef'),
         ('physical-eco.cdl', 'physical.cdl')]
for src, dst in pairs:
    assert (O / src).exists() and (O / src).stat().st_size > 0, src
    cur = C / dst
    if cur.exists():
        bak = C / (dst + '-before-v5r14-20261211')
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
    'source': 'v5r14 single-point antenna diode: 1 diode_2 inserted ~3um from violating gate _23605_ (parent=v5r13)',
    'parent_odb_sha256': proof['parent_odb_sha256'],
    'previous_accepted_odb_sha256': old_status.get('routed_odb_sha256'),
    'new_diode_instance': NEW,
    'target_net': TARGET_NET,
    'estimated_setup_ns': proof['estimated_setup_ns'],
    'estimated_hold_ns': proof['estimated_hold_ns'],
}
(C / 'status.json').write_text(json.dumps(newst, indent=2))
print(json.dumps({'adopted': True, 'routed_odb_sha256': newst['routed_odb_sha256']}), flush=True)

nat = C / 'native-full-gds-check-v2'
if nat.exists():
    dst = C / 'native-full-gds-check-v2-before-v5r14-20261211'
    if dst.exists():
        shutil.rmtree(str(dst))
    shutil.copytree(str(nat), str(dst))
    shutil.rmtree(str(nat))

with (C / 'v5r14-native.log').open('wb') as f:
    r = subprocess.run([sys.executable, str(A / 'native_used_port_32x256_20261125.py'), C.name],
                       cwd=A, stdout=f, stderr=subprocess.STDOUT)
assert r.returncode == 0, 'native full-gds failed'
n = read(nat / 'status.json')
assert n['drc_counts'] == [0], n['drc_counts']
print(json.dumps({'native_drc': n['drc_counts'], 'gds_sha256': n['gds_sha256']}), flush=True)

with (C / 'v5r14-quick-antenna.log').open('wb') as f:
    r = subprocess.run([sys.executable, str(A / 'quick_native_antenna_check_20261208.py'),
                        C.name, '32x256', 'v5r14'],
                       cwd=A, stdout=f, stderr=subprocess.STDOUT)
assert r.returncode == 0, 'quick antenna failed'
q = read(C / 'native-antenna-quick-v5r14-20261208' / 'status.json')
print(json.dumps(q), flush=True)
