from pathlib import Path
import hashlib,json,time,shutil,os
R=Path(__file__).resolve().parents[1];E=R/'8-本轮实验'
for folder,sub in [('GPU-used-port-memory-32x256-physical-v1-20261125','resume-20261127'),('GPU-used-port-memory-8x1024-physical-v6-20261127','')]:
 C=E/folder;D=C/sub;now=time.time();cps=sorted([p for p in (D/'checkpoints').glob('drt_iter*.odb') if now-p.stat().st_mtime>60],key=lambda p:p.stat().st_mtime)
 assert cps
 src=cps[-1];stamp=time.strftime('%Y%m%d-%H%M%S',time.gmtime());O=C/('preserved-live-checkpoint-'+stamp);O.mkdir(exist_ok=False)
 stat=src.stat();digest=hashlib.sha256(src.read_bytes()).hexdigest();shutil.copyfile(src,O/'checkpoint.odb');assert hashlib.sha256((O/'checkpoint.odb').read_bytes()).hexdigest()==digest
 assert src.stat().st_mtime_ns==stat.st_mtime_ns and src.stat().st_size==stat.st_size
 state={'status':'STABLE_NATIVE_CHECKPOINT_COPY_HASH_VERIFIED','source':str(src.relative_to(R)),'source_mtime_ns':stat.st_mtime_ns,'sha256':digest,'bytes':stat.st_size,'full_gpu_signoff':False,'database_reopen_verified':False,'scope':'Independent stable file copy for recovery; not database reopen validation or final routing acceptance'}
 for name in ('run.tcl','detail-route-after-global.tcl'):
  p=D/name
  if p.exists():shutil.copyfile(p,O/name);state[name+'_sha256']=hashlib.sha256(p.read_bytes()).hexdigest()
 (O/'receipt.json').write_text(json.dumps(state,indent=2));print(json.dumps({'out':str(O),'sha256':digest}),flush=True)
