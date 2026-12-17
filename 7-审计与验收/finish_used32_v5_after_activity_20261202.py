#!/usr/bin/env python3
"""Finish the 32x256 V5 single-macro acceptance after the activity replay.

The original checker (check_used32_v5_after_physical_20261129.py) exited during
its activity stage when WSL restarted. The first four stages (rcx/native/lvs/
strict) completed with exit 0 and their receipts are already bound to the final
routed ODB/GDS. The activity stage was re-run from the archived residue; this
script re-verifies that receipt, records the stage, then runs the remaining
native-GDS antenna check and the independent nominal sealer without repeating
any already-passing physical work.
"""
from pathlib import Path
import os, sys, json, hashlib, subprocess, time

R = Path(__file__).resolve().parents[1]
E = R / '8-本轮实验'
A = R / '7-审计与验收'
C = E / 'GPU-used-port-memory-32x256-physical-v5-20261129'
O = E / 'GPU-used32-v5-final-checks-20261129'


def sha(p):
    h = hashlib.sha256()
    with Path(p).open('rb') as f:
        for b in iter(lambda: f.read(1 << 20), b''):
            h.update(b)
    return h.hexdigest()


def read(p):
    return json.loads(Path(p).read_text(encoding='utf-8'))


state = read(O / 'status.json')
assert state['status'] == 'activity', state['status']
assert [s['script'] for s in state['stages']] == [
    'rcx_used_port_32x256_v5_20261129.py',
    'native_used_port_32x256_20261125.py',
    'lvs_used_port_32x256_v5_20261129.py',
    'strict_used_port_32x256_v5_20261129.py',
    'activity_used_port_32x256_v5_20261129.py',
], state['stages']
assert all(s.get('exit_code') == 0 for s in state['stages'][:4]), state['stages']

# ---- Verify the re-run activity receipt really covers the final routed ODB ----
act = read(C / 'activity-power/status.json')
assert act['status'] == 'GATE_ACTIVITY_POWER_RECORDED_REQUIRES_COVERAGE_REVIEW', act['status']
power = (C / 'activity-power/power.log').read_text(errors='replace')
sim = (C / 'activity-power/simulation.log').read_text(errors='replace')
assert 'ROUTEB_RECORDED_GATE_ACTIVITY_POWER' in power, 'power run not recorded'
# OpenROAD prints "unannotated     0" with variable whitespace; parse it robustly.
import re as _re
_m = _re.search(r'^unannotated\s+(\d+)\s*$', power, _re.M)
assert _m, 'unannotated count line missing'
assert int(_m.group(1)) == 0, 'unannotated pins remain'
assert 'USED_PORT_VALID_SAMPLES_PASS' in sim, 'simulation did not complete'
assert sha(C / 'activity-power/activity.vcd') == act['vcd_sha256']
assert act['clock_period_ns'] == 10 and act['full_gpu_signoff'] is False

activity_script = A / 'activity_used_port_32x256_v5_timeout_resume_20261202.py'
state['stages'][-1].update(
    exit_code=0,
    end_epoch=time.time(),
    script=activity_script.name,
    source_sha256=sha(activity_script),
    original_script_sha256=sha(A / 'activity_used_port_32x256_v5_20261129.py'),
    replayed_after_interruption=True,
    timeout_seconds=5400,
    power_log_sha256=sha(C / 'activity-power/power.log'),
    simulation_log_sha256=sha(C / 'activity-power/simulation.log'),
    vcd_sha256=act['vcd_sha256'],
    vcd_bytes=(C / 'activity-power/activity.vcd').stat().st_size,
)
state['status'] = 'activity_complete'
(O / 'status.json').write_text(json.dumps(state, indent=2))

# ---- Native full-GDS antenna on the same accepted GDS ----
if not (C / 'native-gds-antenna-20261125/status.json').exists():
    antenna = A / 'check_used_macro_full_gds_antenna_20261125.py'
    row = {
        'script': antenna.name,
        'source_sha256': sha(antenna),
        'start_epoch': time.time(),
    }
    state['stages'].append(row)
    state['status'] = 'antenna'
    (O / 'status.json').write_text(json.dumps(state, indent=2))
    with (O / 'antenna.log').open('xb') as log:
        p = subprocess.Popen(
            [sys.executable, str(antenna), C.name, '32x256'],
            stdout=log, stderr=subprocess.STDOUT,
        )
        row['pid'] = p.pid
        (O / 'status.json').write_text(json.dumps(state, indent=2))
        code = p.wait()
    row.update(exit_code=code, end_epoch=time.time())
    (O / 'status.json').write_text(json.dumps(state, indent=2))
    assert code == 0, ('antenna', code)
ant = read(C / 'native-gds-antenna-20261125/status.json')
assert ant['status'] == 'COMPLETE_GDS_NATIVE_ANTENNA_PASS', ant['status']
assert ant['feedback_counts'] == ['0'], ant['feedback_counts']

# ---- Independent nominal sealer ----
seal = A / 'seal_used_memory_macro_nominal_20261129.py'
state['status'] = 'seal'
(O / 'status.json').write_text(json.dumps(state, indent=2))
with (O / 'seal.log').open('xb') as log:
    p = subprocess.run([sys.executable, str(seal), '32x256'], stdout=log, stderr=subprocess.STDOUT)
assert p.returncode == 0, p.returncode
nominal = read(C / 'nominal-acceptance-20261129.json')
assert nominal['status'] == 'SINGLE_MEMORY_MACRO_FULL_GDS_DRC_LVS_NATIVE_ANTENNA_TT_100MHZ_QUALIFIED'
assert nominal['full_gpu_signoff'] is False
state.update(
    status='USED32_V5_ALL_REPORTS_READY_REQUIRES_INDEPENDENT_REVIEW',
    nominal_acceptance_sha256=sha(C / 'nominal-acceptance-20261129.json'),
    antenna_status_sha256=sha(C / 'native-gds-antenna-20261125/status.json'),
    activity_status_sha256=sha(C / 'activity-power/status.json'),
)
(O / 'status.json').write_text(json.dumps(state, indent=2))
print(json.dumps({k: v for k, v in state.items() if k != 'stages'}, indent=2))
