from pathlib import Path
import json,os,subprocess,signal,time,re,hashlib,struct
R=next(Path('/mnt/d/Users/Camellia/Desktop').glob('*-RouteB*'));E=R/'8-本轮实验';cfg=json.loads((E/'GPU-Nano-RTLSIM-replay-20261118/inputs.json').read_text());env=os.environ|cfg['environment'];sim=next((R/'student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu').glob('a6e2*/vortex-build/sw/runtime'));env.update(VORTEX_DRIVER='simx',LD_LIBRARY_PATH=str(sim)+':'+env['LD_LIBRARY_PATH'],VORTEX_CP_POLL_TIMEOUT_S='90')
for name in ('GPU-LLM-native-launch-1795099447182054018','GPU-LLM-native-topk-rne-candidate-1795099625791588280'):
 O=E/name;image=next(E.glob('Nano*GPU*20261108/09/image/image.bin'));start=time.monotonic()
 with (O/'simx-control.log').open('xb') as f:
  p=subprocess.Popen([str(O/'host'),str(image)],cwd=O,env=env,stdout=f,stderr=subprocess.STDOUT,start_new_session=True)
  try:code=p.wait(timeout=120)
  except subprocess.TimeoutExpired:os.killpg(p.pid,signal.SIGTERM);p.wait(timeout=5);code='TIMEOUT'
 raw=(O/'simx-control.log').read_text(errors='replace');tokens=[int(x) for x in re.findall(r'^TOKEN \d+ (\d+)',raw,re.M)];record={'backend':'simx','performance_eligible':False,'exit_code':code,'tokens':tokens,'tokens_match':code==0 and tokens==[92,16,15,8,4],'elapsed_seconds':time.monotonic()-start,'kernel_sha256':hashlib.sha256((O/'kernel.vxbin').read_bytes()).hexdigest(),'host_sha256':hashlib.sha256((O/'host').read_bytes()).hexdigest()}
 if (O/'result.bin').exists():
  rawresult=(O/'result.bin').read_bytes();(O/'simx-result.bin').write_bytes(rawresult);record['result_sha256']=hashlib.sha256(rawresult).hexdigest()
 (O/'simx-control.json').write_text(json.dumps(record,indent=2));print(name,json.dumps(record),flush=True)
