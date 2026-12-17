from pathlib import Path
import os,signal,json
for f in Path('/proc').glob('[0-9]*/cmdline'):
 try:args=f.read_bytes().split(bytes([0]))
 except OSError:continue
 if any(a.endswith(b'/repair_qualified_gpu_timing_20261121.py') for a in args):
  pid=int(f.parent.name)
  for child in (f.parent/'task'/str(pid)/'children').read_text().split():
   try:os.kill(int(child),signal.SIGTERM)
   except ProcessLookupError:pass
from pathlib import Path
import json,os,sys,subprocess,hashlib,time
R=next(Path('/mnt/d/Users/Camellia/Desktop').glob('*-RouteB*'));P=R/'8-本轮实验/GPU-physical-acceptance-20261114';F=P/'qualified-macro-floorplan-20261121';V=P/'qualified-standard-cell-placement-20261121';O=P/'qualified-critical-driver-buffer-v2-20261121';O.mkdir(exist_ok=False);sys.path.insert(0,str(R/'7-审计与验收'));from qualification_resource_guard import prepare,join
prepare();join();assert json.loads((V/'status.json').read_text())['status']=='PLACEMENT_AND_ESTIMATED_STA_COMPLETE';sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest();meta=json.loads((P/'gpu-floorplan/inputs.json').read_text());tcl='''set_thread_count 1
foreach lib {sky130.lib 32x256.lib 8x1024.lib 8x128.lib 20x64.lib} {read_liberty $lib}
read_db input.odb
read_sdc constraints.sdc
write_verilog parent.v
set_wire_rc -signal -layer met3
set_wire_rc -clock -layer met5
estimate_parasitics -placement
puts ROUTEB_BEFORE_REPAIR
report_worst_slack -max
report_checks -path_delay max -group_path_count 1 -format full_clock_expanded
set block [ord::get_db_block]
set inst [$block findInst _337057_]
if {$inst eq "NULL" || [[$inst getMaster] getName] ne "sky130_fd_sc_hd__nor3b_1"} {error "Unexpected critical path source"}
set it [$inst findITerm Y]
set net [$it getNet]
set dbu [$block getDbUnitsPerMicron]
set bb [$inst getBBox]
set xy [list [expr {double([$bb xMin])/$dbu}] [expr {double([$bb yMin])/$dbu}]]
puts "ROUTEB_CRITICAL_NET [$net getName] fanout=[llength [$net getITerms]] driver=_337057_/Y"
insert_buffer -buffer_cell sky130_fd_sc_hd__buf_16 -net [get_nets -of_objects [get_pins {_337057_/Y}]] -location $xy -buffer_name routeb_critical_driver_buffer -net_name routeb_critical_driver_buffer_net
# Legalize all inserted and resized cells before timing re-estimation.
detailed_placement
check_placement -verbose
estimate_parasitics -placement
puts ROUTEB_AFTER_ELECTRICAL_REPAIR
report_worst_slack -max
report_worst_slack -min
report_checks -path_delay max -group_path_count 1 -format full_clock_expanded
write_db repaired.odb
write_verilog repaired.v
puts ROUTEB_REPAIR_EXPORTED
exit
'''
for lib in ('sky130.lib','32x256.lib','8x1024.lib','8x128.lib','20x64.lib','constraints.sdc'):(O/lib).symlink_to(F/lib)
(O/'input.odb').symlink_to(V/'placed.odb');(O/'run.tcl').write_text(tcl);exe=R/meta['openroad']['binary'];env=os.environ|{'LD_LIBRARY_PATH':str(exe.parents[2]/'opt/or-tools/lib')};state={'status':'RUNNING','source_odb_sha256':sha(V/'placed.odb'),'constraint_sha256':sha(F/'constraints.sdc'),'full_chip_signoff':False};start=time.monotonic()
with (O/'openroad.log').open('xb') as log:
 p=subprocess.Popen([str(exe),'-no_init','-exit','run.tcl'],cwd=O,env=env,stdout=log,stderr=subprocess.STDOUT);state['pid']=p.pid;(O/'status.json').write_text(json.dumps(state,indent=2));p.wait()
state.update(status='REPAIR_EXPORTED_FOR_INDEPENDENT_TIMING_REVIEW' if p.returncode==0 and 'ROUTEB_REPAIR_EXPORTED' in (O/'openroad.log').read_text() else 'REPAIR_FAILED',exit_code=p.returncode,elapsed_seconds=time.monotonic()-start);(O/'status.json').write_text(json.dumps(state,indent=2));print(json.dumps(state))