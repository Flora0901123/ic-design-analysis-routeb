from pathlib import Path
import os,signal,json,time
R=next(Path('/mnt/d/Users/Camellia/Desktop').glob('*-RouteB*'));C=R/'8-本轮实验/GPU-used-port-memory-8x1024-physical-v1-20261125';s=json.loads((C/'status.json').read_text());assert s['status']=='GLOBAL_ROUTE_EXPORTED_DETAILED_ROUTE_PENDING'
for f in Path('/proc').glob('[0-9]*/cmdline'):
 try:args=f.read_bytes().split(bytes([0]))
 except OSError:continue
 if any(a.endswith(b'/route_used8_after_first_macro_20261125.py') for a in args):
  pid=int(f.parent.name);assert not (f.parent/'task'/str(pid)/'children').read_text().strip();os.kill(pid,signal.SIGTERM)
(C/'timing-repair-required-before-detail.json').write_text(json.dumps({'status':'PARENT_GRT_PRESERVED_DETAILED_ROUTE_DEFERRED_FOR_SETUP_REPAIR','parent_setup_estimate_ns':-15.40,'reason':'Shared NAND3 predecode nodes have approximately 18ns cell delay; repair before expensive detailed routing. No active router stopped.','epoch':time.time(),'full_gpu_signoff':False},indent=2));print('Idle route waiter stopped; original global-route ODB and gate evidence preserved')
