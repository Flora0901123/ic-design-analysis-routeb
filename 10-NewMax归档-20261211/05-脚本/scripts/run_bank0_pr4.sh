#!/bin/bash
set -u
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
W=/root/pr-bank0
cat > $W/route.tcl <<'TCL'
set_thread_count 2
read_lef -tech -library tech.lef
read_lef -library sky130.lef
read_liberty sky130.lib
read_verilog bank.v
link_design student_mini_cpu_rom_bank_00
read_sdc constraint.sdc
initialize_floorplan -die_area {0 0 300 300} -core_area {10 10 290 290} -site unithd
make_tracks
set_wire_rc -signal -layer met2
set_wire_rc -clock -layer met4
place_pins -hor_layers met3 -ver_layers met2
global_placement -density 0.30
estimate_parasitics -placement
repair_design
detailed_placement
check_placement
clock_tree_synthesis -buf_list sky130_fd_sc_hd__clkbuf_4
detailed_placement
check_placement
set_propagated_clock [all_clocks]
set_routing_layers -signal met1-met4 -clock met2-met4
global_route
estimate_parasitics -global_routing
puts "PRE_DR_SLACK_MAX"
report_worst_slack -max
puts "PRE_DR_SLACK_MIN"
report_worst_slack -min
# 诊断 tie net
puts "--- nets named one_/zero_ ---"
foreach cand {one_ zero_ one zero VDD VSS VPWR VGND} {
  set c [get_nets -quiet $cand]
  if {[llength $c] > 0} {
    puts "FOUND_NET: $cand -> $c"
    catch { puts "  type=[get_property $c net_type]" }
  }
}
# 扫描所有 net 中 type 非 SIGNAL 的
set nfix 0
foreach n [get_nets *] {
  set t [get_property $n net_type]
  if {$t ne "SIGNAL"} {
    puts "NONSIGNAL: $n type=$t"
    catch { set_net_type -net $n -type SIGNAL; incr nfix }
  }
}
puts "NETS_FIXED=$nfix"
# 显式处理 tie nets
foreach cand {one_ zero_} {
  set c [get_nets -quiet $cand]
  if {[llength $c] > 0} { set_net_type -net $c -type SIGNAL; puts "FORCED_SIGNAL: $cand" }
}
detailed_route -output_drc route.drc
puts "DRC_REPORT_DONE"
check_antennas -report_file antenna.rpt
puts "POST_DR_SLACK_MAX"
report_worst_slack -max
puts "POST_DR_SLACK_MIN"
report_worst_slack -min
write_db routed.odb
write_def routed.def
write_verilog routed.v
puts "ROUTEB_BANK0_PR_DONE"
exit
TCL
cd $W
export LD_LIBRARY_PATH="$B/9-GPU复现/tools/openroad-08f67ee5ec/opt/or-tools/lib:$B/9-GPU复现/tools/openroad-08f67ee5ec/usr/lib/x86_64-linux-gnu:$B/9-GPU复现/tools/openroad-08f67ee5ec/usr/lib"
"$B/9-GPU复现/tools/openroad-08f67ee5ec/usr/bin/openroad" -no_init -exit route.tcl > $W/pr.log 2>&1
echo "EXIT=$?"
grep -E "PRE_DR_SLACK|FOUND_NET|NONSIGNAL|NETS_FIXED|FORCED_SIGNAL|DRC_REPORT|POST_DR_SLACK|ROUTEB_|worst slack" $W/pr.log | head -40
echo "--- errors ---"
grep -E "Error|ERROR" $W/pr.log | head -10
