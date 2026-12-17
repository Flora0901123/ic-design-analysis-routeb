from pathlib import Path
import os,signal,json,subprocess,hashlib,shutil,sys
R=next(Path('/mnt/d/Users/Camellia/Desktop').glob('*-RouteB*'));E=R/'8-本轮实验';P=E/'GPU-physical-acceptance-20261114';O=P/'qualified-macro-floorplan-20261121';O.mkdir(exist_ok=False)
oldrun=P/'checkpointed-detailed-routing-resume-20261121';launch=json.loads((oldrun/'launch.json').read_text());pid=launch['pid'];proc=Path('/proc')/str(pid)
if proc.exists() and str(oldrun/'run.py').encode() in (proc/'cmdline').read_bytes():
 for child in (proc/'task'/str(pid)/'children').read_text().split():
  try:os.kill(int(child),signal.SIGTERM)
  except ProcessLookupError:pass
 os.kill(pid,signal.SIGTERM)
 (oldrun/'superseded.json').write_text(json.dumps({'status':'STOPPED_FOR_CHANGED_MACRO_LEF','reason':'Qualified 20x64 macro size and routing obstruction geometry differ; old ODB is not a signoff candidate','original_checkpoints_preserved':True},indent=2))
sys.path.insert(0,str(R/'7-审计与验收'));from qualification_resource_guard import prepare,join
prepare();join();meta=json.loads((P/'gpu-floorplan/inputs.json').read_text());inputs={k:R/v['path'] for k,v in meta['inputs'].items()};sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest()
for k,v in inputs.items():assert sha(v)==meta['inputs'][k]['sha256']
for size,folder in [('8x128','SRAM-8x128-model-corrected-recovery-1795239568801504126'),('20x64','SRAM-20x64-model-corrected-1795189860929155445')]:
 v=E/folder/'views';inputs[size+'.lef']=v/('routeb_new_1w1r_'+size+'.lef');inputs[size+'.lib']=v/('routeb_new_1w1r_'+size+'_TT_1p8V_25C.lib')
for name,path in inputs.items():(O/name).symlink_to(path)
source=P/'four-quadrant-macro-floorplan';plan=[]
for line in (source/'plan.tsv').read_text().splitlines():
 fields=line.split('\t')
 if fields[2]=='routeb_new_1w1r_20x64':fields[5]=str(int(fields[3])+655160);fields[6]=str(int(fields[4])+529320)
 plan.append('\t'.join(fields))
(O/'plan.tsv').write_text('\n'.join(plan)+'\n');tcl=(source/'quadrants.tcl').read_text();(O/'run.tcl').write_text(tcl)
binary=R/meta['openroad']['binary'];assert sha(binary)==meta['openroad']['binary_sha256'];env=os.environ|{'LD_LIBRARY_PATH':str(binary.parents[2]/'opt/or-tools/lib')}
with (O/'openroad.log').open('xb') as log:p=subprocess.run([str(binary),'-no_init','-exit','run.tcl'],cwd=O,env=env,stdout=log,stderr=subprocess.STDOUT,timeout=600)
raw=(O/'openroad.log').read_text();state={'status':'QUALIFIED_MACROS_BOUND_AND_FLOORPLANNED' if p.returncode==0 and 'ROUTEB_QUADRANT_MACROS_164_BOUND_AND_PLACED' in raw else 'REBUILD_FAILED','exit_code':p.returncode,'inputs':{k:{'path':str(v),'sha256':sha(v)} for k,v in inputs.items()},'full_chip_signoff':False,'new_20x64_dimensions_um':[327.58,264.66]};(O/'status.json').write_text(json.dumps(state,indent=2));print(json.dumps({'status':state['status'],'out':str(O)}))