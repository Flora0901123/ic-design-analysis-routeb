from pathlib import Path
import os,signal,json,time,hashlib
R=next(Path('/mnt/d/Users/Camellia/Desktop').glob('*-RouteB*'));A=R/'7-审计与验收';O=R/'8-本轮实验/GPU-used-macro-final-checks-20261125';prior=json.loads((O/'status.json').read_text());assert prior['status']=='WAITING_FOR_32x256_PHYSICAL_EXPORT' and not prior['stages'];pid=prior['pid'];p=Path('/proc')/str(pid)
if p.exists():
 assert b'/check_used_macros_after_physical_20261125.py' in (p/'cmdline').read_bytes();assert not (p/'task'/str(pid)/'children').read_text().strip();os.kill(pid,signal.SIGTERM)
(O/'superseded.json').write_text(json.dumps({'status':'IDLE_CHECK_COORDINATOR_REPLACED_FOR_UNIQUE_LOG_NAMES','epoch':time.time(),'physical_routers_untouched':True},indent=2))
s=(A/'check_used_macros_after_physical_20261125.py').read_text().replace('GPU-used-macro-final-checks-20261125','GPU-used-macro-final-checks-20261126').replace("(O/(name+'.log'))","(O/(shape+'__'+name+'.log'))");(A/'check_used_macros_after_physical_20261126.py').write_text(s);print('Prepared unique per-macro verification logs; running OpenROAD unaffected')
