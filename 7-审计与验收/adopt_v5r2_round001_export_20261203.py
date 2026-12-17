"""Adopt the already-completed round-001 physical export of the v5r2 antenna ECO.

The shared round controller aborted only at its final copy step because the previous
candidate's routed.* files still existed. This script archives those old files (never
deletes), verifies the new export against the controller's own round receipt, and
publishes the new physical stage with an explicit status.
"""
from pathlib import Path
import os, sys, json, hashlib, shutil, traceback
R = Path(__file__).resolve().parents[1]; E = R/'8-本轮实验'
C = E/'GPU-used-port-memory-32x256-physical-v5-20261129'
D = C/'resume-antenna-rounds-20261203-112411'
SUF = '-before-v5r2-eco-20261203'
def sha(p): return hashlib.sha256(Path(p).read_bytes()).hexdigest()
state = {'status': 'V5R2_EXPORT_ADOPTION_PENDING', 'full_gpu_signoff': False}
OP = C/'adopt-v5r2-round001-20261203'; OP.mkdir(exist_ok=False)
def save(publish=False):
    targets = (OP/'status.json',) + ((C/'status.json',) if publish else ())
    for p in targets:
        t = p.with_suffix('.new'); t.write_text(json.dumps(state, indent=2)); t.replace(p)
save()
try:
    ctl = json.loads((D/'status.json').read_text())
    last = ctl['rounds'][-1]
    assert last['directory'] == 'round-001' and last['router_drc'] == 0 and last['antenna_nets'] == 0, last
    r1 = D/'round-001'
    assert sha(r1/'closed-round.odb') == last['closed_odb_sha256']
    assert 'ROUTEB_SC_MEMORY_PHYSICAL_EXPORTED' in (r1/'openroad.log').read_text(errors='replace')
    for n in ('routed.def', 'routed.v', 'block.lef', 'physical.cdl', 'route.guide', 'antenna.rpt', 'route-drc.rpt'):
        assert (r1/n).exists(), n
    archived = {}
    for n in ('routed.odb', 'routed.def', 'routed.v', 'block.lef', 'physical.cdl',
              'antenna.rpt', 'route-drc.rpt', 'route.guide', 'status.json'):
        p = C/n
        if p.exists():
            dst = C/(n + SUF); assert not dst.exists(), dst; shutil.copyfile(p, dst); archived[n] = sha(dst)
    state['archived_sha256'] = archived; save()
    for n in ('routed.odb', 'routed.def', 'routed.v', 'block.lef', 'physical.cdl', 'route.guide'):
        shutil.copyfile(r1/n, C/n)
    for n in ('antenna.rpt', 'route-drc.rpt'):
        shutil.copyfile(r1/n, C/n)
    new_sha = sha(C/'routed.odb')
    assert new_sha == sha(r1/'routed.odb')
    receipt = {
        'status': 'PHYSICAL_EXPORTED_NATIVE_DRC_LVS_PENDING',
        'controller_pid': os.getpid(),
        'controller_source_sha256': sha(Path(__file__)),
        'adopted_from_round': str(r1),
        'round_controller_status': ctl['status'],
        'round_controller_error': ctl.get('error'),
        'round_controller_error_scope': 'final copy step only; round-001 itself has drc=0 and openroad antenna=0',
        'round_receipt': last,
        'final_routed_odb_sha256': new_sha,
        'closed_round_odb_sha256': last['closed_odb_sha256'],
        'routed_odb_sha256': new_sha,
        'diodes_inserted': 9,
        'target_net_count': 9,
        'scope': 'Same RTL/SDC/PDK; 9 targeted native antenna diodes; router DRC 0. Native Magic antenna and all downstream stages must be re-run independently.',
        'full_gpu_signoff': False,
    }
    save(); (OP/'receipt.json').write_text(json.dumps(receipt, indent=2))
    (C/'status.json').write_text(json.dumps(receipt, indent=2))
    state.update(receipt); state['status'] = 'PHYSICAL_EXPORTED_NATIVE_DRC_LVS_PENDING'; save()
    print(json.dumps({'status': state['status'], 'routed_odb_sha256': new_sha, 'diodes': 9}), flush=True)
except Exception as ex:
    state.update(status='V5R2_EXPORT_ADOPTION_REQUIRED', error=repr(ex), traceback=traceback.format_exc()); save(); raise
