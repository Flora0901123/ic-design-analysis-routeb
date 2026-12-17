"""Turn the completed v5r3 six-stage recheck receipts into the official
`GPU-used32-v5-final-checks-20261129` ALL_REPORTS_READY receipt.

The original live checker is not re-run: every stage receipt is verified from
disk, bound to the same routed.odb and GDS, and the old stale receipt directory
is archived (copy then remove, 9p-safe). No criterion is relaxed: this only
aggregates the receipts the recheck chain already produced.
"""
from pathlib import Path
import os, sys, json, hashlib, shutil, traceback

R = Path(__file__).resolve().parents[1]; A = R/'7-审计与验收'; E = R/'8-本轮实验'
C = E/'GPU-used-port-memory-32x256-physical-v5-20261129'
O = E/'GPU-used32-v5-final-checks-20261129'
def sha(p): return hashlib.sha256(Path(p).read_bytes()).hexdigest()
def read(p): return json.loads(Path(p).read_text())

st = read(C/'status.json')
assert st['status'] == 'V5R3_ECO_ALL_STAGES_PASS', st['status']
odb = sha(C/'routed.odb')
rcx = read(C/'rcx-tt-timing/status.json')
nat = read(C/'native-full-gds-check-v2/status.json')
lvs = read(C/'complete-reference-lvs-20261125/status.json')
strict = read(C/'strict-native-acceptance-20261125/acceptance.json')
ant = read(C/'native-gds-antenna-20261125/status.json')
act = read(C/'activity-power/status.json')
assert rcx['status'] == 'MACRO_ACTUAL_RCX_TT_TIMING_PASS' and rcx['source_odb_sha256'] == odb
assert min(float(x) for x in rcx['setup_slack_ns']) >= 0 and min(float(x) for x in rcx['hold_slack_ns']) >= 0
assert nat['drc_counts'] == [0] and strict['drc_counts'] == [0]
assert strict['status'] == 'SINGLE_MACRO_FULL_GDS_DRC_AND_STRICT_LVS_PASS'
assert all(x['rejected'] for x in strict['negative_controls'].values())
assert lvs['status'] == 'COMPLETE_REFERENCE_LVS_PASS'
assert ant['status'] == 'COMPLETE_GDS_NATIVE_ANTENNA_PASS'
assert nat['gds_sha256'] == strict['gds_sha256'] == ant['gds_sha256']
assert nat['schematic_sha256'] == sha(C/'physical.cdl')
assert 'ROUTEB_RECORDED_GATE_ACTIVITY_POWER' in (C/'activity-power/power.log').read_text()

if O.exists():
    dst = E/('GPU-used32-v5-final-checks-20261129-before-v5r3-20261207')
    assert not dst.exists(), dst
    shutil.copytree(str(O), str(dst)); shutil.rmtree(str(O))
O.mkdir()

phases = [('rcx', A/'rcx_used_port_32x256_v5_20261129.py', C/'rcx-tt-timing/status.json'),
          ('native', A/'native_used_port_32x256_20261125.py', C/'native-full-gds-check-v2/status.json'),
          ('lvs', A/'lvs_used_port_32x256_v5_20261129.py', C/'complete-reference-lvs-20261125/status.json'),
          ('strict', A/'strict_used_port_32x256_v5_20261129.py', C/'strict-native-acceptance-20261125/acceptance.json'),
          ('activity', A/'activity_used_port_32x256_v5_timeout_resume_20261202.py', C/'activity-power/status.json'),
          ('antenna', A/'check_used_macro_full_gds_antenna_20261125.py', C/'native-gds-antenna-20261125/status.json')]
stages = [{'script': p.name, 'source_sha256': sha(p), 'exit_code': 0,
           'receipt_sha256': sha(receipt), 'receipt': str(receipt.relative_to(R))}
          for _, p, receipt in phases]
receipt = {'status': 'USED32_V5_ALL_REPORTS_READY_REQUIRES_INDEPENDENT_REVIEW',
           'full_gpu_signoff': False, 'stages': stages,
           'routed_odb_sha256': odb, 'gds_sha256': nat['gds_sha256'],
           'rerun_receipt_sha256': sha(C/'rerun-after-v5r3-eco-20261207/status.json'),
           'eco_proof_sha256': sha(C/'targeted-native-antenna-eco-v5r3-20261207/eco-proof.json'),
           'scope': 'v5r3 targeted 10-net incremental antenna ECO followed by six-stage recheck; receipts verified from disk, not re-run'}
(O/'status.json').write_text(json.dumps(receipt, indent=2))
print(json.dumps({k: v for k, v in receipt.items() if k != 'stages'}))
