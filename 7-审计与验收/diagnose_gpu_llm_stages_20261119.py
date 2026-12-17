from pathlib import Path
import json,os,sys,subprocess,hashlib,time,signal,re
R=next(Path('/mnt/d/Users/Camellia/Desktop').glob('*-RouteB*'));A=R/'7-审计与验收';sys.path.insert(0,str(A))
from qualification_resource_guard import prepare,join,snapshot
prepare();join()
O=R/'8-本轮实验'/('GPU-LLM-stage-diagnostic-'+str(time.time_ns()));O.mkdir()
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
old=R/'8-本轮实验/GPU-Nano-RTLSIM-replay-20261118';cfg=json.loads((old/'inputs.json').read_text());env=os.environ|cfg['environment'];env.update(VORTEX_CP_POLL_TIMEOUT_S='240',CHIP_LOGLEVEL='err',VORTEX_PROFILING='0')
w=next((R/'student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu').glob('1b56ee*'));src=(w/'native_nano.cu').read_text()
src=src.replace('/mnt/c/Users/Camellia/Desktop/','/mnt/d/Users/Camellia/Desktop/')
# Diagnostic only, no numerical or model changes.
src=src.replace('float s=quantize(x,in,a)*m->scale[id];','printf("ROUTEB_STAGE matmul id=%u in=%u out=%u\\n",id,in,out);\n    float s=quantize(x,in,a)*m->scale[id];')
src=src.replace('float sum=0;','printf("ROUTEB_STAGE norm id=%u\\n",id);\n    float sum=0;')
src=src.replace('unsigned rows=step ? 1 : prompt_count, start=length;','printf("ROUTEB_STAGE step=%u\\n",step);\n        unsigned rows=step ? 1 : prompt_count, start=length;')
(O/'native_nano.cu').write_text(src)
tools=Path('/root/.cache/routeb-dma-rebuild/locked-tools');platform=Path('/root/.cache/routeb-dma-rebuild/platform-build/f9eb27a104966ea3ba5a4e8ac71f9cdaf57f4dc65875e5b9f04286dfe75329d3/vortex-build/sw/runtime')
cmd=[str(tools/'chipstar/bin/cucc'),'-std=c++17','-O2','-ffp-contract=off','-fno-fast-math','-fno-builtin','-fno-builtin-abs','-fno-builtin-labs','--offload-pointer-width=32','--hip-path='+str(tools/'chipstar'),'-L'+str(tools/'chipstar/lib'),'-Wl,-rpath,'+str(tools/'chipstar/lib'),'-Wl,-rpath-link,'+str(platform),'-Wl,-rpath-link,'+str(tools/'pocl/lib'),'-Wl,-rpath-link,'+str(tools/'llvm-vortex/lib'),str(O/'native_nano.cu'),'-o',str(O/'native_nano')]
env.update(HIP_CLANG_PATH=str(tools/'llvm-vortex/bin'),LD_LIBRARY_PATH=str(tools/'llvm-vortex/lib')+':'+env['LD_LIBRARY_PATH'])
state={'status':'COMPILING','source_baseline_sha256':sha(w/'native_nano.cu'),'diagnostic_source_sha256':sha(O/'native_nano.cu'),'image_sha256':cfg['image_sha256'],'numerical_changes':False,'performance_eligible':False,'physical_signoff':False,'commands':[cmd]}
def save(): (O/'status.json').write_text(json.dumps(state,indent=2))
def run(cmd,log,timeout):
 with (O/log).open('wb') as f:
  p=subprocess.Popen(cmd,cwd=O,env=env,stdout=f,stderr=subprocess.STDOUT,start_new_session=True)
  try:return p.wait(timeout=timeout)
  except subprocess.TimeoutExpired:
   os.killpg(p.pid,signal.SIGTERM)
   try:p.wait(timeout=5)
   except subprocess.TimeoutExpired:os.killpg(p.pid,signal.SIGKILL);p.wait()
   return 'TIMEOUT'
print(O,flush=True);save()
try:
 code=run(cmd,'compile.log',180);state['compile_exit']=code
 if code!=0:raise RuntimeError('compile failed')
 image=next((R/'8-本轮实验').glob('Nano*GPU*20261108/09/image/image.bin'));assert sha(image)==cfg['image_sha256']
 state['status']='RUNNING';state['host_sha256']=sha(O/'native_nano');save()
 state['exit_code']=run([str(O/'native_nano'),str(image)],'rtlsim.log',300)
 raw=(O/'rtlsim.log').read_text(errors='replace');state.update(status='DIAGNOSTIC_COMPLETE',stage_lines=[l for l in raw.splitlines() if 'ROUTEB_STAGE' in l],tokens=re.findall(r'STUDENT_NATIVE_TOKEN step=(\d+) token=(\d+)',raw),log_sha256=sha(O/'rtlsim.log'),resources=snapshot())
except Exception as e:state.update(status='FAILED',error=repr(e))
save();print(json.dumps(state),flush=True)
