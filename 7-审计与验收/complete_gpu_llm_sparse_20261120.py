from pathlib import Path
import json,hashlib,os,sys,subprocess,signal,time,re,shutil
R=next(Path('/mnt/d/Users/Camellia/Desktop').glob('*-RouteB*'));E=R/'8-本轮实验';sys.path.insert(0,str(R/'7-审计与验收'))
from qualification_resource_guard import prepare,join,snapshot
prepare();join();P=E/'GPU-LLM-native-sparse-init-1795149274159533263';O=E/('GPU-LLM-native-sparse-completion-'+str(time.time_ns()));O.mkdir()
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
for n in ('host','kernel.vxbin'):shutil.copy2(P/n,O/n);assert sha(P/n)==sha(O/n)
cfg=json.loads((E/'GPU-Nano-RTLSIM-replay-20261118/inputs.json').read_text());env=os.environ|cfg['environment'];env.update(VORTEX_CP_POLL_TIMEOUT_S='900',VORTEX_PROFILING='1')
image=next(E.glob('Nano*GPU*20261108/09/image/image.bin'));assert sha(image)==cfg['image_sha256']
state={'status':'RUNNING','physical_signoff':False,'performance_eligible':False,'parent':str(P),'parent_status_sha256':sha(P/'status.json'),'host_sha256':sha(O/'host'),'kernel_sha256':sha(O/'kernel.vxbin'),'image_sha256':sha(image),'timeout_seconds':900,'reason':'previous sparse-init run made 6.8M target cycles without poison accesses; finite continuation of identical binary'}
(O/'status.json').write_text(json.dumps(state,indent=2));print(O,flush=True);start=time.monotonic()
with (O/'run.log').open('wb') as log:
 p=subprocess.Popen([str(O/'host'),str(image)],cwd=O,env=env,stdout=log,stderr=subprocess.STDOUT,start_new_session=True)
 try:code=p.wait(timeout=930)
 except subprocess.TimeoutExpired:
  os.killpg(p.pid,signal.SIGTERM);p.wait(timeout=5);code='TIMEOUT'
raw=(O/'run.log').read_text(errors='replace');tokens=[int(x) for x in re.findall(r'^TOKEN \d+ (\d+)',raw,re.M)];match=False
if code==0 and (O/'result.bin').exists():
 actual=(O/'result.bin').read_bytes();ref=(E/'GPU-LLM-native-launch-1795099447182054018/simx-result.bin').read_bytes();parts=[(0,16),(16,36),(64,224),(448,3008)];match=all(actual[a:b]==ref[a:b] for a,b in parts)
state.update(status='LOCKED_RTL_FULL_MODEL_OUTPUT_MATCH' if code==0 and match and tokens==[92,16,15,8,4] else 'INCOMPLETE',exit_code=code,tokens=tokens,active_token_hidden_logits_match=match,elapsed_seconds=time.monotonic()-start,perf_lines=[l for l in raw.splitlines() if l.startswith('PERF:')],log_sha256=sha(O/'run.log'),resources=snapshot());(O/'status.json').write_text(json.dumps(state,indent=2));print(json.dumps(state),flush=True)
