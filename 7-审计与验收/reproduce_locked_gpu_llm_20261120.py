from pathlib import Path
import argparse,json,hashlib,subprocess,os,time,signal,shutil
R=Path(__file__).resolve().parents[1];E=R/'8-本轮实验';P=E/'GPU-LLM-staged-optimized-checkpoints-1795150872290260428'
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
a=argparse.ArgumentParser();a.add_argument('--execute',action='store_true');args=a.parse_args();receipt=json.loads((P/'independent-full-model-acceptance.json').read_text())
for n,h in receipt['files'].items():assert sha(P/n)==h,n
for n,b in receipt['actual_loaded_libraries'].items():assert sha(Path(b['path']))==b['sha256'],n
image=next(E.glob('Nano*GPU*20261108/09/image/image.bin'));assert sha(image)==receipt['image_sha256']
print('FROZEN_GPU_LLM_EVIDENCE_SHA_PASS',len(receipt['files']),flush=True)
if not args.execute:raise SystemExit(0)
import sys
sys.path.insert(0,str(R/'7-审计与验收'))
from qualification_resource_guard import prepare,join,snapshot
prepare();join();O=E/('GPU-LLM-verified-replay-'+str(time.time_ns()));O.mkdir()
for n in ('host','kernel.vxbin'):shutil.copy2(P/n,O/n)
cfg=json.loads((E/'GPU-Nano-RTLSIM-replay-20261118/inputs.json').read_text());env=os.environ|cfg['environment'];env.update(VORTEX_CP_POLL_TIMEOUT_S='900',VORTEX_PROFILING='1');print(O,flush=True)
with (O/'run.log').open('xb') as f:
 p=subprocess.Popen([str(O/'host'),str(image)],cwd=O,env=env,stdout=f,stderr=subprocess.STDOUT,start_new_session=True)
 try:code=p.wait(timeout=1800)
 except subprocess.TimeoutExpired:
  os.killpg(p.pid,signal.SIGTERM)
  try:p.wait(timeout=5)
  except subprocess.TimeoutExpired:os.killpg(p.pid,signal.SIGKILL);p.wait()
  code='TIMEOUT'
match=False
if code==0 and (O/'result.bin').exists():
 actual=(O/'result.bin').read_bytes();ref=(P/'result.bin').read_bytes();match=all(actual[a:a+l]==ref[a:a+l] for a,l in ((0,16),(16,20),(64,160),(448,2560)))
result={'status':'FRESH_LOCKED_RTL_FULL_MODEL_MATCH' if match else 'FAILED','exit_code':code,'active_result_match':match,'parent_acceptance_sha256':sha(P/'independent-full-model-acceptance.json'),'run_log_sha256':sha(O/'run.log'),'physical_signoff':False,'performance_eligible':False,'resources':snapshot()};(O/'status.json').write_text(json.dumps(result,indent=2));print(json.dumps(result));raise SystemExit(0 if match else 1)
