from pathlib import Path
import os,json,subprocess,sys,hashlib,re,shutil
R=next(Path('/mnt/d/Users/Camellia/Desktop').glob('*-RouteB*'));E=R/'8-本轮实验';P=E/'GPU-physical-acceptance-20261114';C=E/'GPU-used-port-memory-8x1024-physical-v3-20261126';O=E/'GPU-used-port-memory-8x1024-physical-v4-20261127';O.mkdir(exist_ok=False);sys.path.insert(0,str(R/'7-审计与验收'));from qualification_resource_guard import prepare,join
prepare();join();sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest();prior=json.loads((C/'status.json').read_text());assert prior['status']=='PREDECODE_REPAIR_FAILED';assert sha(C/'timing-repair-intermediate.odb')==prior['files']['timing-repair-intermediate.odb'];meta=json.loads((P/'gpu-floorplan/inputs.json').read_text());exe=R/meta['openroad']['binary'];env=os.environ|{'LD_LIBRARY_PATH':str(exe.parents[2]/'opt/or-tools/lib')}
for n in ('tech.lef','sky130.lef','sky130.lib','constraint.sdc','mapped.v','tb.v','timescale.v','sky130-functional-compatible.v'):(O/n).symlink_to(C/n)
shutil.copyfile(C/'detail-route-after-global.tcl',O/'detail-route-after-global.tcl');state={'status':'PREDECODE_DRIVE_REPAIR_RUNNING','parent_global_route_sha256':sha(C/'timing-repair-intermediate.odb'),'parent_global_route_receipt_sha256':sha(C/'status.json'),'full_gpu_signoff':False,'scope':'Physical drive sizing and necessary hold/antenna repair; RTL interface and all clock edges unchanged'};(O/'status.json').write_text(json.dumps(state,indent=2))
script=f'''set_thread_count 1
read_liberty sky130.lib
read_db {C}/timing-repair-intermediate.odb
read_sdc constraint.sdc
set_propagated_clock [all_clocks]
set_wire_rc -signal -layer met3
set_wire_rc -clock -layer met5
set_routing_layers -signal met1-met4 -clock met2-met4
set b [ord::get_db_block]
foreach m {{sky130_fd_sc_hd__nand3_4 sky130_fd_sc_hd__nand3b_4}} {{if {{[[ord::get_db] findMaster $m] eq "NULL"}} {{error "Missing $m"}}}}
set resized 0
foreach inst [$b getInsts] {{
 set master [[$inst getMaster] getName]
 if {{$master eq "sky130_fd_sc_hd__nand3_1"}} {{replace_cell [$inst getName] sky130_fd_sc_hd__nand3_4;incr resized}}
 if {{$master eq "sky130_fd_sc_hd__nand3b_1"}} {{replace_cell [$inst getName] sky130_fd_sc_hd__nand3b_4;incr resized}}
}}
puts "ROUTEB_PREDECODE_DRIVE_SIZES $resized"
set_placement_padding -global -left 1 -right 1
detailed_placement
global_connect
check_placement
global_route -guide_file before-hold.guide -congestion_iterations 50
estimate_parasitics -global_routing
repair_design -cap_margin 10 -slew_margin 10
repair_timing -setup
write_db timing-repair-intermediate.odb
puts ROUTEB_AFTER_PREDECODE_DRIVE
report_worst_slack -max
report_worst_slack -min
repair_timing -hold -hold_margin 0.05 -max_buffer_percent 10
detailed_placement
global_connect
global_route -guide_file route.guide -congestion_iterations 50
repair_antennas sky130_fd_sc_hd__diode_2 -ratio_margin 50 -iterations 5
global_connect
check_placement
pdngen -ripup
set_voltage_domain -name CORE -power VDD -ground VSS
define_pdn_grid -name grid -voltage_domains CORE -pins {{met5}}
add_pdn_ring -grid grid -layers {{met4 met5}} -widths {{2 2}} -spacings {{2 2}} -core_offsets {{4 4}}
add_pdn_stripe -grid grid -layer met1 -width 0.48 -pitch 5.44 -offset 0 -followpins
add_pdn_stripe -grid grid -layer met4 -width 1.6 -pitch 27.14 -offset 13.57 -extend_to_core_ring
add_pdn_stripe -grid grid -layer met5 -width 1.6 -pitch 27.2 -offset 13.6 -extend_to_core_ring
add_pdn_connect -grid grid -layers {{met1 met4}}
add_pdn_connect -grid grid -layers {{met4 met5}}
pdngen
global_connect
check_power_grid -net VDD
check_power_grid -net VSS
estimate_parasitics -global_routing
puts ROUTEB_FINAL_REPAIRED_GRT_TIMING
report_worst_slack -max
report_worst_slack -min
report_checks -path_delay max -group_path_count 1 -format full_clock_expanded
write_guides route.guide
write_db global-route.odb
write_verilog -include_pwr_gnd preroute.v
puts ROUTEB_REPAIRED_MEMORY_PRE_ROUTE_EXPORTED
exit
''';(O/'run.tcl').write_text(script)
try:
 with (O/'openroad.log').open('xb') as f:proc=subprocess.Popen([str(exe),'-no_init','-exit','run.tcl'],cwd=O,env=env,stdout=f,stderr=subprocess.STDOUT,start_new_session=True);state.update(active_pid=proc.pid,controller_pid=os.getpid());(O/'status.json').write_text(json.dumps(state,indent=2));code=proc.wait()
 raw=(O/'openroad.log').read_text();assert code==0 and 'ROUTEB_REPAIRED_MEMORY_PRE_ROUTE_EXPORTED' in raw
 final=raw.split('ROUTEB_FINAL_REPAIRED_GRT_TIMING',1)[1];setup=float(re.findall(r'worst slack max\s+([-\d.]+)',final)[-1]);hold=float(re.findall(r'worst slack min\s+([-\d.]+)',final)[-1]);state.update(status='GLOBAL_ROUTE_EXPORTED_DETAILED_ROUTE_PENDING' if setup>=0 and hold>=0 else 'GRT_TIMING_REPAIR_REQUIRED',setup_slack_ns=setup,hold_slack_ns=hold,resized_cells=int(re.search(r'ROUTEB_PREDECODE_DRIVE_SIZES (\d+)',raw)[1]),active_pid=None,tool_exit_code=code)
except Exception as e:state.update(status='PREDECODE_REPAIR_FAILED',error=repr(e))
state['files']={p.name:sha(p) for p in O.iterdir() if p.is_file() and p.name!='status.json'};(O/'status.json').write_text(json.dumps(state,indent=2));print(json.dumps({k:v for k,v in state.items() if k!='files'}),flush=True)
