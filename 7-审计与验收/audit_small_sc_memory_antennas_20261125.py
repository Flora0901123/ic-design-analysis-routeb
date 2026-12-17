from pathlib import Path
import json,subprocess,os,re,hashlib,sys
R=next(Path('/mnt/d/Users/Camellia/Desktop').glob('*-RouteB*'));E=R/'8-本轮实验';P=E/'GPU-physical-acceptance-20261114';meta=json.loads((P/'gpu-floorplan/inputs.json').read_text());exe=R/meta['openroad']['binary'];sys.path.insert(0,str(R/'7-审计与验收'));from qualification_resource_guard import prepare,join
prepare();join()
for folder in ('GPU-standard-cell-memory-8x128-physical-v9-20261125','GPU-standard-cell-memory-20x64-physical-v2-20261125'):
 C=E/folder;O=C/'antenna-audit-20261125';O.mkdir(exist_ok=False);(O/'run.tcl').write_text(f'set_thread_count 1\nread_liberty {C}/sky130.lib\nread_db {C}/routed.odb\nset count [check_antennas -report_violating_nets -report_file antenna.rpt]\nputs "ROUTEB_ANTENNA_RETURN $count"\nexit\n')
 with (O/'openroad.log').open('xb') as f:p=subprocess.run([str(exe),'-no_init','-exit','run.tcl'],cwd=O,env=os.environ|{'LD_LIBRARY_PATH':str(exe.parents[2]/'opt/or-tools/lib')},stdout=f,stderr=subprocess.STDOUT,timeout=120)
 raw=(O/'openroad.log').read_text();state={'status':'ANTENNA_AUDIT_REPORT_READY' if p.returncode==0 else 'ANTENNA_AUDIT_FAILED','exit_code':p.returncode,'full_gpu_signoff':False,'source_odb_sha256':hashlib.sha256((C/'routed.odb').read_bytes()).hexdigest(),'tool_log_sha256':hashlib.sha256((O/'openroad.log').read_bytes()).hexdigest()};(O/'status.json').write_text(json.dumps(state,indent=2));print(folder,raw[-1800:],flush=True)
