from pathlib import Path
import os,sys,json,hashlib,shutil,subprocess,time,signal,traceback
R=Path(__file__).resolve().parents[1];A=R/'7-审计与验收';E=R/'8-本轮实验';O=E/'GPU-FMA-LLM-port-activity-build-20261129';X=Path('/root/.cache/routeb-fma-port-activity-20261129');G=X/'librtlsim.so.obj_dir';S=Path('/root/.cache/routeb-dma-rebuild/platform-build/f9eb27a104966ea3ba5a4e8ac71f9cdaf57f4dc65875e5b9f04286dfe75329d3/source/sim/rtlsim');sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest();state=json.loads((O/'status.json').read_text());assert state['status']=='OBSERVED_FMA_BUILD_REPAIR_REQUIRED';assert 'processor.h: No such file' in (O/'COMPILING_OBSERVED_FMA_PLATFORM.log').read_text();assert not (O/'processor.h').exists()
for f in Path('/proc').glob('[0-9]*/cmdline'):
 try:args=f.read_bytes().split(b'\0')
 except OSError:continue
 assert not any(str(X).encode() in a and a!=str(Path(__file__)).encode() for a in args),('Build child already live',f)
(O/'status-before-local-header-repair.json').write_bytes((O/'status.json').read_bytes());shutil.copy2(S/'processor.h',O/'processor.h');state.update(status='COMPILING_OBSERVED_FMA_PLATFORM_HEADER_REPAIRED',pid=os.getpid(),processor_header_sha256=sha(O/'processor.h'),processor_header_source=str(S/'processor.h'));sys.path.insert(0,str(A));from qualification_resource_guard import prepare,join,snapshot
prepare();join()
def save():
 t=O/'status.new';t.write_text(json.dumps(state,indent=2));t.replace(O/'status.json')
try:
 save();cmd=['make','-j1','-C',str(G),'-f','Vrtlsim_shim.mk'];row={'stage':'COMPILE_AFTER_LOCAL_HEADER_REPAIR','command':cmd,'start_epoch':time.time()};state['phases'].append(row)
 with (O/'compile-after-local-header-repair.log').open('xb') as log:
  p=subprocess.Popen(cmd,stdout=log,stderr=subprocess.STDOUT,env=os.environ|{'VERILATOR_ROOT':'/root/.cache/routeb-verilator-5.040/verilator-5.040','MAKEFLAGS':'-j1'},start_new_session=True,preexec_fn=lambda:os.nice(10));row['pid']=p.pid;save()
  while p.poll() is None:
   if int(Path('/sys/fs/cgroup/routeb-course-qualification/memory.current').read_text())>int(6.75*1024**3):
    os.killpg(p.pid,signal.SIGTERM);p.wait();row['resource_stop']=True;break
   time.sleep(2)
 row.update(exit_code=p.returncode,end_epoch=time.time());assert p.returncode==0,row
 shutil.copy2(X/'librtlsim.so',O/'librtlsim.so');state.update(status='BUILT_NEEDS_INTEGRATED_REPLAY',librtlsim_sha256=sha(O/'librtlsim.so'),resources=snapshot());save()
except Exception as ex:state.update(status='OBSERVED_FMA_BUILD_REPAIR_REQUIRED',error=repr(ex),traceback=traceback.format_exc());save();raise
