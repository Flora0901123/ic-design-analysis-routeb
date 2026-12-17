from pathlib import Path
import json,hashlib,subprocess,tempfile,shutil,os,time,signal,re,sys
R=next(Path('/mnt/d/Users/Camellia/Desktop').glob('*-RouteB*'));E=R/'8-本轮实验';O=E/'SRAM-flat-native-GDS-DRC-v2-20261120';O.mkdir(exist_ok=False);sys.path.insert(0,str(R/'7-审计与验收'));from qualification_resource_guard import prepare,join,snapshot
prepare();join();prior=E/'GPU-FMA整机候选编译O0接续-20261120/status.json';deadline=time.monotonic()+4000
while json.loads(prior.read_text())['status']=='COMPILING_GENERATED_MODEL':
 if time.monotonic()>deadline:raise TimeoutError('Waiting for serial compile completion')
 time.sleep(5)
native=E/'GPU-physical-acceptance-20261114/8x128-v3-native-lvs';meta=json.loads((native/'inputs.json').read_text());magic=Path(next(p for p in meta['tools'] if p.endswith('/magic')));sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest();assert sha(magic)==meta['tools'][str(magic)];pdk=Path('/root/.cache/routeb-openram-b2b069c/pdk');tech=pdk/'sky130A/libs.tech/magic/sky130A.tech';assert sha(tech)==next(h for p,h in meta['inputs'].items() if p.endswith('/sky130A.tech'))
cases=[('new8','8x128',E/'SRAM-write-route-stack-diagnostic-1795169990551935658/views'),('new20','20x64',E/'SRAM-20x64-write-route-1795171066947574829/views'),('baseline8','8x128',E/'GPU-SRAM宏生成-20261111/geometry-repair-v3-run-20261114-140621/8x128')];state={'status':'RUNNING','scope':'direct complete GDS then geometric hierarchy flatten in fresh Magic process; no replacement MAG cells; identical GDS/PDK/tool; flatten removes hierarchy boundaries without editing physical polygons','magic_sha256':sha(magic),'tech_sha256':sha(tech),'physical_signoff':False,'records':[]}
for tag,shape,folder in cases:
 name='routeb_new_1w1r_'+shape;gds=folder/(name+'.gds');D=O/tag;D.mkdir();tcl=f'drc off\ngds warning default\ngds read {name}.gds\nload {name}\nselect top cell\nflatten -nolabels {name}_flat\nload {name}_flat\nselect top cell\nexpand\ndrc euclidean on\ndrc check\ndrc catchup\ndrc count total\nbox values -1000 -1000 300000 300000\nputs "ROUTEB_DRC_DETAILS [drc listall why]"\nquit -noprompt\n';(D/'run.tcl').write_text(tcl);start=time.monotonic()
 with tempfile.TemporaryDirectory(prefix='routeb-direct-gds-drc-') as tmp:
  tmp=Path(tmp);shutil.copy2(native/'.magicrc',tmp/'.magicrc');shutil.copy2(gds,tmp/gds.name)
  with (D/'run.log').open('xb') as log:
   p=subprocess.Popen([str(magic),'-dnull','-noconsole'],cwd=tmp,env=os.environ|{'PDK_ROOT':str(pdk)},stdin=subprocess.PIPE,stdout=log,stderr=subprocess.STDOUT,start_new_session=True)
   try:p.communicate(tcl.encode(),timeout=300);code=p.returncode
   except subprocess.TimeoutExpired:
    os.killpg(p.pid,signal.SIGTERM)
    try:p.wait(timeout=5)
    except subprocess.TimeoutExpired:os.killpg(p.pid,signal.SIGKILL);p.wait()
    code='TIMEOUT'
 raw=(D/'run.log').read_text(errors='replace');row={'tag':tag,'gds_sha256':sha(gds),'exit_code':code,'drc_counts':[int(x) for x in re.findall(r'Total DRC errors found:\s*(\d+)',raw)],'seconds':time.monotonic()-start,'log_sha256':sha(D/'run.log')};state['records'].append(row);(O/'status.json').write_text(json.dumps(state,indent=2));print(json.dumps(row),flush=True)
state['status']='DIRECT_GDS_DRC_RESULTS_RECORDED';state['resources']=snapshot();(O/'status.json').write_text(json.dumps(state,indent=2))