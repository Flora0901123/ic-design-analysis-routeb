#!/bin/bash
set -u
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
W=/root/pr-bank0
cat > $W/route3.tcl <<'TCL'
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
puts "PRE_DR_SLACK_MAX"; report_worst_slack -max
puts "PRE_DR_SLACK_MIN"; report_worst_slack -min
# --- 精确处理 tie net one_/zero_ ---
foreach cand {one_ zero_} {
  set c [get_nets -quiet $cand]
  if {[llength $c] > 0} {
    puts "TIE_BEFORE: $cand obj=$c"
    set ok [catch { set t [get_property $c net_type] } t]
    if {$ok == 0} { puts "  type_before=$t" } else { puts "  type_read_err" }
    set ok2 [catch { set_net_type -net $c -type SIGNAL } e2]
    puts "  set_net_type_ok=$ok2 err=$e2"
    set ok3 [catch { set t2 [get_property $c net_type] } t2]
    if {$ok3 == 0} { puts "  type_after=$t2" } else { puts "  type_after_err" }
  }
}
# odb 层双保险
puts "--- odb sigType sweep ---"
set block [ord::get_db_block]
foreach cand {one_ zero_} {
  set dnet [$block findNet $cand]
  if {$dnet != "NULL"} {
    puts "ODB_NET: $cand sigType=[$dnet getSigType]"
    $dnet setSigType SIGNAL
    puts "ODB_NET_AFTER: [$dnet getSigType]"
  } else { puts "ODB_NOT_FOUND: $cand" }
}
detailed_route -output_drc route.drc
puts "DRC_REPORT_DONE"
check_antennas -report_file antenna.rpt
puts "POST_DR_SLACK_MAX"; report_worst_slack -max
puts "POST_DR_SLACK_MIN"; report_worst_slack -min
write_db routed.odb
write_def routed.def
write_verilog routed.v
puts "ROUTEB_BANK0_PR_DONE"
exit
TCL
cd $W
export LD_LIBRARY_PATH="$B/9-GPU复现/tools/openroad-08f67ee5ec/opt/or-tools/lib:$B/9-GPU复现/tools/openroad-08f67ee5ec/usr/lib/x86_64-linux-gnu:$B/9-GPU复现/tools/openroad-08f67ee5ec/usr/lib"
"$B/9-GPU复现/tools/openroad-08f67ee5ec/usr/bin/openroad" -no_init -exit route3.tcl > $W/pr3.log 2>&1
echo "EXIT=$?"
grep -E "PRE_DR_SLACK|TIE_BEFORE|type_|set_net_type_ok|ODB_|DRC_REPORT|POST_DR_SLACK|ROUTEB_|worst slack|Number of violations|DRC" $W/pr3.log | head -40
echo "--- errors ---"
grep -E "^Error|\[ERROR" $W/pr3.log | head -6
ls -la $W/routed.odb 2>/dev/null && echo "ODB_OK"
