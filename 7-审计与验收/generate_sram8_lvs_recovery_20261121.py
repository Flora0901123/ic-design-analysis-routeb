from pathlib import Path
import os,json,time,sys,subprocess,signal,re,hashlib
R=next(Path('/mnt/d/Users/Camellia/Desktop').glob('*-RouteB*'));E=R/'8-本轮实验';W=Path('/root/.cache/routeb-openram-b2b069c');O=E/('SRAM-8x128-model-corrected-recovery-'+str(time.time_ns()));O.mkdir();sys.path.insert(0,str(R/'7-审计与验收'))
from qualification_resource_guard import prepare,join,snapshot
Path('/sys/fs/cgroup/cgroup.subtree_control').write_text('+cpu +memory');prepare();join();source=W/'write-control-model-corrected-20261120';old=W/'run-20261118-144951/8x128/config.py';text=old.read_text();text=re.sub(r'(?m)^output_path\s*=.*$', 'output_path='+repr(str(O/'views')),text);text+='\ncheck_lvsdrc=False\n';(O/'config.py').write_text(text)
helper='import runpy,sys,threading,traceback\nmain_ident=threading.get_ident()\ndef sample():\n print("ROUTEB_SAFE_STACK", "".join(traceback.format_stack(sys._current_frames()[main_ident])[-12:]),flush=True)\n timer=threading.Timer(30,sample);timer.daemon=True;timer.start()\ntimer=threading.Timer(30,sample);timer.daemon=True;timer.start()\nsys.argv='+repr([str(source/'sram_compiler.py'),str(O/'config.py')])+'\nsys.path.insert(0,str(__import__("pathlib").Path(sys.argv[0]).parent))\nrunpy.run_path(sys.argv[0],run_name="__main__")\n';(O/'trace_compile.py').write_text(helper)
magic=json.loads((E/'GPU-SRAM宏生成-20261111/magic-8.3.306-v4/status.json').read_text());env=os.environ|dict(OPENRAM_HOME=str(source/'compiler'),OPENRAM_TECH=str(source/'technology'),PDK_ROOT=str(W/'pdk'),PATH=f"{Path(magic['binary']).parent}:{W/'bin'}:{W/'venv/bin'}:"+os.environ['PATH'],OPENRAM_TMP=str(O/'tmp'),OPENBLAS_NUM_THREADS='1',OMP_NUM_THREADS='1',MKL_NUM_THREADS='1',PYTHONUNBUFFERED='1')
(O/'parent.json').write_text(json.dumps({'source_runner':'generate_sram_graph_filter_600s_20261120.py','parent_run':'SRAM-write-route-stack-diagnostic-1795169359875475357','reason':'8x128 generated successfully with the same tested compiler; apply same write-control routing candidate to original 20x64 configuration, finite 3600s' ,'physical_signoff':False},indent=2));print(O,flush=True);start=time.monotonic();reason=None
with (O/'compile.log').open('xb') as f:
 p=subprocess.Popen([str(W/'venv/bin/python'),str(O/'trace_compile.py')],cwd=O,env=env,stdout=f,stderr=subprocess.STDOUT,start_new_session=True)
 while p.poll() is None:
  if time.monotonic()-start>3600 or int(Path('/sys/fs/cgroup/routeb-course-qualification/memory.current').read_text())>7*1024**3:
   reason='BOUNDED_TRACE_OR_RESOURCE_STOP';os.killpg(p.pid,signal.SIGTERM)
   try:p.wait(timeout=5)
   except subprocess.TimeoutExpired:os.killpg(p.pid,signal.SIGKILL);p.wait()
   break
  time.sleep(1)
 result={'status':'GENERATED_FOR_INDEPENDENT_CHECK' if p.returncode==0 else 'DIAGNOSTIC_STOPPED','exit_code':p.returncode,'reason':reason,'elapsed_seconds':time.monotonic()-start,'physical_signoff':False,'resources':snapshot()};(O/'status.json').write_text(json.dumps(result,indent=2));print(json.dumps(result),flush=True)



