from pathlib import Path
import json,os,subprocess,hashlib,sys,re,time
R=next(Path('/mnt/d/Users/Camellia/Desktop').glob('*-RouteB*'));E=R/'8-本轮实验';P=E/'GPU-physical-acceptance-20261114';C=E/'GPU-used-port-memory-32x256-physical-v1-20261125';O=E/'GPU-used32-valid-enable-drive-probe-20261125';O.mkdir(exist_ok=False);sys.path.insert(0,str(R/'7-审计与验收'));from qualification_resource_guard import prepare,join
prepare();join();meta=json.loads((P/'gpu-floorplan/inputs.json').read_text());exe=R/meta['openroad']['binary'];env=os.environ|{'LD_LIBRARY_PATH':str(exe.parents[2]/'opt/or-tools/lib')};sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest();parent=C/'global-route.odb';assert parent.exists();state={'status':'MATCHED_GLOBAL_ROUTE_TIMING_EXPERIMENT','parent_odb_sha256':sha(parent),'full_gpu_signoff':False,'scope':'One-cell valid1 launch flip-flop drive experiment; estimated GRT timing only, not RCX or LLM latency'};(O/'status.json').write_text(json.dumps(state,indent=2))
script=f'''set_thread_count 1
read_liberty {C}/sky130.lib
read_db {parent}
read_sdc {C}/constraint.sdc
set_propagated_clock [all_clocks]
set_wire_rc -signal -layer met3
set_wire_rc -clock -layer met5
set_routing_layers -signal met1-met4 -clock met2-met4
global_route -guide_file parent.guide -congestion_iterations 50
estimate_parasitics -global_routing
puts ROUTEB_BEFORE_VALID_ENABLE_DRIVE
report_worst_slack -max
report_worst_slack -min
report_checks -path_delay max -group_path_count 1 -format full_clock_expanded
set b [ord::get_db_block]
set inst [$b findInst _52248_]
if {{$inst eq "NULL"}} {{error "Expected exact valid1 launch instance missing"}}
set q [$inst findITerm Q]
if {{[[$q getNet] getName] ne "valid1"}} {{error "Driver is not audited valid1"}}
if {{[[$inst getMaster] getName] ne "sky130_fd_sc_hd__dfxtp_1"}} {{error "Unexpected source flip-flop"}}
replace_cell _52248_ sky130_fd_sc_hd__dfxtp_4
set_placement_padding -global -left 1 -right 1
detailed_placement
global_connect
check_placement
global_route -guide_file updated.guide -congestion_iterations 50
estimate_parasitics -global_routing
puts ROUTEB_AFTER_VALID_ENABLE_DRIVE
report_worst_slack -max
report_worst_slack -min
report_checks -path_delay max -group_path_count 1 -format full_clock_expanded
write_db updated-global-route.odb
write_verilog -include_pwr_gnd updated.v
puts ROUTEB_VALID_ENABLE_DRIVE_EXPERIMENT_EXPORTED
exit
''';(O/'run.tcl').write_text(script)
try:
 with (O/'openroad.log').open('xb') as f:p=subprocess.run([str(exe),'-no_init','-exit','run.tcl'],cwd=O,env=env,stdout=f,stderr=subprocess.STDOUT,timeout=900)
 raw=(O/'openroad.log').read_text();assert p.returncode==0 and 'ROUTEB_VALID_ENABLE_DRIVE_EXPERIMENT_EXPORTED' in raw
 before,after=raw.split('ROUTEB_AFTER_VALID_ENABLE_DRIVE',1);before=before.split('ROUTEB_BEFORE_VALID_ENABLE_DRIVE',1)[1];parse=lambda text,kind:float(re.findall('worst slack '+kind+r'\s+([-\d.]+)',text)[-1]);state.update(status='MATCHED_GRT_DRIVE_EXPERIMENT_RECORDED',before_setup_ns=parse(before,'max'),after_setup_ns=parse(after,'max'),before_hold_ns=parse(before,'min'),after_hold_ns=parse(after,'min'),changed_instance='_52248_',changed_net='valid1',parent_master='sky130_fd_sc_hd__dfxtp_1',candidate_master='sky130_fd_sc_hd__dfxtp_4',updated_odb_sha256=sha(O/'updated-global-route.odb'))
except Exception as e:state.update(status='PROBE_REPAIR_REQUIRED',error=repr(e))
(O/'status.json').write_text(json.dumps(state,indent=2));print(json.dumps(state),flush=True)
