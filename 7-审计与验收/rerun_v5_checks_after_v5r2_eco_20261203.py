"""After the v5r2 9-net diode ECO, archive stale stage receipts and re-run every
physical stage against the new routed.odb. Nothing is deleted; old directories are renamed."""
from pathlib import Path
import os, sys, json, hashlib, subprocess, shutil, time, traceback
R = Path(__file__).resolve().parents[1]; A = R/'7-审计与验收'; E = R/'8-本轮实验'
C = E/'GPU-used-port-memory-32x256-physical-v5-20261129'
SUFFIX = '-before-v5r2-eco-20261203'
def sha(p): return hashlib.sha256(Path(p).read_bytes()).hexdigest()
def read(p): return json.loads(Path(p).read_text())
state = {'status': 'V5R2_ECO_RERUN_PENDING', 'controller_pid': os.getpid(), 'controller_source_sha256': sha(Path(__file__)), 'full_gpu_signoff': False}
OP = C/('rerun-after-v5r2-eco-20261203'); OP.mkdir(exist_ok=False)
def save(publish=False):
    targets = (OP/'status.json',) + ((C/'status.json',) if publish else ())
    for p in targets:
        t = p.with_suffix('.new'); t.write_text(json.dumps(state, indent=2)); t.replace(p)
save()
try:
    assert read(C/'status.json')['status'] == 'PHYSICAL_EXPORTED_NATIVE_DRC_LVS_PENDING', read(C/'status.json')['status']
    routed_sha = sha(C/'routed.odb'); state['routed_odb_sha256'] = routed_sha; save()
    stages = ['rcx-tt-timing', 'native-full-gds-check-v2', 'complete-reference-lvs-20261125',
              'strict-native-acceptance-20261125', 'native-gds-antenna-20261125', 'activity-power']
    archived = {}
    for name in stages:
        p = C/name
        if p.exists():
            dst = C/(name + SUFFIX); assert not dst.exists(), dst; shutil.move(str(p), str(dst)); archived[name] = dst.name
    state['archived'] = archived; save()
    def run(cmd, logname):
        with (OP/logname).open('xb') as f:
            p = subprocess.run([str(x) for x in cmd], cwd=A, stdout=f, stderr=subprocess.STDOUT)
        assert p.returncode == 0, (logname, p.returncode)
    order = []
    run([sys.executable, A/'rcx_used_port_32x256_v5_20261129.py'], 'rcx.log'); order.append('rcx'); state['stage'] = 'rcx'; save()
    assert read(C/'rcx-tt-timing/status.json')['status'] == 'MACRO_ACTUAL_RCX_TT_TIMING_PASS'
    run([sys.executable, A/'native_used_port_32x256_20261125.py', C.name], 'native.log'); order.append('native'); state['stage'] = 'native'; save()
    assert read(C/'native-full-gds-check-v2/status.json')['drc_counts'] == [0]
    run([sys.executable, A/'lvs_used_port_32x256_v5_20261129.py'], 'lvs.log'); order.append('lvs'); state['stage'] = 'lvs'; save()
    assert read(C/'complete-reference-lvs-20261125/status.json')['status'] == 'COMPLETE_REFERENCE_LVS_PASS'
    run([sys.executable, A/'strict_used_port_32x256_v5_20261129.py'], 'strict.log'); order.append('strict'); state['stage'] = 'strict'; save()
    strict = read(C/'strict-native-acceptance-20261125/acceptance.json')
    assert strict['status'] == 'SINGLE_MACRO_FULL_GDS_DRC_AND_STRICT_LVS_PASS' and strict['drc_counts'] == [0]
    run([sys.executable, A/'check_used_macro_full_gds_antenna_20261125.py', C.name, '32x256'], 'antenna.log'); order.append('antenna'); state['stage'] = 'antenna'; save()
    ant = read(C/'native-gds-antenna-20261125/status.json')
    state['antenna_status'] = ant['status']; state['native_feedback_counts'] = ant.get('feedback_counts'); save()
    run([sys.executable, A/'activity_used_port_32x256_v5_timeout_resume_20261202.py'], 'activity.log'); order.append('activity'); state['stage'] = 'activity'; save()
    act = read(C/'activity-power/status.json')
    state.update(stages_run=order, antenna_status=ant['status'], activity_status=act['status'],
                 status='V5R2_ECO_RERUN_COMPLETE_ANTENNA_PENDING' if ant['status'] != 'COMPLETE_GDS_NATIVE_ANTENNA_PASS' else 'V5R2_ECO_ALL_STAGES_PASS')
    save(publish=True)
except Exception as ex:
    state.update(status='V5R2_ECO_RERUN_REQUIRED', error=repr(ex), traceback=traceback.format_exc()); save(); raise
