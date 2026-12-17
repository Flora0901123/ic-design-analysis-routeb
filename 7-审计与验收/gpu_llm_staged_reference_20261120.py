from pathlib import Path
import os,json,subprocess,signal,shutil,time,hashlib,re
R=next(Path('/mnt/d/Users/Camellia/Desktop').glob('*-RouteB*'));E=R/'8-本轮实验';P=E/'GPU-LLM-staged-optimized-checkpoints-1795150872290260428';O=P/'simx-reference';O.mkdir(exist_ok=False)
for n in ('host','kernel.vxbin'):shutil.copy2(P/n,O/n)
cfg=json.loads((E/'GPU-Nano-RTLSIM-replay-20261118/inputs.json').read_text());env=os.environ|cfg['environment'];sim=next((R/'student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu').glob('a6e2*/vortex-build/sw/runtime'));env.update(VORTEX_DRIVER='simx',LD_LIBRARY_PATH=str(sim)+':'+env['LD_LIBRARY_PATH'],VORTEX_CP_POLL_TIMEOUT_S='90');image=next(E.glob('Nano*GPU*20261108/09/image/image.bin'))
with (O/'run.log').open('xb') as f:
 p=subprocess.Popen([str(O/'host'),str(image)],cwd=O,env=env,stdout=f,stderr=subprocess.STDOUT,start_new_session=True)
 try:code=p.wait(timeout=240)
 except subprocess.TimeoutExpired:os.killpg(p.pid,signal.SIGTERM);p.wait(timeout=5);code='TIMEOUT'
raw=(O/'run.log').read_text(errors='replace');tokens=[int(x) for x in re.findall(r'^TOKEN \d+ (\d+)',raw,re.M)];match=False
if code==0 and (O/'result.bin').exists():
 actual=(O/'result.bin').read_bytes();ref=(E/'GPU-LLM-native-launch-1795099447182054018/simx-result.bin').read_bytes();match=all(actual[a:b]==ref[a:b] for a,b in ((0,16),(16,36),(64,224),(448,3008)))
state={'backend':'simx','performance_eligible':False,'status':'STAGED_FUNCTION_MATCH' if match and tokens==[92,16,15,8,4] else 'FAILED','active_token_hidden_logits_match':match,'exit_code':code,'tokens':tokens,'checkpoint_count':len(list(O.glob('state-*.bin')))};(O/'status.json').write_text(json.dumps(state,indent=2));print(json.dumps(state))
