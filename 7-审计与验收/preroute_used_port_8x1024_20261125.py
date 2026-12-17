import re
from pathlib import Path
import os,sys,json,subprocess,hashlib,time,signal
R=next(Path('/mnt/d/Users/Camellia/Desktop').glob('*-RouteB*'));E=R/'8-本轮实验';P=E/'GPU-physical-acceptance-20261114';C=E/'GPU-used-port-memory-probes-20261125/8x1024';O=E/'GPU-used-port-memory-8x1024-physical-v1-20261125';O.mkdir(exist_ok=False);sys.path.insert(0,str(R/'7-审计与验收'));from qualification_resource_guard import prepare,join
prepare();join();pdk=R/'9-GPU复现/downloads/openram-b2b069c/pdk/sky130A/libs.ref/sky130_fd_sc_hd';meta=json.loads((P/'gpu-floorplan/inputs.json').read_text());exe=R/meta['openroad']['binary'];env=os.environ|{'LD_LIBRARY_PATH':str(exe.parents[2]/'opt/or-tools/lib')};F=P/'qualified-macro-floorplan-20261121'
# Adapt directive labels for Icarus; do not modify cell behavior or ports.
original=(pdk/'verilog/sky130_fd_sc_hd.v').read_text()
compatible=re.sub(r'(?m)^([ \t]*`endif)[ \t]+[A-Za-z_][A-Za-z_0-9]*[^\n]*$',r'\1',original)
(O/'sky130-functional-compatible.v').write_text(compatible)
(O/'model-adapter.json').write_text(json.dumps({'source_sha256':hashlib.sha256(original.encode()).hexdigest(),'compatible_sha256':hashlib.sha256(compatible.encode()).hexdigest(),'only_change':'remove trailing identifier tokens from endif preprocessor directives; no logic, port or timing expression change'},indent=2))
for name in ('mapped.v','tb.v','timescale.v'):(O/name).symlink_to(C/name)
ref=E/'GPU公开SRAM视图-20261111/sky130_sram_1kbyte_1rw1r_8x1024_8/sky130_sram_1kbyte_1rw1r_8x1024_8.v'
def run(cmd,label,timeout=600):
 with (O/(label+'.log')).open('xb') as log:
  proc=subprocess.Popen(cmd,cwd=O,env=env,stdout=log,stderr=subprocess.STDOUT,start_new_session=True)
  state.update(active_phase=label,active_pid=proc.pid,controller_pid=os.getpid());(O/'status.json').write_text(json.dumps(state,indent=2))
  try:code=proc.wait(timeout=timeout)
  except subprocess.TimeoutExpired:
   os.killpg(proc.pid,signal.SIGTERM);proc.wait();raise
  if code:raise subprocess.CalledProcessError(code,cmd)
