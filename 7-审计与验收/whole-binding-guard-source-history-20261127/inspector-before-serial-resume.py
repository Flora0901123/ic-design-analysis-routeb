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
for shape,folder,logfile in [('32x256','GPU-used-port-memory-32x256-physical-v1-20261125','resume-20261127/openroad.log'),('8x1024','GPU-used-port-memory-8x1024-physical-v6-20261127','detailed-route.log'),('8x1024-v7','GPU-used-port-memory-8x1024-physical-v7-20261127','detailed-route.log' if (E/'GPU-used-port-memory-8x1024-physical-v7-20261127/detailed-route.log').exists() else 'preroute.log'),('32x256-v2','GPU-used-port-memory-32x256-physical-v2-20261127','detailed-route.log' if (E/'GPU-used-port-memory-32x256-physical-v2-20261127/detailed-route.log').exists() else 'preroute.log')]:
 C=E/folder;log=C/logfile;raw=log.read_text();state=json.loads((C/'status.json').read_text());live=[p['pid'] for p in procs if Path(p['cwd'])==C or C in Path(p['cwd']).parents]
 patterns={'last_closed_iteration_drc':r'Number of violations = (\d+)','last_antenna_repair_target_nets':r'Found (\d+) antenna violations','last_openroad_antenna_check_nets':r'\[INFO ANT-0002\] Found (\d+) net violations','last_route_stage':r'\[INFO DRT-0195\] (.*)','last_progress':r'(Completing [^\n]+)','final_antenna':r'ROUTEB_FINAL_ANTENNA (\d+)','final_router_drc':r'ROUTEB_SC_MEMORY_ROUTER_DRC (\d+)'}
 row={'status_file':state['status'],'actual_live_pids':live,'log_mtime_epoch':log.stat().st_mtime}
 for key,pattern in patterns.items():
  m=re.findall(pattern,raw);row[key]=m[-1] if m else None
 if state['status'] in ('HARDENING_STANDARD_CELL_MEMORY','PREDECODE_DRIVE_REPAIR_RUNNING') and not live:row['stale_running_warning']=True
 out['macros'][shape]=row
mem=Path('/sys/fs/cgroup/routeb-course-qualification/memory.current')
if mem.exists():out['group_memory_GiB']=round(int(mem.read_text())/1024**3,3)
print(json.dumps(out,indent=2,ensure_ascii=False))



