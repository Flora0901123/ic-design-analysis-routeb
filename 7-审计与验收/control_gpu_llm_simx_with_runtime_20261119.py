from pathlib import Path
import json,os,subprocess,time,signal,hashlib,re
R=next(Path('/mnt/d/Users/Camellia/Desktop').glob('*-RouteB*'));O=R/'8-本轮实验'/('GPU-LLM-simx-control-'+str(time.time_ns()));O.mkdir()
cfg=json.loads((R/'8-本轮实验/GPU-Nano-RTLSIM-replay-20261118/inputs.json').read_text());env=os.environ|cfg['environment'];env.update(VORTEX_DRIVER='simx',VORTEX_CP_POLL_TIMEOUT_S='90',CHIP_LOGLEVEL='err',VORTEX_PROFILING='0')
sim=next((R/'student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu').glob('a6e2*/vortex-build/sw/runtime'));env['LD_LIBRARY_PATH']=str(sim)+':'+env['LD_LIBRARY_PATH']
exe=next((R/'student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu').glob('1b56ee*/native_nano'));image=next((R/'8-本轮实验').glob('Nano*GPU*20261108/09/image/image.bin'))
print(O,flush=True);start=time.monotonic()
with (O/'run.log').open('wb') as f:
 p=subprocess.Popen([str(exe),str(image)],cwd=O,env=env,stdout=f,stderr=subprocess.STDOUT,start_new_session=True)
 try:code=p.wait(timeout=120)
 except subprocess.TimeoutExpired:
  os.killpg(p.pid,signal.SIGTERM);p.wait(timeout=5);code='TIMEOUT'
raw=(O/'run.log').read_text(errors='replace');tokens=re.findall(r'STUDENT_NATIVE_TOKEN step=(\d+) token=(\d+)',raw)
s={'status':'CONTROL_COMPLETE','exit_code':code,'backend':'simx','performance_eligible':False,'tokens':tokens,'full_completion':'STUDENT_NATIVE_GPU_COMPLETE ' in raw,'elapsed_seconds':time.monotonic()-start,'host_sha256':hashlib.sha256(exe.read_bytes()).hexdigest(),'image_sha256':hashlib.sha256(image.read_bytes()).hexdigest()}
(O/'status.json').write_text(json.dumps(s,indent=2));print(json.dumps(s))

