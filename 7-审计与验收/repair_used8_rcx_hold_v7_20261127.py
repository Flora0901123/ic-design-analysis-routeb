from pathlib import Path
import json,hashlib,subprocess,sys,os,re,time
R=Path(__file__).resolve().parents[1];E=R/'8-本轮实验';P=E/'GPU-physical-acceptance-20261114';C=E/'GPU-used-port-memory-8x1024-physical-v6-20261127';O=E/'GPU-used-port-memory-8x1024-physical-v7-20261127';O.mkdir(exist_ok=False);sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest();D=E/'GPU-used8-intermediate-route-rcx-20261127';q=json.loads((D/'status.json').read_text());assert q['status']=='INTERMEDIATE_ROUTE_ACTUAL_RCX_DIAGNOSTIC_RECORDED';assert float(q['hold_slack_ns'][-1])<0;source=D/'source.odb';assert sha(source)==q['source_odb_sha256']
# Supersede only the exact current V6 router after a verified recovery copy and actual diagnostic.
import signal
old=json.loads((C/'status.json').read_text());pid=old.get('active_pid');proc=Path('/proc')/str(pid)
if pid and proc.exists():
 assert (proc/'comm').read_text().strip()=='openroad' and (proc/'cwd').resolve()==C,'Unexpected V6 process identity'
 (C/'superseded-by-hold-rcx-20261127.json').write_text(json.dumps({'status':'SUPERSEDED_FOR_ACTUAL_INTERMEDIATE_HOLD_REPAIR','diagnostic_sha256':sha(D/'status.json'),'recovery_odb_sha256':sha(source),'source_route_drc_at_snapshot':26,'intermediate_setup_ns':.11,'intermediate_hold_ns':-.22,'full_gpu_signoff':False,'reason':'Preserved V6 evidence; new V7 applies hold repair before another complete physical qualification'},indent=2))
 os.kill(pid,signal.SIGTERM)
 for _ in range(60):
  if not proc.exists():break
  time.sleep(1)
 assert not proc.exists(),'V6 router has not stopped'
for f in Path('/proc').glob('[0-9]*/comm'):
 try:
  if f.read_text().strip()=='openroad':assert C not in (f.parent/'cwd').resolve().parents and (f.parent/'cwd').resolve()!=C,'Parent router still active'
 except FileNotFoundError:pass
sys.path.insert(0,str(R/'7-审计与验收'));from qualification_resource_guard import prepare,join
prepare();join();meta=json.loads((P/'gpu-floorplan/inputs.json').read_text());exe=R/meta['openroad']['binary'];assert sha(exe)==meta['openroad']['binary_sha256']
for n in ('tech.lef','sky130.lef','sky130.lib','constraint.sdc','mapped.v','tb.v','timescale.v','sky130-functional-compatible.v'):(O/n).symlink_to(C/n)
state={'status':'PREDECODE_DRIVE_REPAIR_RUNNING','parent_odb_sha256':sha(source),'parent_spef_sha256':sha(D/'routed.spef'),'parent_intermediate_setup_ns':.11,'parent_intermediate_hold_ns':-.22,'controller_pid':os.getpid(),'full_gpu_signoff':False,'scope':'Actual intermediate RCX-directed hold buffers and setup guard repair; unchanged RTL, clock periods and PDK rules; no parent qualification inherited'}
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
read_db {source}
set_dont_use [get_lib_cells {{*/*lpflow* */*probe*}}]
read_sdc constraint.sdc
set_propagated_clock [all_clocks]
set_wire_rc -signal -layer met3
set_wire_rc -clock -layer met5
set_routing_layers -signal met1-met4 -clock met2-met4
remove_fillers
set b [ord::get_db_block]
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
repair_timing -setup -setup_margin 2.0
repair_timing -hold -hold_margin 0.45 -max_buffer_percent 10
detailed_placement
global_connect
global_route -guide_file route.guide -congestion_iterations 50
repair_antennas sky130_fd_sc_hd__diode_2 -ratio_margin 50 -iterations 5
global_connect
check_placement
check_power_grid -net VDD
check_power_grid -net VSS
estimate_parasitics -global_routing
puts ROUTEB_USED8_V7_FINAL_GRT
report_worst_slack -max
report_worst_slack -min
report_checks -path_delay max -group_path_count 1 -format full_clock_expanded
write_db global-route.odb
write_verilog -include_pwr_gnd preroute.v
write_guides route.guide
puts ROUTEB_USED8_V7_GRT_EXPORTED
exit
'''
save()
try:
 raw=run(script,'preroute');assert 'ROUTEB_USED8_V7_GRT_EXPORTED' in raw
 tail=raw.split('ROUTEB_USED8_V7_FINAL_GRT',1)[1];setup=float(re.findall(r'worst slack max\s+([-\d.]+)',tail)[-1]);hold=float(re.findall(r'worst slack min\s+([-\d.]+)',tail)[-1]);state.update(status='GLOBAL_ROUTE_EXPORTED_DETAILED_ROUTE_PENDING',estimated_setup_ns=setup,estimated_hold_ns=hold,global_route_sha256=sha(O/'global-route.odb'));save();assert setup>=0 and hold>=0,(setup,hold)
 detail=(E/'GPU-used-port-memory-8x1024-physical-v6-20261127/detail-route-after-global.tcl').read_text();detail=detail.replace('puts "ROUTEB_SC_MEMORY_ROUTER_DRC [detailed_route_num_drvs]"','puts "ROUTEB_SC_MEMORY_ROUTER_DRC [detailed_route_num_drvs]"\nif {[detailed_route_num_drvs] > 0} {write_db drc-unclosed.odb;error "Router DRC remains nonzero"}')
 state.update(status='HARDENING_STANDARD_CELL_MEMORY');save();raw=run(detail,'detailed-route');assert 'ROUTEB_SC_MEMORY_PHYSICAL_EXPORTED' in raw and 'ROUTEB_FINAL_ANTENNA 0' in raw and 'ROUTEB_SC_MEMORY_ROUTER_DRC 0' in raw
 state.update(status='PHYSICAL_EXPORTED_NATIVE_DRC_LVS_PENDING')
except Exception as ex:state.update(status='USED8_V7_REPAIR_REQUIRED',error=repr(ex))
save();print(json.dumps(state),flush=True)

