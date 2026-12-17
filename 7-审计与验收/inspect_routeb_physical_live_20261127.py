from pathlib import Path
import json,re,time
R=Path(__file__).resolve().parents[1];E=R/'8-本轮实验'
procs=[]
for f in Path('/proc').glob('[0-9]*/comm'):
 try:
  if f.read_text().strip()!='openroad':continue
  p=f.parent;procs.append({'pid':int(p.name),'cwd':str((p/'cwd').resolve()),'command':(p/'cmdline').read_bytes().replace(b'\0',b' ').decode(errors='replace').strip()})
 except (OSError,ValueError):pass
out={'checked_epoch':time.time(),'full_gpu_signoff':False,'live_openroad':procs,'macros':{}}
for shape,folder,logfile in [('32x256','GPU-used-port-memory-32x256-physical-v1-20261125','resume-20261127/openroad.log'),('8x1024','GPU-used-port-memory-8x1024-physical-v6-20261127','detailed-route.log'),('8x1024-v7','GPU-used-port-memory-8x1024-physical-v7-20261127','detailed-route.log' if (E/'GPU-used-port-memory-8x1024-physical-v7-20261127/detailed-route.log').exists() else 'preroute.log'),('32x256-v2','GPU-used-port-memory-32x256-physical-v2-20261127','detailed-route.log' if (E/'GPU-used-port-memory-32x256-physical-v2-20261127/detailed-route.log').exists() else 'preroute.log'),('32x256-v3','GPU-used-port-memory-32x256-physical-v3-20261128','preroute.log')]:
 C=E/folder;state=json.loads((C/'status.json').read_text());log=C/logfile
 if state.get('resume_directory'):
  resumed=Path(state['resume_directory'])/'openroad.log'
  if resumed.exists():log=resumed
  else:
   rounds=list(Path(state['resume_directory']).glob('round-*/openroad.log'))
   if rounds:log=max(rounds,key=lambda f:f.stat().st_mtime)
 raw=log.read_text();live=[p['pid'] for p in procs if Path(p['cwd'])==C or C in Path(p['cwd']).parents]
 controller_pid=state.get('controller_pid');controller_live=False;controller_command=None
 if controller_pid:
  try:
   args=(Path('/proc')/str(controller_pid)/'cmdline').read_bytes().split(b'\0');scripts=[x.decode() for x in args if x.endswith(b'.py')]
   controller_live=any(Path(x).parent==R/'7-审计与验收' and Path(x).exists() for x in scripts);controller_command=scripts
  except OSError:pass
 patterns={'last_closed_iteration_drc':r'Number of violations = (\d+)','last_antenna_repair_target_nets':r'Found (\d+) antenna violations','last_openroad_antenna_check_nets':r'\[INFO ANT-0002\] Found (\d+) net violations','last_route_stage':r'\[INFO DRT-0195\] (.*)','last_progress':r'(Completing [^\n]+)','final_antenna':r'ROUTEB_FINAL_ANTENNA (\d+)','final_router_drc':r'ROUTEB_SC_MEMORY_ROUTER_DRC (\d+)'}
 row={'status_file':state['status'],'actual_live_pids':live,'log_mtime_epoch':log.stat().st_mtime,'log_path':str(log.relative_to(R)),'controller_pid':controller_pid,'controller_verified_live':controller_live,'controller_command':controller_command,'active_phase':state.get('active_phase'),'formal_current_candidate':shape in ('8x1024-v7','32x256-v3')}
 for key,pattern in patterns.items():
  m=re.findall(pattern,raw);row[key]=m[-1] if m else None
 if state['status'] in ('HARDENING_STANDARD_CELL_MEMORY','PREDECODE_DRIVE_REPAIR_RUNNING') and not live and not controller_live:row['stale_running_warning']=True
 out['macros'][shape]=row
mem=Path('/sys/fs/cgroup/routeb-course-qualification/memory.current')
if mem.exists():out['group_memory_GiB']=round(int(mem.read_text())/1024**3,3)
print(json.dumps(out,indent=2,ensure_ascii=False))



