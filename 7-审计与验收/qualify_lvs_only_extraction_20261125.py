from pathlib import Path
import json,hashlib,subprocess,os,time,sys,shutil
R=next(Path('/mnt/d/Users/Camellia/Desktop').glob('*-RouteB*'));E=R/'8-本轮实验';P=E/'GPU-physical-acceptance-20261114';C=E/'GPU-standard-cell-memory-8x128-physical-v9-20261125';O=C/'lvs-only-extraction-method-check-20261125';O.mkdir(exist_ok=False);sys.path.insert(0,str(R/'7-审计与验收'));from qualification_resource_guard import prepare,join
prepare();join();N=C/'native-full-gds-check-v2';meta=json.loads((P/'8x128-v3-native-lvs/inputs.json').read_text());magic=Path(next(x for x in meta['tools'] if x.endswith('/magic')));netgen=Path(next(x for x in meta['tools'] if x.endswith('/netgen')));pdk=R/'9-GPU复现/downloads/openram-b2b069c/pdk';name='routeb_sc_memory_8x128';sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest();gds=N/(name+'.gds');assert sha(gds)==json.loads((C/'strict-native-acceptance-20261125/acceptance.json').read_text())['gds_sha256'];shutil.copyfile(N/'.magicrc',O/'.magicrc');shutil.copyfile(C/'physical.cdl',O/'schematic.cdl');shutil.copyfile(pdk/'sky130A/libs.tech/netgen/sky130A_setup.tcl',O/'setup.tcl')
script=f'''drc off
gds read {gds}
load {name}
readspice schematic.cdl
extract style ngspice(si)
extract no capacitance
extract no coupling
extract no resistance
extract no adjust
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
''';(O/'extract.tcl').write_text(script);start=time.monotonic()
with (O/'extract.log').open('xb') as f:p=subprocess.run([str(magic),'-dnull','-noconsole'],cwd=O,env=os.environ|{'PDK_ROOT':str(pdk)},input=script.encode(),stdout=f,stderr=subprocess.STDOUT,timeout=3600)
assert p.returncode==0 and (O/(name+'.spice')).exists();elapsed=time.monotonic()-start
(O/'compare.tcl').write_text(f'lvs {{{O/(name+".spice")} {name}}} {{{N/(name+".spice")} {name}}} setup.tcl equivalence.report -full -json\nquit\n')
with (O/'compare.log').open('xb') as f:p=subprocess.run([str(netgen),'-batch','source','compare.tcl'],cwd=O,stdout=f,stderr=subprocess.STDOUT,timeout=900)
raw=(O/'equivalence.report').read_text();con=[x.strip() for x in raw.splitlines() if 'Final result:' in x];props='The following cells had property errors:' in raw;assert p.returncode==0 and con==['Final result: Circuits match uniquely.'] and not props
receipt={'status':'LVS_ONLY_EXTRACTION_MATCHES_PRIOR_FULL_EXTRACTION','full_gpu_signoff':False,'scope':'Device and connectivity extraction equivalence on accepted complete 8x128 GDS; capacitance/resistance still extracted separately by OpenRCX for timing/power','elapsed_extraction_seconds':elapsed,'gds_sha256':sha(gds),'new_extraction_sha256':sha(O/(name+'.spice')),'prior_extraction_sha256':sha(N/(name+'.spice')),'conclusion':con,'property_errors':props,'method_reference':'https://opencircuitdesign.com/magic/commandref/extract.html','settings':['extract no capacitance','extract no coupling','extract no resistance','extract no adjust']};(O/'receipt.json').write_text(json.dumps(receipt,indent=2));print(json.dumps(receipt),flush=True)
