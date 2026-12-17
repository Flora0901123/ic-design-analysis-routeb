#!/bin/bash
# 批量 ROM bank P&R（parent / candidate 各 21 个，共 42 个）
# 配置 = v15（当前最优）：300x300 + li1-met4 + 教师 SDC/io/PDN + set_max_fanout 16 + 三轮 repair
# 用法：run_all_banks.sh [parent|candidate|both]
set -u
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
SRCROOT="$B/8-本轮实验/CPU-promotion-audit/ROM-sky130hd-all-banks"
PDK="$B/9-GPU复现/downloads/openram-b2b069c/pdk/sky130A/libs.ref/sky130_fd_sc_hd"
OR="$B/9-GPU复现/tools/openroad-08f67ee5ec"
WORK=/root/pr-banks
ROLE="${1:-both}"
NB=21
export LD_LIBRARY_PATH="$OR/opt/or-tools/lib:$OR/usr/lib/x86_64-linux-gnu:$OR/usr/lib"

run_one() {
  local role="$1" n="$2"
  local id=$(printf "%02d" "$n")
  local W="$WORK/$role/bank_$id"
  local SRC="$SRCROOT/$role/student_mini_cpu_rom_bank_$id"
  mkdir -p "$W"; cd "$W" || return 1
  [ -f "$W/routed.odb" ] && { echo "SKIP $role/$id"; return 0; }

  cp "$SRC/mapped.v" "$W/bank.v" 2>/dev/null || { echo "ERR $role/$id no mapped.v"; return 1; }
  cp "$PDK/lef/sky130_fd_sc_hd.lef" "$W/sky130.lef"
  cp "$PDK/lib/sky130_fd_sc_hd__tt_025C_1v80.lib" "$W/sky130.lib"
  cp "$B/8-本轮实验/GPU-SRAM宏生成-20261111/run-20261112-175857/8x128-openroad-dbu2000/tech.lef" "$W/tech.lef" 2>/dev/null

  cat > "$W/constraint.sdc" <<'SDC'
create_clock -name core_clock -period 10.000 [get_ports sys_clk]
set_input_delay 3.0 -clock core_clock [get_ports {address[*]}]
set_output_delay 5.0 -clock core_clock [get_ports {data[*]}]
set_load 0.03 [all_outputs]
SDC

  cat > "$W/pdn.tcl" <<'PDN'
add_global_connection -net VDD -inst_pattern .* -pin_pattern VPB -power
add_global_connection -net VDD -inst_pattern .* -pin_pattern VPWR -power
add_global_connection -net VSS -inst_pattern .* -pin_pattern VGND -ground
global_connect
set_voltage_domain -name CORE -power VDD -ground VSS
define_pdn_grid -name stdcell -voltage_domains CORE
add_pdn_stripe -grid stdcell -layer met1 -width 0.48 -pitch 5.44 -offset 0 -followpins
add_pdn_stripe -grid stdcell -layer met4 -width 1.6 -pitch 27.14 -offset 37.26
add_pdn_connect -grid stdcell -layers "met1 met4"
pdngen
PDN

  cat > "$W/route.tcl" <<TCL
set_thread_count 2
read_lef -tech -library tech.lef
read_lef -library sky130.lef
read_liberty sky130.lib
read_verilog bank.v
link_design student_mini_cpu_rom_bank_$id
read_sdc constraint.sdc
initialize_floorplan -die_area {0 0 300 300} -core_area {10.12 10.88 289.8 288.32} -site unithd
make_tracks
source pdn.tcl
set_wire_rc -signal -layer met2
set_wire_rc -clock -layer met3
set_io_pin_constraint -region bottom:* -pin_names [concat [get_ports sys_clk] [get_ports {address[*]}] [get_ports {data[*]}]]
place_pins -hor_layers met3 -ver_layers met2
global_placement -density 0.30
estimate_parasitics -placement
set_max_fanout 16 [current_design]
repair_design
estimate_parasitics -placement
repair_timing -setup -skip_pin_swap
repair_timing -hold
detailed_placement
check_placement
estimate_parasitics -placement
repair_design
detailed_placement
check_placement
clock_tree_synthesis -buf_list sky130_fd_sc_hd__clkbuf_4
detailed_placement
check_placement
estimate_parasitics -placement
set_max_fanout 16 [current_design]
repair_design
detailed_placement
check_placement
set_propagated_clock [all_clocks]
set_routing_layers -signal li1-met4 -clock met2-met4
global_route -congestion_iterations 100
estimate_parasitics -global_routing
puts "PRE_DR_MAX"; report_worst_slack -max
puts "PRE_DR_MIN"; report_worst_slack -min
set block [ord::get_db_block]
foreach cand {one_ zero_} {
  set dnet [\$block findNet \$cand]
  if {\$dnet != "NULL"} { \$dnet setSigType SIGNAL }
}
detailed_route -output_drc route.drc
check_antennas -report_file antenna.rpt
puts "POST_DR_MAX"; report_worst_slack -max
puts "POST_DR_MIN"; report_worst_slack -min
write_db routed.odb
write_def routed.def
write_verilog routed.v
puts "BANK_PR_DONE $id"
exit
TCL

  "$OR/usr/bin/openroad" -no_init -exit route.tcl > "$W/pr.log" 2>&1
  local rc=$?
  local drc=$(wc -l < "$W/route.drc" 2>/dev/null || echo 0)
  local ddone=$(grep -c "BANK_PR_DONE" "$W/pr.log" 2>/dev/null || echo 0)
  echo "DONE $role/$id rc=$rc done=$ddone drc_lines=$drc"
}

case "$ROLE" in
  parent|candidate) for n in $(seq 0 $((NB-1))); do run_one "$ROLE" "$n"; done ;;
  both) for n in $(seq 0 $((NB-1))); do run_one parent "$n"; run_one candidate "$n"; done ;;
esac
echo "ALL_BANKS_COMPLETE"
