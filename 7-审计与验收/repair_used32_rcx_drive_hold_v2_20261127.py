from pathlib import Path
import json,hashlib,subprocess,sys,os,re,time
R=Path(__file__).resolve().parents[1];E=R/'8-本轮实验';P=E/'GPU-physical-acceptance-20261114';C=E/'GPU-used-port-memory-32x256-physical-v1-20261125';O=E/'GPU-used-port-memory-32x256-physical-v2-20261127';O.mkdir(exist_ok=False);sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest();q=json.loads((C/'rcx-tt-timing/status.json').read_text());assert q['status']=='RCX_TT_REPAIR_REQUIRED';assert sha(C/'routed.odb')==q['source_odb_sha256'];probe=json.loads((E/'GPU-used32-actual-rcx-drive-probe-20261127/status.json').read_text());assert probe['parent_odb_sha256']==q['source_odb_sha256'] and probe['after_setup_ns']>0
for f in Path('/proc').glob('[0-9]*/comm'):
 try:
  if f.read_text().strip()=='openroad':assert C not in (f.parent/'cwd').resolve().parents and (f.parent/'cwd').resolve()!=C,'Parent router still active'
 except FileNotFoundError:pass
sys.path.insert(0,str(R/'7-审计与验收'));from qualification_resource_guard import prepare,join
prepare();join();meta=json.loads((P/'gpu-floorplan/inputs.json').read_text());exe=R/meta['openroad']['binary'];assert sha(exe)==meta['openroad']['binary_sha256']
for n in ('tech.lef','sky130.lef','sky130.lib','constraint.sdc','mapped.v','tb.v','timescale.v','sky130-functional-compatible.v'):(O/n).symlink_to(C/n)
state={'status':'PREDECODE_DRIVE_REPAIR_RUNNING','parent_odb_sha256':sha(C/'routed.odb'),'parent_spef_sha256':sha(C/'rcx-tt-timing/routed.spef'),'parent_actual_setup_ns':-2.38,'parent_actual_hold_ns':-0.12,'controller_pid':os.getpid(),'full_gpu_signoff':False,'scope':'One valid1 FF drive change plus actual required hold buffers; unchanged RTL, clock periods and PDK rules; no parent qualification inherited'}
def save():
 p=O/'status.new';p.write_text(json.dumps(state,indent=2));p.replace(O/'status.json')
def run(script,tag):
 (O/(tag+'.tcl')).write_text(script)
 with (O/(tag+'.log')).open('xb') as f:
  proc=subprocess.Popen([str(exe),'-no_init','-exit',tag+'.tcl'],cwd=O,env=os.environ|{'LD_LIBRARY_PATH':str(exe.parents[2]/'opt/or-tools/lib')},stdout=f,stderr=subprocess.STDOUT,start_new_session=True);state.update(active_pid=proc.pid,active_phase=tag);save();code=proc.wait()
 state.update(active_pid=None,tool_exit_code=code);save();assert code==0,(tag,code)
 return (O/(tag+'.log')).read_text()
script=f'''set_thread_count 1
read_liberty sky130.lib
read_db {C}/routed.odb
set_dont_use [get_lib_cells {{*/*lpflow* */*probe*}}]
read_sdc constraint.sdc
set_propagated_clock [all_clocks]
set_wire_rc -signal -layer met3
set_wire_rc -clock -layer met5
set_routing_layers -signal met1-met4 -clock met2-met4
remove_fillers
set b [ord::get_db_block]
set inst [$b findInst _52248_]
if {{[[$inst getMaster] getName] ne "sky130_fd_sc_hd__dfxtp_1" || [[[$inst findITerm Q] getNet] getName] ne "valid1"}} {{error "Unexpected valid1 FF"}}
replace_cell _52248_ sky130_fd_sc_hd__dfxtp_4
# Preserve all PDN special wires; discard only old detailed signal routing for a fresh physical version.
set cleared 0
foreach n [$b getNets] {{
 if {{[$n getSigType] in {{POWER GROUND}}}} {{continue}}
 set w [$n getWire]
 if {{$w ne "NULL"}} {{odb::dbWire_destroy $w;incr cleared}}
}}
puts "ROUTEB_OLD_SIGNAL_WIRES_CLEARED $cleared"
set_placement_padding -global -left 1 -right 1
detailed_placement
global_connect
check_placement
global_route -guide_file before-hold.guide -congestion_iterations 50
estimate_parasitics -global_routing
repair_timing -setup
repair_timing -hold -hold_margin 0.35 -max_buffer_percent 10
detailed_placement
global_connect
global_route -guide_file route.guide -congestion_iterations 50
repair_antennas sky130_fd_sc_hd__diode_2 -ratio_margin 50 -iterations 5
global_connect
check_placement
check_power_grid -net VDD
check_power_grid -net VSS
estimate_parasitics -global_routing
puts ROUTEB_USED32_V2_FINAL_GRT
report_worst_slack -max
report_worst_slack -min
report_checks -path_delay max -group_path_count 1 -format full_clock_expanded
write_db global-route.odb
write_verilog -include_pwr_gnd preroute.v
write_guides route.guide
puts ROUTEB_USED32_V2_GRT_EXPORTED
exit
'''
save()
try:
 raw=run(script,'preroute');assert 'ROUTEB_USED32_V2_GRT_EXPORTED' in raw
 tail=raw.split('ROUTEB_USED32_V2_FINAL_GRT',1)[1];setup=float(re.findall(r'worst slack max\s+([-\d.]+)',tail)[-1]);hold=float(re.findall(r'worst slack min\s+([-\d.]+)',tail)[-1]);state.update(status='GLOBAL_ROUTE_EXPORTED_DETAILED_ROUTE_PENDING',estimated_setup_ns=setup,estimated_hold_ns=hold,global_route_sha256=sha(O/'global-route.odb'));save();assert setup>=0 and hold>=0,(setup,hold)
 detail=(E/'GPU-used-port-memory-8x1024-physical-v6-20261127/detail-route-after-global.tcl').read_text();detail=detail.replace('puts "ROUTEB_SC_MEMORY_ROUTER_DRC [detailed_route_num_drvs]"','puts "ROUTEB_SC_MEMORY_ROUTER_DRC [detailed_route_num_drvs]"\nif {[detailed_route_num_drvs] > 0} {write_db drc-unclosed.odb;error "Router DRC remains nonzero"}')
 state.update(status='HARDENING_STANDARD_CELL_MEMORY');save();raw=run(detail,'detailed-route');assert 'ROUTEB_SC_MEMORY_PHYSICAL_EXPORTED' in raw and 'ROUTEB_FINAL_ANTENNA 0' in raw and 'ROUTEB_SC_MEMORY_ROUTER_DRC 0' in raw
 state.update(status='PHYSICAL_EXPORTED_NATIVE_DRC_LVS_PENDING')
except Exception as ex:state.update(status='USED32_V2_REPAIR_REQUIRED',error=repr(ex))
save();print(json.dumps(state),flush=True)
