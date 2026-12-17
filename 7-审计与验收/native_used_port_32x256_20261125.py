from pathlib import Path
import os,sys,json,time,hashlib,subprocess,re,shutil
R=next(Path('/mnt/d/Users/Camellia/Desktop').glob('*-RouteB*'));E=R/'8-本轮实验';C=E/(sys.argv[1] if len(sys.argv)>1 else 'GPU-used-port-memory-32x256-physical-v2-20261127');O=C/'native-full-gds-check-v2';O.mkdir(exist_ok=False);P=E/'GPU-physical-acceptance-20261114';N=P/'8x128-v3-native-lvs';sys.path.insert(0,str(R/'7-审计与验收'));from qualification_resource_guard import prepare,join
prepare();join();method=E/'GPU-standard-cell-memory-8x128-physical-v9-20261125/lvs-only-extraction-method-check-20261125/receipt.json';assert hashlib.sha256(method.read_bytes()).hexdigest()=='39cd6bb376284a80645d3ec38f405c7ca34e147df68de42153141541a7662ecf';sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest();meta=json.loads((N/'inputs.json').read_text());magic=Path(next(p for p in meta['tools'] if p.endswith('/magic')));netgen=Path(next(p for p in meta['tools'] if p.endswith('/netgen')));pdk=R/'9-GPU复现/downloads/openram-b2b069c/pdk';tech=pdk/'sky130A/libs.tech/magic/sky130A.tech';setup=pdk/'sky130A/libs.tech/netgen/sky130A_setup.tcl';gds=pdk/'sky130A/libs.ref/sky130_fd_sc_hd/gds/sky130_fd_sc_hd.gds';name='routeb_sc_gpu_memory_32x256';state={'status':'WAITING_FOR_CANDIDATE_PHYSICAL_EXPORT','whole_gpu_signoff':False};(O/'status.json').write_text(json.dumps(state));deadline=time.monotonic()+20000
while json.loads((C/'status.json').read_text())['status'] in ('GATE_LEVEL_DIFFERENTIAL','HARDENING_STANDARD_CELL_MEMORY'):
 if time.monotonic()>deadline:raise TimeoutError('Candidate physical deadline')
 time.sleep(5)
assert json.loads((C/'status.json').read_text())['status']=='PHYSICAL_EXPORTED_NATIVE_DRC_LVS_PENDING'
shutil.copy2(N/'.magicrc',O/'.magicrc');shutil.copy2(C/'physical.cdl',O/'schematic.cdl');shutil.copy2(setup,O/'setup.tcl')
def magic_run(script,tag):
 (O/(tag+'.tcl')).write_text(script)
 with (O/(tag+'.log')).open('xb') as log:subprocess.run([str(magic),'-dnull','-noconsole'],cwd=O,env=os.environ|{'PDK_ROOT':str(pdk)},input=script.encode(),stdout=log,stderr=subprocess.STDOUT,check=True,timeout=14400)
state['status']='PINNED_COMPLETE_GDS_STREAMOUT';(O/'status.json').write_text(json.dumps(state))
from qualified_sky130_streamout_20261127 import assemble
assemble(C,O,name)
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
puts ROUTEB_NATIVE_FULL_DRC_COUNT_RECORDED
flush stdout
box values -1000 -1000 300000 300000
puts "ROUTEB_DRC_DETAILS [drc listall why]"
drc off
load {name}
cellname delete routeb_flat_drc
readspice schematic.cdl
extract style ngspice(si)
extract no capacitance
extract no coupling
extract no resistance
extract no adjust
extract unique all
puts ROUTEB_NATIVE_DEVICE_EXTRACTION_START
flush stdout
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
puts ROUTEB_NATIVE_DEVICE_EXTRACTION_DONE
flush stdout
quit -noprompt
''';state['status']='NATIVE_DRC_AND_EXTRACTION';(O/'status.json').write_text(json.dumps(state));magic_run(script,'native-check');counts=[int(n) for n in re.findall(r'Total DRC errors found:\s*(\d+)',(O/'native-check.log').read_text())];assert counts
state.update(streamout_provenance_sha256=sha(O/'streamout-provenance.json'),extraction_method_validation_sha256=sha(method),status='NATIVE_FULL_GDS_DRC_AND_EXTRACTION_RECORDED',drc_counts=counts,gds_sha256=sha(O/(name+'.gds')),schematic_sha256=sha(O/'schematic.cdl'),setup_sha256=sha(setup),tech_sha256=sha(tech),scope='One complete standard-cell memory GDS; complete-reference LVS follows separately; not full GPU');(O/'status.json').write_text(json.dumps(state,indent=2));print(json.dumps(state),flush=True)
