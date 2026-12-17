from pathlib import Path
import json,hashlib,shutil,os,time,re
R=Path(__file__).resolve().parents[1];C=R/'8-本轮实验/GPU-used-port-memory-32x256-physical-v4-20261129';s=json.loads((C/'status.json').read_text());D=Path(s['resume_directory'])/'round-000';src=D/'checkpoints/drt_iter0.odb';p=Path('/proc/419');assert p.joinpath('cwd').resolve()==D.resolve() and p.joinpath('comm').read_text().strip()=='openroad'
for fd in p.joinpath('fd').iterdir():
 try:assert fd.resolve()!=src.resolve(),'Checkpoint still open by writer'
 except FileNotFoundError:pass
raw=(D/'openroad.log').read_bytes();assert b'Start 1st optimization iteration.' in raw;closed=re.findall(rb'Number of violations = (\d+)',raw);assert closed and int(closed[0])==66430
sha=lambda f:hashlib.sha256(f.read_bytes()).hexdigest();digest=sha(src);before=src.stat();O=C/'preserved-first-closed-drt-iteration-20261129';O.mkdir(exist_ok=False);shutil.copy2(src,O/'checkpoint.odb');assert sha(src)==sha(O/'checkpoint.odb')==digest and src.stat().st_size==before.st_size and src.stat().st_mtime_ns==before.st_mtime_ns
for f in [C/'route.guide',C/'constraint.sdc',D/'run.tcl']:
 dest=O/f.name;shutil.copy2(f,dest);assert sha(f)==sha(dest)
(O/'openroad-log-prefix.log').write_bytes(raw);r={'status':'STABLE_CLOSED_INITIAL_DRT_CHECKPOINT_COPIED_NOT_SIGNOFF','epoch':time.time(),'actual_router_pid':419,'source':str(src),'checkpoint_sha256':digest,'bytes':before.st_size,'closed_initial_drc':66430,'active_iteration':1,'independent_reopen_pending':True,'full_gpu_signoff':False,'files':{x.name:sha(x) for x in O.iterdir() if x.is_file()},'scope':'Complete closed iteration checkpoint copied after writer closed it; source and copy SHA twice equal. Current router remains alive. This is a failed/intermediate DRC iteration, not final geometry, timing or native acceptance.'};(O/'status.json').write_text(json.dumps(r,indent=2));print(json.dumps(r),flush=True)
