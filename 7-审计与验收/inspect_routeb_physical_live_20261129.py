from pathlib import Path
import json,re,time,hashlib,argparse
R=Path(__file__).resolve().parents[1];E=R/'8-本轮实验';A=R/'7-审计与验收';P=E/'GPU-physical-acceptance-20261114'
def read(p):return json.loads(p.read_text())
def proc(pid,script=None):
 try:
  D=Path('/proc')/str(pid);args=(D/'cmdline').read_bytes().split(b'\0');stat=(D/'stat').read_text().rsplit(')',1)[1].split();row={'pid':pid,'comm':(D/'comm').read_text().strip(),'cwd':str((D/'cwd').resolve()),'command':[x.decode(errors='replace') for x in args if x],'cpu_ticks':int(stat[11])+int(stat[12]),'start_ticks':int(stat[19]),'rss_kib':int(re.search(r'VmRSS:\s+(\d+)',(D/'status').read_text())[1])}
  row['verified_live']=script is None or str(A/script).encode() in args;return row
 except (OSError,IndexError,TypeError):return {'pid':pid,'verified_live':False}
routers=[]
for d in Path('/proc').glob('[0-9]*'):
 try:
  if (d/'comm').read_text().strip()=='openroad':routers.append(proc(int(d.name)))
 except OSError:pass
state={'checked_epoch':time.time(),'auditor_sha256':hashlib.sha256(Path(__file__).read_bytes()).hexdigest(),'full_gpu_signoff':False,'live_openroad':routers,'macros':{},'controllers':{}}
for shape,name in [('32x256','GPU-used-port-memory-32x256-physical-v5-20261129'),('8x1024','GPU-used-port-memory-8x1024-physical-v7-20261127')]:
 C=E/name;s=read(C/'status.json');logs=[]
 if s.get('resume_directory'):logs=list(Path(s['resume_directory']).glob('round-*/openroad.log'))
 if not logs:logs=[x for x in (C/'repair.log',C/'preroute.log',C/'detailed-route.log') if x.exists()]
 log=max(logs,key=lambda x:x.stat().st_mtime) if logs else None;raw=log.read_text() if log else '';live=[p for p in routers if C==Path(p.get('cwd','/')) or C in Path(p.get('cwd','/')).parents]
 row={'candidate':name,'status_file':s['status'],'actual_routers':live,'log_path':str(log.relative_to(R)) if log else None,'log_mtime_epoch':log.stat().st_mtime if log else None,'active_phase':s.get('active_phase'),'final_receipts':{}}
 for key,pattern in {'last_closed_drc':r'Number of violations = (\d+)','stage':r'\[INFO DRT-0195\] (.*)','progress':r'(Completing [^\n]+)','final_antenna':r'ROUTEB_FINAL_ANTENNA (\d+)'}.items():
  found=re.findall(pattern,raw);row[key]=found[-1] if found else None
 for rel in ['rcx-tt-timing/status.json','strict-native-acceptance-20261125/acceptance.json','native-gds-antenna-20261125/status.json','nominal-acceptance-20261129.json']:
  if (C/rel).exists():r=read(C/rel);row['final_receipts'][rel]={'status':r['status'],'sha256':hashlib.sha256((C/rel).read_bytes()).hexdigest()}
 if shape=='8x1024' and s.get('active_phase')=='WAITING_FOR_32_MACRO_ACTUAL_QUALIFICATION':
  wait=C/'serialized-round-controller-20261129/status.json'
  w=read(wait);row['serialized_waiter']=proc(w.get('pid',w.get('controller_pid')),'continue_used8_v7_after_used32_v5_20261129.py');row['log_is_historical_not_current_route']=True
  row['running_without_router_requires_investigation']=not row['serialized_waiter']['verified_live']
 elif s['status']=='HARDENING_STANDARD_CELL_MEMORY' and not live:row['running_without_router_requires_investigation']=True
 state['macros'][shape]=row
specs=[(E/'GPU-used32-v5-final-checks-20261129','check_used32_v5_after_physical_20261129.py'),(E/'GPU-used8-v7-final-checks-20261129','check_used8_v7_after_physical_20261129.py'),(E/'GPU-two-large-macro-final-acceptance-20261129','seal_two_large_macros_after_checks_20261129.py'),(P/'same-version-whole-top-physical-20261129','implement_same_version_gpu_top_20261129.py'),(E/'GPU-FMA-LLM-port-activity-build-20261129','resume_fma_activity_compile_20261129.py'),(E/'GPU-FMA-LLM-port-activity-20261129','run_fma_llm_port_activity_20261129.py')]
for folder,script in specs:
 if (folder/'status.json').exists():
  s=read(folder/'status.json');state['controllers'][folder.name]={'recorded_status':s['status'],'process':proc(s.get('pid'),script),'error':s.get('error')}
m=Path('/sys/fs/cgroup/routeb-course-qualification/memory.current')
if m.exists():state['memory_gib']=int(m.read_text())/1024**3
ap=argparse.ArgumentParser();ap.add_argument('--out',type=Path);args=ap.parse_args();raw=json.dumps(state,indent=2,ensure_ascii=False)
if args.out:
 out=args.out.resolve();assert out.is_relative_to(R.resolve()) and not out.exists();out.write_text(raw)
print(raw,flush=True)
