'''Timeout-resume variant of check_used_macro_full_gds_antenna_20261125.py.
Only the Magic subprocess timeout is raised 1800s -> 7200s so a 111856-gate macro
antenna check cannot be killed at the wire. All acceptance criteria are unchanged.
'''
from pathlib import Path
import json,subprocess,os,sys,shutil,hashlib,re,time
R=next(Path('/mnt/d/Users/Camellia/Desktop').glob('*-RouteB*'));E=R/'8-本轮实验';P=E/'GPU-physical-acceptance-20261114';meta=json.loads((P/'8x128-v3-native-lvs/inputs.json').read_text());magic=Path(next(x for x in meta['tools'] if x.endswith('/magic')));pdk=R/'9-GPU复现/downloads/openram-b2b069c/pdk';tech=pdk/'sky130A/libs.tech/magic/sky130A.tech';assert 'antenna mcon' in tech.read_text();sys.path.insert(0,str(R/'7-审计与验收'));from qualification_resource_guard import prepare,join
prepare();join();sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest()
for shape,folder in [(sys.argv[2],sys.argv[1])]:
 C=E/folder;N=C/'native-full-gds-check-v2';O=C/'native-gds-antenna-20261125';O.mkdir(exist_ok=False);name=('routeb_sc_gpu_memory_' if 'GPU-used-port-memory-' in folder else 'routeb_sc_memory_')+shape;gds=N/(name+'.gds');assert sha(gds)==json.loads((C/'strict-native-acceptance-20261125/acceptance.json').read_text())['gds_sha256'];shutil.copyfile(N/'.magicrc',O/'.magicrc')
 script=f'''drc off
gds read {gds}
load {name}
readspice {C}/physical.cdl
extract style ngspice(si)
extract no capacitance
extract no coupling
extract no resistance
extract no adjust
extract unique all
extract all
feedback clear
antennacheck debug
antennacheck
puts "ROUTEB_NATIVE_ANTENNA_FEEDBACK [feedback count]"
feedback save antenna.feedback
quit -noprompt
''';(O/'run.tcl').write_text(script);start=time.monotonic();state={'status':'RUNNING','full_gpu_signoff':False};(O/'status.json').write_text(json.dumps(state))
 try:
  with (O/'magic.log').open('xb') as f:p=subprocess.run([str(magic),'-dnull','-noconsole'],cwd=O,env=os.environ|{'PDK_ROOT':str(pdk)},input=script.encode(),stdout=f,stderr=subprocess.STDOUT,timeout=7200)
  raw=(O/'magic.log').read_text(errors='replace');counts=re.findall(r'ROUTEB_NATIVE_ANTENNA_FEEDBACK (\d+)',raw);devices=sum(len(re.findall(r'(?m)^(?:fet|device)\s',x.read_text(errors='replace'))) for x in O.glob('*.ext'));assert devices>=100,devices
  state.update(status='COMPLETE_GDS_NATIVE_ANTENNA_PASS' if p.returncode==0 and counts==['0'] else 'NATIVE_ANTENNA_REPAIR_REQUIRED',feedback_counts=counts,extracted_master_devices=devices,exit_code=p.returncode,seconds=time.monotonic()-start,gds_sha256=sha(gds),magic_sha256=sha(magic),tech_sha256=sha(tech),log_sha256=sha(O/'magic.log'),scope='Complete fabrication GDS, real extracted gates and native technology antenna rules; no abstract macro-pin antenna assumption; one macro only')
 except Exception as e:state.update(status='NATIVE_ANTENNA_CHECK_INCOMPLETE',error=repr(e))
 (O/'status.json').write_text(json.dumps(state,indent=2));print(shape,json.dumps(state),flush=True)
