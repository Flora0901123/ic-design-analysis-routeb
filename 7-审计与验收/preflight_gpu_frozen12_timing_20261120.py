from pathlib import Path
import json,os,subprocess,shutil,time,signal,re,struct
R=next(Path('/mnt/d/Users/Camellia/Desktop').glob('*-RouteB*'));E=R/'8-本轮实验';O=E/'GPU-frozen12-timed-pair-20261120';cfg=json.loads((E/'GPU-Nano-RTLSIM-replay-20261118/inputs.json').read_text());env=os.environ|cfg['environment'];sim=next((R/'student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu').glob('a6e2*/vortex-build/sw/runtime'));env.update(VORTEX_DRIVER='simx',LD_LIBRARY_PATH=str(sim)+':'+env['LD_LIBRARY_PATH'],VORTEX_CP_POLL_TIMEOUT_S='120');F=E/'Nano冻结问题GPU目标-20261108/00';m=json.loads((F/'image/manifest.json').read_text());ref=re.findall(r'^STUDENT_NATIVE_TOKEN step=(\d+) token=(\d+) hidden=([0-9a-f,]+) logits=([0-9a-f,]+)$',(F/'execute.log').read_text(errors='replace'),re.M)
for variant in ('baseline','optimized'):
 D=O/'functional-preflight'/variant;D.mkdir(parents=True,exist_ok=False)
 for n in ('host','kernel.vxbin'):shutil.copy2(O/variant/n,D/n)
 with (D/'run.log').open('xb') as f:
  p=subprocess.Popen([str(D/'host'),str(F/'image/image.bin'),str(len(m['prompt_tokens']))],cwd=D,env=env,stdout=f,stderr=subprocess.STDOUT,start_new_session=True)
  try:code=p.wait(timeout=240)
  except subprocess.TimeoutExpired:os.killpg(p.pid,signal.SIGTERM);p.wait(timeout=5);code='TIMEOUT'
 actual=(D/'result.bin').read_bytes() if (D/'result.bin').exists() else b'';match=code==0 and len(actual)>=6592
 if match:
  match=struct.unpack_from('<I',actual)[0]==len(ref)
  for i,t,h,l in ref:
   i=int(i);match=match and struct.unpack_from('<I',actual,16+4*i)[0]==int(t) and struct.unpack_from('<16H',actual,64+32*i)==tuple(int(x,16) for x in h.split(',')) and struct.unpack_from('<256H',actual,448+512*i)==tuple(int(x,16) for x in l.split(','))
 raw=(D/'run.log').read_text(errors='replace');ticks=[int(c) for c in re.findall(r'^TIMING step=\d+ cumulative_kernel_cycles=(\d+) wall_seconds=',raw,re.M)];record={'status':'FUNCTION_AND_TIMING_INSTRUMENTATION_PASS' if match and len(ticks)==len(ref) and ticks[0]>0 and all(b>a for a,b in zip(ticks,ticks[1:])) else 'FAILED','backend':'simx','performance_eligible':False,'variant':variant,'exit_code':code,'numeric_match':match,'timing_samples':len(ticks)};(D/'status.json').write_text(json.dumps(record,indent=2));print(json.dumps(record),flush=True)
