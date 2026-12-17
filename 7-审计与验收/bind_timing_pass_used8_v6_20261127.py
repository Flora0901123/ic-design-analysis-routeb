from pathlib import Path
import json,os,signal,time
R=next(Path('/mnt/d/Users/Camellia/Desktop').glob('*-RouteB*'));A=R/'7-审计与验收';E=R/'8-本轮实验';C=E/'GPU-used-port-memory-8x1024-physical-v6-20261127';row=json.loads((C/'status.json').read_text());assert row['status']=='GLOBAL_ROUTE_EXPORTED_DETAILED_ROUTE_PENDING' and row['setup_slack_ns']>=0 and row['hold_slack_ns']>=0
s=(A/'route_used8_v4_after_first_macro_20261127.py').read_text().replace('GPU-used-port-memory-8x1024-physical-v4-20261127','GPU-used-port-memory-8x1024-physical-v6-20261127');(A/'route_used8_v6_after_first_macro_20261127.py').write_text(s)
for phase in ('rcx','native','lvs','strict','activity'):
 s=(A/f'{phase}_used_port_8x1024_v4_20261127.py').read_text().replace('GPU-used-port-memory-8x1024-physical-v4-20261127','GPU-used-port-memory-8x1024-physical-v6-20261127');(A/f'{phase}_used_port_8x1024_v6_20261127.py').write_text(s)
O=E/'GPU-used-macro-final-checks-20261127';old=json.loads((O/'status.json').read_text());assert old['status']=='WAITING_FOR_32x256_PHYSICAL_EXPORT' and not old['stages'];p=Path('/proc')/str(old['pid'])
if p.exists():
 assert not (p/'task'/str(old['pid'])/'children').read_text().strip();os.kill(old['pid'],signal.SIGTERM)
(O/'superseded.json').write_text(json.dumps({'status':'BOUND_TO_POWER_CONNECTED_TIMING_PASS_USED8_V6','epoch':time.time(),'physical_jobs_untouched':True},indent=2))
s=(A/'check_used_macros_after_physical_20261127.py').read_text().replace('GPU-used-macro-final-checks-20261127','GPU-used-macro-final-checks-v6-20261127').replace('GPU-used-port-memory-8x1024-physical-v4-20261127','GPU-used-port-memory-8x1024-physical-v6-20261127').replace('_used_port_8x1024_v4_20261127.py','_used_port_8x1024_v6_20261127.py');(A/'check_used_macros_after_physical_v6_20261127.py').write_text(s)
p=R/'GPU整片签核接续-20261125.md';p.write_text(p.read_text()+'\n2026-11-27 V6进展：8x1024排除lpflow/probe供resizer选用后，严格供电检查通过，GRT setup+1.71ns/hold+.05ns（原V1−15.40ns）；仅估算，不是最终RCX。详细路由入口route_used8_v6_after_first_macro_20261127.py等待32x256结束后串行启动。最新两大宏检查器check_used_macros_after_physical_v6_20261127.py。32x256信号DRC已清零，随后49个天线违规网插入79个保护单元，正复跑DRT，未最终验收。\n');print('Used8 V6 supply and estimated timing passed; serial routing and checks rebound')
