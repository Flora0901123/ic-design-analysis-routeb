from pathlib import Path
import json,hashlib,subprocess,os,shutil,sys,fcntl,time
Path('/sys/fs/cgroup/cgroup.subtree_control').write_text('+cpu +memory')
R=next(Path('/mnt/d/Users/Camellia/Desktop').glob('*-RouteB*'));P=R/'8-本轮实验/GPU-physical-acceptance-20261114';old=P/'checkpointed-detailed-routing-resume-reboot-20261120';out=P/'checkpointed-detailed-routing-resume-20261121';assert not out.exists(),out
with (P/'checkpointed-detailed-routing-20261119/controller.lock').open('a') as lock:
 fcntl.flock(lock,fcntl.LOCK_EX|fcntl.LOCK_NB)
 for f in Path('/proc').glob('[0-9]*/cmdline'):
  try:cmd=f.read_bytes().replace(b'\0',b' ')
  except (FileNotFoundError,PermissionError,ProcessLookupError):continue
  assert not b'/usr/bin/openroad -no_init' in cmd,cmd
 state=json.loads((old/'q2_UL/status.json').read_text());source=old/'q2_UL/route-checkpoint.odb';h=hashlib.sha256(source.read_bytes()).hexdigest();assert h==state['checkpoint']['sha256']
 out.mkdir();scratch=Path('/root/.cache/routeb-detail-checkpoints-20261121/q2_UL/checkpoints');scratch.mkdir(parents=True,exist_ok=False);shutil.copyfile(source,scratch/'drt_iter1.odb')
 text=(old/'run.py').read_text().replace('/root/.cache/routeb-detail-checkpoints-reboot-20261120','/root/.cache/routeb-detail-checkpoints-20261121').replace("with (OUT/'controller.lock').open('a') as lock:","with (EXP/'checkpointed-detailed-routing-20261119/controller.lock').open('a') as lock:")
 (out/'run.py').write_text(text);(out/'resume-parent.json').write_text(json.dumps({'source':str(source),'sha256':h,'parent_status_sha256':hashlib.sha256((old/'q2_UL/status.json').read_bytes()).hexdigest(),'scope':'Closed, receipt-bound iteration 1 ODB; actual readback by OpenROAD during load; no signoff claim'},indent=2))
 # release preflight; controller immediately obtains the original global routing lock
 fcntl.flock(lock,fcntl.LOCK_UN)
 with (out/'controller.log').open('xb') as log:
  p=subprocess.Popen([sys.executable,'-u',str(out/'run.py')],stdin=subprocess.DEVNULL,stdout=log,stderr=subprocess.STDOUT,start_new_session=True)
 (out/'launch.json').write_text(json.dumps({'pid':p.pid,'started_epoch':time.time(),'parent_checkpoint_sha256':h},indent=2));print(json.dumps({'pid':p.pid,'out':str(out),'checkpoint_sha256':h}))

p.wait()