state={'status':'GATE_LEVEL_DIFFERENTIAL','whole_gpu_signoff':False};(O/'status.json').write_text(json.dumps(state))
try:
 run(['iverilog','-g2012','-DFUNCTIONAL','-DUNIT_DELAY=#0','-s','tb','-o','gate.vvp','timescale.v',str(pdk/'verilog/primitives.v'),str(O/'sky130-functional-compatible.v'),str(ref),'mapped.v','tb.v'],'gate-compile',300);run(['vvp','gate.vvp'],'gate-functional',900)
 assert 'USED_PORT_VALID_SAMPLES_PASS' in (O/'gate-functional.log').read_text()
 for name in ('tech.lef','sky130.lef','sky130.lib'):(O/name).symlink_to(F/name)
 cdl=pdk/'cdl/sky130_fd_sc_hd.cdl';assert cdl.exists()
 sdc='create_clock -name clk0 -period 10 [get_ports clk0]\ncreate_clock -name clk1 -period 10 [get_ports clk1]\nset_input_delay 0.5 -clock clk0 [get_ports {csb0 addr0[*] din0[*]}]\nset_input_delay 0.5 -clock clk1 [get_ports {csb1 addr1[*]}]\nset_output_delay 0.5 -clock clk1 [get_ports {dout1[*]}]\n';(O/'constraint.sdc').write_text(sdc)
 tcl='''set_thread_count 1
read_lef -tech -library tech.lef
read_lef -library sky130.lef
read_liberty sky130.lib
read_verilog mapped.v
link_design routeb_sc_gpu_memory_8x1024
set b [ord::get_db_block]
set resized 0
foreach inst [$b getInsts] {
 set m [[$inst getMaster] getName]
 if {$m eq "sky130_fd_sc_hd__nor3_1"} {replace_cell [$inst getName] sky130_fd_sc_hd__nor3_4;incr resized}
 if {$m eq "sky130_fd_sc_hd__nor2_1"} {replace_cell [$inst getName] sky130_fd_sc_hd__nor2_4;incr resized}
 if {$m eq "sky130_fd_sc_hd__nor4_1"} {replace_cell [$inst getName] sky130_fd_sc_hd__nor4_4;incr resized}
 if {$m eq "sky130_fd_sc_hd__nand2_1"} {replace_cell [$inst getName] sky130_fd_sc_hd__nand2_4;incr resized}
}
puts "ROUTEB_DECODER_DRIVE_STRENGTH_UPDATES $resized"
read_sdc constraint.sdc
initialize_floorplan -die_area {0 0 900 850} -core_area {12 12 888 838} -site unithd
make_tracks
set_wire_rc -signal -layer met3
set_wire_rc -clock -layer met5
place_pins -hor_layers met3 -ver_layers met2
set_placement_padding -global -left 1 -right 1
global_placement -density 0.72 -pad_left 1 -pad_right 1
detailed_placement
check_placement
# Registered one-hot selectors and spatial two-tier data broadcast tree.
set block [ord::get_db_block]
set dbu [$block getDbUnitsPerMicron]
set count 0
set data_count 0
foreach net [$block getNets] {
 set n [$net getName]
 if {![regexp {^(data_r|readsel0|readsel1)} $n]} {continue}
 set driver NULL
 set loads {}
 foreach it [$net getITerms] {
  if {[$it isOutputSignal]} {set driver $it} elseif {[$it isInputSignal]} {
   set bb [[$it getInst] getBBox]
   lappend loads [list [expr {[$bb yMin]*100000+[$bb xMin]}] [$it getName {/}] [expr {double([$bb xMin])/$dbu}] [expr {double([$bb yMin])/$dbu}]]
  }
 }
 if {$driver eq "NULL" || [llength $loads] < 12} {continue}
 set bb [[$driver getInst] getBBox]
 set x [expr {double([$bb xMin])/$dbu}]
 set y [expr {double([$bb yMin])/$dbu}]
 set sta_net [get_nets -of_objects [get_pins [list [$driver getName {/}]]]]
 insert_buffer -buffer_cell sky130_fd_sc_hd__buf_16 -net $sta_net -location [list $x $y] -buffer_name routeb_root_$count -net_name routeb_root_net_$count
 if {[regexp {^data_r} $n]} {
  incr data_count
  set ordered [lsort -integer -index 0 $loads]
  for {set start 0} {$start < [llength $ordered]} {incr start 16} {
   set names {};set sumx 0;set sumy 0
   foreach pair [lrange $ordered $start [expr {$start+15}]] {
    set pin [lindex $pair 1];lappend names $pin
    set sumx [expr {$sumx+[lindex $pair 2]}]
    set sumy [expr {$sumy+[lindex $pair 3]}]
   }
   set num [llength $names]
   insert_buffer -buffer_cell sky130_fd_sc_hd__buf_4 -load_pins [get_pins $names] -location [list [expr {$sumx/$num}] [expr {$sumy/$num}]] -buffer_name routeb_leaf_${count}_$start -net_name routeb_leaf_net_${count}_$start
  }
 }
 incr count
}
if {$data_count == 0} {error "No data broadcast trees inserted"}
puts "ROUTEB_REGISTERED_BROADCAST_BUFFERS $count DATA_TREES $data_count"
detailed_placement
check_placement
add_global_connection -net VDD -inst_pattern {.*} -pin_pattern {VPWR|VPB} -power
add_global_connection -net VSS -inst_pattern {.*} -pin_pattern {VGND|VNB} -ground
global_connect
tapcell -distance 14 -tapcell_master sky130_fd_sc_hd__tapvpwrvgnd_1 -endcap_master sky130_fd_sc_hd__decap_3
set_voltage_domain -name CORE -power VDD -ground VSS
define_pdn_grid -name grid -voltage_domains CORE -pins {met5}
add_pdn_ring -grid grid -layers {met4 met5} -widths {2 2} -spacings {2 2} -core_offsets {4 4}
add_pdn_stripe -grid grid -layer met1 -width 0.48 -pitch 5.44 -offset 0 -followpins
add_pdn_stripe -grid grid -layer met4 -width 1.6 -pitch 27.14 -offset 13.57 -extend_to_core_ring
add_pdn_stripe -grid grid -layer met5 -width 1.6 -pitch 27.2 -offset 13.6 -extend_to_core_ring
add_pdn_connect -grid grid -layers {met1 met4}
add_pdn_connect -grid grid -layers {met4 met5}
pdngen
clock_tree_synthesis -buf_list {sky130_fd_sc_hd__clkbuf_2 sky130_fd_sc_hd__clkbuf_4 sky130_fd_sc_hd__clkbuf_8} -root_buf sky130_fd_sc_hd__clkbuf_8 -sink_clustering_enable -repair_clock_nets
detailed_placement
global_connect
set_propagated_clock [all_clocks]
estimate_parasitics -placement
repair_timing -hold -hold_margin 0.05 -max_buffer_percent 20
detailed_placement
global_connect
check_placement
check_power_grid -net VDD
check_power_grid -net VSS
# Yosys retains loop-counter aliases as unused constant nets. Remove only zero-endpoint nets.
set b [ord::get_db_block]
foreach n [$b getNets] {
 if {[$n getName] in {one_ zero_} && [llength [$n getITerms]] == 0 && [llength [$n getBTerms]] == 0} {
  puts "ROUTEB_REMOVED_ZERO_ENDPOINT_CONSTANT_NET [$n getName]"
  odb::dbNet_destroy $n
 }
}
set_routing_layers -signal met1-met4 -clock met2-met4
global_route -guide_file route.guide -congestion_iterations 50 -verbose
repair_antennas sky130_fd_sc_hd__diode_2 -jumper_only -ratio_margin 50 -iterations 5
estimate_parasitics -global_routing
report_worst_slack -max
report_worst_slack -min
report_checks -path_delay max -group_path_count 1 -format full_clock_expanded
write_guides route.guide
write_db global-route.odb
set_debug_level DRT snapshot 1
file mkdir checkpoints
detailed_route_debug -snapshot_dir checkpoints
detailed_route -output_drc route-drc.rpt -drc_report_iter_step 1 -verbose 1
set antfix 0
while {[check_antennas] > 0 && $antfix < 5} {
 repair_antennas sky130_fd_sc_hd__diode_2 -diode_only -ratio_margin 50
 detailed_route -output_drc route-drc.rpt -drc_report_iter_step 1 -verbose 1
 incr antfix
}
set antennas [check_antennas -report_file antenna.rpt]
puts "ROUTEB_FINAL_ANTENNA $antennas"
if {$antennas > 0} {write_db antenna-unclosed.odb;error "Antenna repair remains incomplete"}
puts "ROUTEB_SC_MEMORY_ROUTER_DRC [detailed_route_num_drvs]"
filler_placement {sky130_fd_sc_hd__fill_8 sky130_fd_sc_hd__fill_4 sky130_fd_sc_hd__fill_2 sky130_fd_sc_hd__fill_1}
global_connect
check_placement
write_db routed.odb
write_def routed.def
write_verilog -include_pwr_gnd routed.v
write_abstract_lef block.lef
estimate_parasitics -global_routing
report_worst_slack -max
report_worst_slack -min
report_checks -path_delay max -group_path_count 1 -format full_clock_expanded
'''+f'write_cdl -masters {{{cdl}}} physical.cdl\n'+'puts ROUTEB_SC_MEMORY_PHYSICAL_EXPORTED\nexit\n';cut=tcl.index('set_debug_level DRT snapshot 1')
 prefix='set_thread_count 1\nread_liberty sky130.lib\nread_db global-route.odb\nread_sdc constraint.sdc\nset_propagated_clock [all_clocks]\nset_routing_layers -signal met1-met4 -clock met2-met4\nread_guides route.guide\n'
 (O/'detail-route-after-global.tcl').write_text(prefix+tcl[cut:])
 tcl=tcl[:cut]+'puts ROUTEB_MEMORY_PRE_ROUTE_EXPORTED\nexit\n'
 (O/'run.tcl').write_text(tcl)
 state['status']='HARDENING_STANDARD_CELL_MEMORY';(O/'status.json').write_text(json.dumps(state));run([str(exe),'-no_init','-exit','run.tcl'],'openroad',None);assert 'ROUTEB_MEMORY_PRE_ROUTE_EXPORTED' in (O/'openroad.log').read_text();state.update(status='GLOBAL_ROUTE_EXPORTED_DETAILED_ROUTE_PENDING',active_pid=None,active_phase='PRE_ROUTE_EXPORTED')
except Exception as e:state.update(status='CANDIDATE_FAILED',error=repr(e))
state['files']={f.name:hashlib.sha256(f.read_bytes()).hexdigest() for f in O.iterdir() if f.is_file() and f.name!='status.json'};(O/'status.json').write_text(json.dumps(state,indent=2));print(json.dumps({k:v for k,v in state.items() if k!='files'}),flush=True)