from pathlib import Path
import os,time,json,hashlib,shutil,signal
R=Path(__file__).resolve().parents[1];C=R/'8-本轮实验/GPU-used-port-memory-8x1024-physical-v7-20261127';pid=1325;p=Path('/proc')/str(pid)
assert (p/'comm').read_text().strip()=='openroad' and (p/'cwd').resolve()==C
assert b'detailed-route.tcl' in (p/'cmdline').read_bytes().split(b'\0')
def sha(f):
 h=hashlib.sha256()
 with f.open('rb') as r:
  for b in iter(lambda:r.read(1024*1024),b''):h.update(b)
 return h.hexdigest()
now=time.time();src=max((f for f in (C/'checkpoints').glob('drt_iter*.odb') if now-f.stat().st_mtime>60),key=lambda f:f.stat().st_mtime);O=C/('serialized-memory-handoff-'+time.strftime('%Y%m%d-%H%M%S',time.gmtime()));O.mkdir();stat=src.stat();shutil.copyfile(src,O/'checkpoint.odb');digest=sha(src);assert sha(O/'checkpoint.odb')==digest and src.stat().st_mtime_ns==stat.st_mtime_ns
for name in ('status.json','detailed-route.tcl','route.guide'):shutil.copyfile(C/name,O/name)
a={'status':'VERIFIED_CHECKPOINT_BEFORE_SERIALIZED_ROUTER_STOP','source':str(src.relative_to(R)),'checkpoint_sha256':digest,'pid':pid,'parent_pid':int((p/'stat').read_text().split()[3]),'reason':'WSL MemAvailable about 120 MiB; preserve both macro progress and continue large routing serially','memory_before':Path('/proc/meminfo').read_text(),'full_gpu_signoff':False};(O/'receipt.json').write_text(json.dumps(a,indent=2));assert (p/'cwd').resolve()==C;os.kill(pid,signal.SIGTERM)
for _ in range(100):
 if not p.exists():break
 time.sleep(.1)
assert not p.exists();a['status']='ROUTER_CHILD_STOPPED_CHECKPOINT_PRESERVED';a['memory_after']=Path('/proc/meminfo').read_text();(O/'receipt.json').write_text(json.dumps(a,indent=2));print(json.dumps({'out':str(O),'sha256':digest,'child_stopped':True}),flush=True)
