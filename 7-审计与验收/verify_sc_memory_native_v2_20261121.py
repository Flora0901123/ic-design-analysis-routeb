from pathlib import Path
import os,sys,json,time,hashlib,subprocess,re,shutil
R=next(Path('/mnt/d/Users/Camellia/Desktop').glob('*-RouteB*'));E=R/'8-本轮实验';C=E/(sys.argv[1] if len(sys.argv)>1 else 'GPU-standard-cell-memory-8x128-physical-v5-20261121');O=C/'native-full-gds-check-v2';O.mkdir(exist_ok=False);P=E/'GPU-physical-acceptance-20261114';N=P/'8x128-v3-native-lvs';sys.path.insert(0,str(R/'7-审计与验收'));from qualification_resource_guard import prepare,join
prepare();join();sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest();meta=json.loads((N/'inputs.json').read_text());magic=Path(next(p for p in meta['tools'] if p.endswith('/magic')));netgen=Path(next(p for p in meta['tools'] if p.endswith('/netgen')));pdk=R/'9-GPU复现/downloads/openram-b2b069c/pdk';tech=pdk/'sky130A/libs.tech/magic/sky130A.tech';setup=pdk/'sky130A/libs.tech/netgen/sky130A_setup.tcl';gds=pdk/'sky130A/libs.ref/sky130_fd_sc_hd/gds/sky130_fd_sc_hd.gds';name='routeb_sc_memory_8x128';state={'status':'WAITING_FOR_CANDIDATE_PHYSICAL_EXPORT','whole_gpu_signoff':False};(O/'status.json').write_text(json.dumps(state));deadline=time.monotonic()+1400
while json.loads((C/'status.json').read_text())['status'] in ('GATE_LEVEL_DIFFERENTIAL','HARDENING_STANDARD_CELL_MEMORY'):
 if time.monotonic()>deadline:raise TimeoutError('Candidate physical deadline')
 time.sleep(5)
assert json.loads((C/'status.json').read_text())['status']=='PHYSICAL_EXPORTED_NATIVE_DRC_LVS_PENDING'
shutil.copy2(N/'.magicrc',O/'.magicrc');shutil.copy2(C/'physical.cdl',O/'schematic.cdl');shutil.copy2(setup,O/'setup.tcl')
def magic_run(script,tag):
 (O/(tag+'.tcl')).write_text(script)
 with (O/(tag+'.log')).open('xb') as log:subprocess.run([str(magic),'-dnull','-noconsole'],cwd=O,env=os.environ|{'PDK_ROOT':str(pdk)},input=script.encode(),stdout=log,stderr=subprocess.STDOUT,check=True,timeout=3600)
script=f'drc off\nlef read {C}/tech.lef\nlef read {C}/sky130.lef\ndef read {C}/routed.def\ngds read {gds}\nload {name}\nselect top cell\ngds write {O}/{name}.gds\nquit -noprompt\n';magic_run(script,'assemble-gds')
assert (O/(name+'.gds')).stat().st_size>10000
script=f'''drc off
gds read {name}.gds
load {name}
select top cell
flatten -nolabels routeb_flat_drc
load routeb_flat_drc
select top cell
expand
drc euclidean on
drc check
drc catchup
drc count total
box values -1000 -1000 300000 300000
puts "ROUTEB_DRC_DETAILS [drc listall why]"
drc off
load {name}
cellname delete routeb_flat_drc
readspice schematic.cdl
extract style ngspice(si)
extract unique all
extract all
ext2spice hierarchy on
ext2spice format ngspice
ext2spice cthresh infinite
ext2spice rthresh infinite
ext2spice renumber off
ext2spice scale off
ext2spice blackbox on
ext2spice subcircuit top on
ext2spice global off
ext2spice {name}
quit -noprompt
''';state['status']='NATIVE_DRC_AND_EXTRACTION';(O/'status.json').write_text(json.dumps(state));magic_run(script,'native-check');counts=[int(n) for n in re.findall(r'Total DRC errors found:\s*(\d+)',(O/'native-check.log').read_text())];assert counts
(O/'lvs.tcl').write_text(f'lvs {{{name}.spice {name}}} {{schematic.cdl {name}}} setup.tcl lvs.report -full -json\nquit\n')
with (O/'lvs.log').open('xb') as log:p=subprocess.run([str(netgen),'-batch','source','lvs.tcl'],cwd=O,stdout=log,stderr=subprocess.STDOUT,timeout=3600)
raw=(O/'lvs.report').read_text();conclusion=[x.strip() for x in raw.splitlines() if 'Final result:' in x];prop='The following cells had property errors:' in raw;passed=p.returncode==0 and conclusion==['Final result: Circuits match uniquely.'] and not prop
state.update(status='CANDIDATE_NATIVE_DRC_LVS_PASS' if counts==[0] and passed else 'CANDIDATE_NATIVE_REPAIR_REQUIRED',drc_counts=counts,lvs_conclusion=conclusion,lvs_property_errors=prop,lvs_pass=passed,gds_sha256=sha(O/(name+'.gds')),schematic_sha256=sha(O/'schematic.cdl'),setup_sha256=sha(setup),tech_sha256=sha(tech),scope='one standard-cell 8x128 candidate macro; whole GPU, corner characterization and full interface qualification pending');(O/'status.json').write_text(json.dumps(state,indent=2));print(json.dumps(state),flush=True)