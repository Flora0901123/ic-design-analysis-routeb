from pathlib import Path
import subprocess, json, hashlib, fcntl, time
from datetime import datetime, timezone
R=next(Path('/mnt/d/Users/Camellia/Desktop').glob('*-RouteB*'))
O=R/'8-本轮实验/GPU-P1-only-full-replay-20261118'
def sha(p):
 with p.open('rb') as f:return hashlib.file_digest(f,'sha256').hexdigest()
with (O/'run.lock').open('a') as lock:
 fcntl.flock(lock,fcntl.LOCK_EX|fcntl.LOCK_NB)
 old=json.loads((O/'status.json').read_text())
 ident=json.loads((O/'inputs.json').read_text())
 assert sha(O/'run.py')==ident['runner_sha256']
 assert len(list((O/'target').glob('*.log')))>=old['target_records_verified']
 stamp=datetime.now(timezone.utc).strftime('%Y%m%dT%H%M%SZ')
 (O/('pre-resume-'+stamp+'.json')).write_text(json.dumps(old,indent=2))
 # Release only after preflight; the unchanged runner acquires its own exclusive lock.
 fcntl.flock(lock,fcntl.LOCK_UN)
 with (O/('resume-'+stamp+'.log')).open('xb') as log:
  p=subprocess.Popen(['/usr/bin/python3','-u',str(O/'run.py')],stdin=subprocess.DEVNULL,stdout=log,stderr=subprocess.STDOUT,start_new_session=True)
 receipt={'pid':p.pid,'started_utc':stamp,'runner_sha256':sha(O/'run.py'),'previous_verified':old['target_records_verified'],'log':'resume-'+stamp+'.log'}
 (O/('resume-process-'+stamp+'.json')).write_text(json.dumps(receipt,indent=2))
 print(json.dumps(receipt))
