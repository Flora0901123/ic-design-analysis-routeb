"""After the v5r10 sink-anchored segmentation ECO, archive stale stage receipts and
re-run every physical stage against the new routed.odb. Nothing is deleted; old
directories are renamed. Mirrors rerun_v5_checks_after_v5r8_eco_20261209.py.
"""
from pathlib import Path
import os, sys, json, hashlib, subprocess, shutil, time, traceback

R = Path(__file__).resolve().parents[1]
A = R / '7-审计与验收'
E = R / '8-本轮实验'
C = E / 'GPU-used-port-memory-32x256-physical-v5-20261129'
SUFFIX = '-before-v5r10-eco-20261210'


def sha(p):
    return hashlib.sha256(Path(p).read_bytes()).hexdigest()


def read(p):
    return json.loads(Path(p).read_text())


state = {'status': 'V5R10_ECO_RERUN_PENDING', 'controller_pid': os.getpid(),
         'controller_source_sha256': sha(Path(__file__)), 'full_gpu_signoff': False}
OP = C / 'rerun-after-v5r10-eco-20261210'
if OP.exists():
    suffix = 1
    while OP.with_name(OP.name + f'-attempt{suffix}').exists():
        suffix += 1
    dst = OP.with_name(OP.name + f'-attempt{suffix}')
    shutil.copytree(str(OP), str(dst))
    shutil.rmtree(str(OP))
OP.mkdir()


def save(publish=False):
    targets = (OP / 'status.json',) + ((C / 'status.json',) if publish else ())
    for p in targets:
        t = p.with_suffix('.new')
        t.write_text(json.dumps(state, indent=2))
        t.replace(p)


save()
try:
    assert read(C / 'status.json')['status'] == 'PHYSICAL_EXPORTED_NATIVE_DRC_LVS_PENDING', read(C / 'status.json')['status']
    state['routed_odb_sha256'] = sha(C / 'routed.odb')
    save()
    stages = ['rcx-tt-timing', 'native-full-gds-check-v2', 'complete-reference-lvs-20261125',
              'strict-native-acceptance-20261125', 'native-gds-antenna-20261125', 'activity-power']
    archived = {}
    for name in stages:
        p = C / name
        if p.exists():
            dst = C / (name + SUFFIX)
            if dst.exists():
                alt = C / (name + SUFFIX + '-prev')
                assert not alt.exists(), alt
                shutil.move(str(p), str(alt))
                archived[name] = alt.name
                continue
            shutil.move(str(p), str(dst))
            archived[name] = dst.name
    state['archived'] = archived
    save()

    def run(cmd, logname):
        with (OP / logname).open('xb') as f:
            p = subprocess.run([str(x) for x in cmd], cwd=A, stdout=f, stderr=subprocess.STDOUT)
        assert p.returncode == 0, (logname, p.returncode)

    run([sys.executable, A / 'rcx_used_port_32x256_v5_20261129.py'], 'rcx.log')
    state['stage'] = 'rcx'; save()
    assert read(C / 'rcx-tt-timing/status.json')['status'] == 'MACRO_ACTUAL_RCX_TT_TIMING_PASS'

    run([sys.executable, A / 'native_used_port_32x256_20261125.py', C.name], 'native.log')
    state['stage'] = 'native'; save()
    assert read(C / 'native-full-gds-check-v2/status.json')['drc_counts'] == [0]

    run([sys.executable, A / 'lvs_used_port_32x256_v5_20261129.py'], 'lvs.log')
    state['stage'] = 'lvs'; save()
    assert read(C / 'complete-reference-lvs-20261125/status.json')['status'] == 'COMPLETE_REFERENCE_LVS_PASS'

    run([sys.executable, A / 'strict_used_port_32x256_v5_20261129.py'], 'strict.log')
    state['stage'] = 'strict'; save()
    strict = read(C / 'strict-native-acceptance-20261125/acceptance.json')
    assert strict['status'] == 'SINGLE_MACRO_FULL_GDS_DRC_AND_STRICT_LVS_PASS' and strict['drc_counts'] == [0]

    run([sys.executable, A / 'check_used_macro_full_gds_antenna_timeout_resume_20261209.py', C.name, '32x256'], 'antenna.log')
    state['stage'] = 'antenna'; save()
    ant = read(C / 'native-gds-antenna-20261125/status.json')
    state['antenna_status'] = ant['status']
    state['native_feedback_counts'] = ant.get('feedback_counts')
    save()

    run([sys.executable, A / 'activity_used_port_32x256_v5_timeout_resume_20261202.py'], 'activity.log')
    state['stage'] = 'activity'; save()
    act = read(C / 'activity-power/status.json')

    state.update(stages_run=['rcx', 'native', 'lvs', 'strict', 'antenna', 'activity'],
                 activity_status=act.get('status'),
                 status='V5R10_RERUN_COMPLETE',
                 finished_epoch=time.time())
    save(publish=True)
    print(json.dumps({'v5r10_rerun': 'COMPLETE', 'antenna': state.get('antenna_status')}), flush=True)
except Exception as ex:
    state.update(status='V5R10_RERUN_FAILED', error=repr(ex),
                 traceback=traceback.format_exc(), finished_epoch=time.time())
    save(publish=True)
    raise
