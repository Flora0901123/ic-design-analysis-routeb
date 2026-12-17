from pathlib import Path
import json, hashlib, os, time, re, fcntl
from datetime import datetime,timezone
R=next(Path('/mnt/d/Users/Camellia/Desktop').glob('*-RouteB*'))
D=R/'8-本轮实验/GPU-physical-acceptance-20261114/checkpointed-detailed-routing-20261119'
def sha(p):
 with p.open('rb') as f:return hashlib.file_digest(f,'sha256').hexdigest()
def read(p):return json.loads(p.read_text(encoding='utf-8-sig'))
def procs():
 result=[]
 for p in Path('/proc').glob('[0-9]*'):
  try:
   cmd=(p/'cmdline').read_bytes().replace(b'\0',b' ').decode(errors='replace')
   if ('openroad -no_init' in cmd or str(D/'run.py') in cmd or 'GPU-P1-only-full-replay-20261118/run.py' in cmd) and int(p.name)!=os.getpid():
    result.append({'pid':int(p.name),'cmd':cmd,'stat':(p/'stat').read_text(),'cgroup':(p/'cgroup').read_text()})
  except (FileNotFoundError,ProcessLookupError):pass
 return result
before=procs();time.sleep(2);after=procs()
receipt={'observed_utc':datetime.now(timezone.utc).isoformat(),'processes_before':before,'processes_after':after,'physical_signoff':False,'blocks':{}}
for name in ('q2_UL','q3_UR','q1_LR','q0_LL'):
 p=D/name/'status.json'
 if not p.exists():receipt['blocks'][name]={'observed_status':'NOT_STARTED'};continue
 s=read(p);log=(p.parent/'openroad.log').read_text(errors='replace');matches=re.findall(r'Completing (\d+)% with (\d+) violations',log)
 row={'receipt':s,'log_size':(p.parent/'openroad.log').stat().st_size,'latest_iteration_progress':matches[-1] if matches else None}
 cp=p.parent/'route-checkpoint.odb'
 if cp.exists():
  h=sha(cp);s2=read(p)
  row['checkpoint_sha256']=h;row['checkpoint_matches_receipt']=h==s2.get('checkpoint',{}).get('sha256')
 receipt['blocks'][name]=row
G=Path('/sys/fs/cgroup/routeb-course-qualification')
receipt['resources']={n:(G/n).read_text() for n in ('cpu.max','memory.max','memory.current','memory.events','memory.swap.max','cgroup.procs')}
P=R/'8-本轮实验/GPU-P1-only-full-replay-20261118'
s=read(P/'status.json');receipt['policy_replay']={k:v for k,v in s.items() if k not in ('records','resources')}
O=D/'live-process-and-checkpoint-audit.json'
O.write_text(json.dumps(receipt,indent=2))
print(json.dumps({'receipt':str(O),'process_pids':[p['pid'] for p in after],'latest_q2':receipt['blocks']['q2_UL']['latest_iteration_progress'],'checkpoint_matches':receipt['blocks']['q2_UL']['checkpoint_matches_receipt'],'policy_verified':s['target_records_verified'],'memory':receipt['resources']['memory.current']}))
