from pathlib import Path
import os,signal,json
for f in Path('/proc').glob('[0-9]*/cmdline'):
 try:args=f.read_bytes().split(bytes([0]))
 except OSError:continue
 if any(a.endswith((b'/flat_explicit_ports_sc_memory_v2_20261121.py',b'/flat_explicit_ports_sc_memory_v3_20261121.py')) for a in args):
  pid=int(f.parent.name)
  for child in (f.parent/'task'/str(pid)/'children').read_text().split():
   try:os.kill(int(child),signal.SIGTERM)
   except ProcessLookupError:pass
  try:os.kill(pid,signal.SIGTERM)
  except ProcessLookupError:pass
from pathlib import Path
import sys,os,json,subprocess,hashlib,shutil,re,time
R=next(Path('/mnt/d/Users/Camellia/Desktop').glob('*-RouteB*'));E=R/'8-本轮实验';C=E/'GPU-standard-cell-memory-8x128-physical-v7-20261121';G=C/'native-full-gds-check-v2';O=C/'flat-explicit-port-lvs-v4';O.mkdir(exist_ok=False);P=E/'GPU-physical-acceptance-20261114';N=P/'8x128-v3-native-lvs';meta=json.loads((N/'inputs.json').read_text());magic=Path(next(p for p in meta['tools'] if p.endswith('/magic')));netgen=Path(next(p for p in meta['tools'] if p.endswith('/netgen')));pdk=R/'9-GPU复现/downloads/openram-b2b069c/pdk';setup=pdk/'sky130A/libs.tech/netgen/sky130A_setup.tcl';name='routeb_sc_memory_8x128';sys.path.insert(0,str(R/'7-审计与验收'));from qualification_resource_guard import prepare,join
prepare();join();sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest()
for source,dest in [(N/'.magicrc','.magicrc'),(G/(name+'.gds'),name+'.gds'),(C/'physical.cdl','schematic.cdl'),(setup,'setup.tcl')]:shutil.copy2(source,O/dest)
rawref=re.sub(r'\r?\n\+\s*',' ',(O/'schematic.cdl').read_text())
ports=re.search(r'(?im)^\.subckt\s+'+name+r'\s+([^\n]+)',rawref)[1].split()
port_commands=''
for idx,port in enumerate(ports,1):
 port_commands+='port {'+port+'} make\n'
 port_commands+='port {'+port+'} index '+str(idx)+' -force\n'
 port_commands+='if {[port {'+port+'} index] != '+str(idx)+'} {error "Invalid physical port index"}\n'
port_commands+='if {[port last] != '+str(len(ports))+'} {error "Invalid physical port count"}\n'
(O/'explicit-port-map.json').write_text(json.dumps({'ports':ports,'scope':'Port metadata from top interface only; no geometric or electrical connections modified'},indent=2))
tcl=f'''drc off
gds read {name}.gds
load {name}
select top cell
flatten -dotoplabels routeb_memory_flat
cellname rename {name} routeb_memory_hierarchy_original
cellname rename routeb_memory_flat {name}
load {name}
cellname delete routeb_memory_hierarchy_original
select top cell
box values 0 0 1 1
{port_commands}
extract style ngspice(si)
extract no capacitance
extract no coupling
extract no resistance
extract no adjust
extract unique all
extract cell {name}
ext2spice hierarchy on
ext2spice format ngspice
ext2spice cthresh infinite
ext2spice rthresh infinite
ext2spice renumber off
ext2spice scale off
ext2spice blackbox off
ext2spice subcircuit top on
ext2spice global off
ext2spice {name}
quit -noprompt
''';(O/'extract.tcl').write_text(tcl);state={'status':'FLAT_CONNECTIVITY_EXTRACTION','original_gds_sha256':sha(G/(name+'.gds')),'scope':'Geometric flatten keeps only original top labels; no reference net, pin or device edits; RC omitted only for LVS; PPA RC separate','whole_gpu_signoff':False};(O/'status.json').write_text(json.dumps(state))
with (O/'extract.log').open('xb') as log:subprocess.run([str(magic),'-dnull','-noconsole'],cwd=O,env=os.environ|{'PDK_ROOT':str(pdk)},input=tcl.encode(),stdout=log,stderr=subprocess.STDOUT,check=True,timeout=1800)
extracted=O/(name+'.spice');assert extracted.exists();text=extracted.read_text();flat_ports=re.search(r'(?im)^\.subckt\s+'+name+r'\s+([^\n]+)',re.sub(r'\r?\n\+\s*',' ',text))[1].split();assert sorted(x.lower() for x in flat_ports)==sorted(x.lower() for x in ports),flat_ports;state['extracted_transistor_lines']=len(re.findall(r'(?im)^[xm]\S*\s+[^\n]*sky130_fd_pr__',text));assert state['extracted_transistor_lines']>10000
(O/'lvs.tcl').write_text(f'lvs {{{name}.spice {name}}} {{schematic.cdl {name}}} setup.tcl lvs.report -full -json\nquit\n')
with (O/'lvs.log').open('xb') as log:p=subprocess.run([str(netgen),'-batch','source','lvs.tcl'],cwd=O,stdout=log,stderr=subprocess.STDOUT,timeout=1800)
raw=(O/'lvs.report').read_text();con=[x.strip() for x in raw.splitlines() if 'Final result:' in x];props='The following cells had property errors:' in raw;state.update(status='FLAT_TRANSISTOR_LVS_PASS' if p.returncode==0 and con==['Final result: Circuits match uniquely.'] and not props else 'FLAT_TRANSISTOR_LVS_REPAIR_REQUIRED',conclusion=con,property_errors=props,setup_sha256=sha(setup),extracted_sha256=sha(extracted));(O/'status.json').write_text(json.dumps(state,indent=2));print(json.dumps(state),flush=True)