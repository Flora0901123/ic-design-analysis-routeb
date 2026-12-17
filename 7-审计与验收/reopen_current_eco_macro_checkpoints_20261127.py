from pathlib import Path
import os,sys,json,subprocess,hashlib
R=Path(__file__).resolve().parents[1];E=R/'8-本轮实验';A=R/'7-审计与验收';sys.path.insert(0,str(A));from qualification_resource_guard import prepare,join
prepare();join();meta=json.loads((E/'GPU-physical-acceptance-20261114/gpu-floorplan/inputs.json').read_text());exe=R/meta['openroad']['binary'];assert hashlib.sha256(exe.read_bytes()).hexdigest()==meta['openroad']['binary_sha256']
for folder in ('GPU-used-port-memory-32x256-physical-v2-20261127','GPU-used-port-memory-8x1024-physical-v7-20261127'):
 O=sorted((E/folder).glob('preserved-live-checkpoint-*'))[-1];old=json.loads((O/'receipt.json').read_text());assert hashlib.sha256((O/'checkpoint.odb').read_bytes()).hexdigest()==old['sha256']
 (O/'reopen.tcl').write_text('''set_thread_count 1
read_db checkpoint.odb
set b [ord::get_db_block]
set wires 0
foreach n [$b getNets] {if {[$n getWire] ne "NULL"} {incr wires}}
set missing_pg 0
foreach inst [$b getInsts] {
 foreach it [$inst getITerms] {
  if {[[$it getMTerm] getSigType] in {POWER GROUND} && [$it getNet] eq "NULL"} {incr missing_pg}
 }
}
puts "ROUTEB_UNCONNECTED_PG_TERMS $missing_pg"
if {$missing_pg > 0} {error "Unconnected physical power/ground terminal"}
puts "ROUTEB_REOPEN [llength [$b getInsts]] [llength [$b getNets]] $wires"
if {$wires < 1000} {error "Checkpoint contains too few routed nets"}
exit
''')
 with (O/'reopen.log').open('xb') as log:proc=subprocess.run([str(exe),'-no_init','-exit','reopen.tcl'],cwd=O,env=os.environ|{'LD_LIBRARY_PATH':str(exe.parents[2]/'opt/or-tools/lib')},stdout=log,stderr=subprocess.STDOUT,timeout=180)
 raw=(O/'reopen.log').read_text();assert proc.returncode==0 and 'ROUTEB_REOPEN ' in raw
 line=next(x for x in raw.splitlines() if x.startswith('ROUTEB_REOPEN '));_,inst,nets,wired=line.split()
 receipt={'status':'INDEPENDENT_NATIVE_ODB_REOPEN_PASS','checkpoint_sha256':old['sha256'],'instances':int(inst),'nets':int(nets),'wired_nets':int(wired),'exit_code':proc.returncode,'full_gpu_signoff':False,'scope':'Recoverable intermediate routing checkpoint only; not final DRC/LVS/PPA'}
 (O/'reopen-receipt.json').write_text(json.dumps(receipt,indent=2));print(json.dumps(receipt),flush=True)

