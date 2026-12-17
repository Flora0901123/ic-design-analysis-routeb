from pathlib import Path
import json,hashlib,shutil,tempfile,subprocess,os,re,time,signal,sys
R=next(Path('/mnt/d/Users/Camellia/Desktop').glob('*-RouteB*'));E=R/'8-本轮实验';P=E/'SRAM-parametric-bitcell-standard-size-20261120';O=P/'native-check-selective-import';O.mkdir(exist_ok=False);N=E/'GPU-physical-acceptance-20261114/8x128-v3-native-lvs';m=json.loads((N/'inputs.json').read_text());magic=Path(next(x for x in m['tools'] if x.endswith('/magic')));netgen=Path(next(x for x in m['tools'] if x.endswith('/netgen')));sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest();assert all(sha(t)==m['tools'][str(t)] for t in (magic,netgen));filebase='routeb_pbitcell_1w1r';name=re.search(r'(?im)^.SUBCKT\s+(\S+)',(P/(filebase+'.sp')).read_text()).group(1);prior=json.loads((P/'status.json').read_text());assert prior['status']=='GENERATED_SINGLE_PARAMETRIC_BITCELL_NEEDS_NATIVE_CHECK';assert all(sha(P/(filebase+suffix))==prior['files'][filebase+suffix] for suffix in ('.gds','.sp'));sys.path.insert(0,str(R/'7-审计与验收'));from qualification_resource_guard import prepare,join,snapshot
prepare();join();state={'status':'RUNNING','parent_optional_LEF_export_failed':False,'gds_sha256':sha(P/(filebase+'.gds')),'schematic_sha256':sha(P/(filebase+'.sp')),'scope':'standalone generated 1W1R cell; full native geometry DRC and native extraction/LVS only; not whole macro or PPA','physical_signoff':False};env=os.environ|{'PDK_ROOT':'/root/.cache/routeb-openram-b2b069c/pdk'}
with tempfile.TemporaryDirectory(prefix='routeb-pbitcell-native-') as tmp:
 tmp=Path(tmp)
 for f,target in ((P/(filebase+'.gds'),name+'.gds'),(P/(filebase+'.sp'),name+'.sp'),(N/'.magicrc','.magicrc'),(N/'setup.tcl','setup.tcl')):shutil.copy2(f,tmp/target)
 tcl=f'drc off\ngds flatten true\ngds flatglob *nmos*\ngds flatglob *pmos*\ngds flatglob *contact*\ngds ordering true\ngds read {name}.gds\nload {name}\nselect top cell\nflatten -nolabels {name}_flat\nload {name}_flat\nselect top cell\ndrc euclidean on\ndrc check\ndrc catchup\ndrc count total\nbox values -1000 -1000 300000 300000\nputs "ROUTEB_DRC_DETAILS [drc listall why]"\nload {name}\nreadspice {name}.sp\nextract style ngspice(si)\nextract unique all\nextract all\next2spice hierarchy on\next2spice cthresh infinite\next2spice rthresh infinite\next2spice renumber off\next2spice scale off\next2spice blackbox on\next2spice subcircuit top on\next2spice global off\next2spice format ngspice\next2spice {name}\nquit -noprompt\n';(O/'run.tcl').write_text(tcl)
 def run(cmd,log,stdin=None):
  with (O/log).open('xb') as out:
   p=subprocess.Popen(cmd,cwd=tmp,env=env,stdin=subprocess.PIPE if stdin else None,stdout=out,stderr=subprocess.STDOUT,start_new_session=True)
   try:p.communicate(stdin,timeout=300);return p.returncode
   except subprocess.TimeoutExpired:
    os.killpg(p.pid,signal.SIGTERM)
    try:p.wait(timeout=5)
    except subprocess.TimeoutExpired:os.killpg(p.pid,signal.SIGKILL);p.wait()
    return 'TIMEOUT'
 state['magic_exit_code']=run([str(magic),'-dnull','-noconsole'],'magic.log',tcl.encode());raw=(O/'magic.log').read_text(errors='replace');assert ('Reading '+chr(34)+name+chr(34)+'.') in raw and ('File '+name+'.mag couldn') not in raw,'top not loaded';state['drc_counts']=[int(x) for x in re.findall(r'Total DRC errors found:\s*(\d+)',raw)]
 extracted=tmp/(name+'.spice')
 if extracted.exists():
  shutil.copy2(extracted,O/extracted.name);cmd=f'lvs {{{name}.spice {name}}} {{{name}.sp {name}}} setup.tcl lvs.report -full -json\nquit\n';(tmp/'lvs.tcl').write_text(cmd);(O/'lvs.tcl').write_text(cmd);state['lvs_exit_code']=run([str(netgen),'-batch','source','lvs.tcl'],'lvs.log')
  for p in tmp.glob('lvs.*'):
   if p.suffix in ('.report','.json'):shutil.copy2(p,O/p.name)
  if (O/'lvs.report').exists():state['lvs_conclusion']=[x.strip() for x in (O/'lvs.report').read_text().splitlines() if 'Final result:' in x]
state['status']='NATIVE_SINGLE_LEAF_RESULTS_RECORDED';state['resources']=snapshot();state['files']={p.name:sha(p) for p in O.iterdir() if p.is_file()};(O/'status.json').write_text(json.dumps(state,indent=2));print(json.dumps({k:v for k,v in state.items() if k not in ('resources','files')}))