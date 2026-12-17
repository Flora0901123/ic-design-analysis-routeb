from pathlib import Path
import hashlib,json,os,sys,time,subprocess,signal,re,shutil
R=next(Path('/mnt/d/Users/Camellia/Desktop').glob('*-RouteB*'));E=R/'8-本轮实验';P=E/'GPU-FMA整机候选构建-v3-20261120';d=json.loads((P/'status.json').read_text());assert d['status']=='FAILED_OR_RESOURCE_STOP' and d['reason']=='TIME_OR_7GIB_EARLY_STOP';X=Path(d['cache']);O=E/'GPU-FMA整机候选编译O0接续-20261120';O.mkdir(exist_ok=False);sys.path.insert(0,str(R/'7-审计与验收'));from qualification_resource_guard import prepare,join,snapshot
prepare();join();sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest();assert sha(P/'build.log')==d['build_log_sha256'];assert sha(X/'physical-project-fma.v')==d['candidate_project_sha256'] and sha(X/'Makefile')==d['makefile_sha256'];G=X/'librtlsim.so.obj_dir';assert G.is_dir()
for proc in Path('/proc').glob('[0-9]*'):
 try:
  cmd=(proc/'cmdline').read_bytes().replace(b'\0',b' ').decode(errors='replace')
  assert str(X) not in cmd,('old cache process still active',proc.name,cmd)
 except (FileNotFoundError,ProcessLookupError,PermissionError):pass
last=re.findall(r'\s-o\s+(\S+\.o)\s', (P/'build.log').read_text(errors='replace'))[-1];partial=G/last;assert partial.parent==G
if partial.exists():shutil.move(partial,O/('interrupted-'+partial.name))
manifest={p.name:sha(p) for p in G.iterdir() if p.is_file() and p.suffix in ('.cpp','.h','.mk','.dat')};(O/'generated-source-sha256.json').write_text(json.dumps(manifest,indent=2))
pchdir=X/'Os-pch-preserved';pchdir.mkdir(exist_ok=True);pch={};
for f in G.glob('*.gch'):
 pch[f.name]=sha(f);f.rename(pchdir/f.name)
state={'preserved_Os_pch':pch,'host_optimization_scope':'completed common utility objects retain original Os/O2; all remaining generated model objects and rebuilt PCH use O0 to reduce host compiler memory. Host wall performance comparison is ineligible; architectural RTL and cycle counters unchanged.','status':'COMPILING_GENERATED_MODEL','parent_status_sha256':sha(P/'status.json'),'parent_generated_project_sha256':d['candidate_project_sha256'],'generated_sources_sha256':sha(O/'generated-source-sha256.json'),'physical_signoff':False,'scope':'compile the previously generated exact FMA candidate C++ model, with no resident Verilator elaborator; not integrated LLM verification'};cmd=['make','-j1','-C',str(G),'-f','Vrtlsim_shim.mk','OPT_FAST=-O0','OPT_SLOW=-O0'];state['command']=cmd;(O/'status.json').write_text(json.dumps(state,indent=2));env=os.environ|{'VERILATOR_ROOT':'/root/.cache/routeb-verilator-5.040/verilator-5.040','MAKEFLAGS':'-j1'};start=time.monotonic();reason=None
with (O/'build.log').open('xb') as log:
 p=subprocess.Popen(cmd,env=env,stdout=log,stderr=subprocess.STDOUT,start_new_session=True)
 while p.poll() is None:
  if time.monotonic()-start>3600 or int(Path('/sys/fs/cgroup/routeb-course-qualification/memory.current').read_text())>7*1024**3:
   reason='TIME_OR_7GIB_EARLY_STOP';os.killpg(p.pid,signal.SIGTERM)
   try:p.wait(timeout=5)
   except subprocess.TimeoutExpired:os.killpg(p.pid,signal.SIGKILL);p.wait()
   break
  time.sleep(1)
state.update(status='BUILT_NEEDS_INTEGRATED_REPLAY' if p.returncode==0 else 'FAILED_OR_RESOURCE_STOP',exit_code=p.returncode,reason=reason,elapsed_seconds=time.monotonic()-start,resources=snapshot(),build_log_sha256=sha(O/'build.log'))
if p.returncode==0:
 assert all(sha(G/name)==h for name,h in manifest.items());shutil.copy2(X/'librtlsim.so',O/'librtlsim.so');state['librtlsim_sha256']=sha(O/'librtlsim.so')
(O/'status.json').write_text(json.dumps(state,indent=2));print(json.dumps({k:state[k] for k in ('status','exit_code','reason','elapsed_seconds')}));sys.exit(0 if p.returncode==0 else 1)