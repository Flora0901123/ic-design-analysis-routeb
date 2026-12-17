#!/bin/bash
# 批量 128-word ROM bank P&R + abstract LEF（配置 = 已验证 DRC=0 的 128-bank 方案）
# 用法：run_all_128.sh [parent|candidate|both] [起始序号]
set -u
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
SRCROOT="/root/banks128"
PDK="$B/9-GPU复现/downloads/openram-b2b069c/pdk/sky130A/libs.ref/sky130_fd_sc_hd"
OR="$B/9-GPU复现/tools/openroad-08f67ee5ec"
WORK=/root/pr128
ROLE="${1:-parent}"
START="${2:-0}"
NBANK=21
export LD_LIBRARY_PATH="$OR/opt/or-tools/lib:$OR/usr/lib/x86_64-linux-gnu:$OR/usr/lib"

run_one() {
  local role="$1" bidx="$2" q="$3"
  local name="student_mini_cpu_rom_bank_${bidx}_q${q}"
  local W="$WORK/$role/$name"
  mkdir -p "$W"; cd "$W" || return 1
  if [ -f "$W/routed.odb" ] && [ -s "$W/route.drc" ]; then
    echo "SKIP $role/$name"
    return 0
  fi
  cp "$SRCROOT/$role/$name.v" "$W/bank_src.v" 2>/dev/null || { echo "ERR $role/$name no src"; return 1; }
  cp "$PDK/lef/sky130_fd_sc_hd.lef" "$W/sky130.lef"
  cp "$PDK/lib/sky130_fd_sc_hd__tt_025C_1v80.lib" "$W/sky130.lib"
  cp /root/pr-bank0/tech.lef "$W/tech.lef"

  # 1) 综合
  cat > "$W/synth.ys" <<YS
read_verilog bank_src.v
synth -top $name
dfflibmap -liberty sky130.lib
abc -liberty sky130.lib
clean
write_verilog -noattr bank.v
YS
  yosys -q -s "$W/synth.ys" > "$W/synth.log" 2>&1
  if [ ! -s "$W/bank.v" ]; then echo "ERR $role/$name synth failed"; return 1; fi

  # 2) SDC / PDN / route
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
add_pdn_stripe -grid stdcell -layer met4 -width 1.6 -pitch 22.0 -offset 22.0
add_pdn_connect -grid stdcell -layers "met1 met4"
pdngen
PDN
  cat > "$W/route.tcl" <<TCL
set_thread_count 1
read_lef -tech -library tech.lef
read_lef -library sky130.lef
read_liberty sky130.lib
read_verilog bank.v
link_design $name
read_sdc constraint.sdc
initialize_floorplan -die_area {0 0 180 180} -core_area {10.12 10.88 169.8 168.32} -site unithd
make_tracks
source pdn.tcl
set_wire_rc -signal -layer met2
set_wire_rc -clock -layer met3
set_io_pin_constraint -region bottom:* -pin_names [concat [get_ports sys_clk] [get_ports {address[*]}] [get_ports {data[*]}]]
place_pins -hor_layers met3 -ver_layers met2
global_placement -density 0.20 -routability_driven
estimate_parasitics -placement
set_max_fanout 24 [current_design]
repair_design
detailed_placement
check_placement
clock_tree_synthesis -buf_list sky130_fd_sc_hd__clkbuf_4
detailed_placement
check_placement
set_propagated_clock [all_clocks]
set_routing_layers -signal met1-met4 -clock met2-met4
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
puts "BANK_DONE $name"
exit
TCL
  timeout 900 "$OR/usr/bin/openroad" -no_init -exit "$W/route.tcl" > "$W/pr.log" 2>&1
  local ok=$(grep -c "BANK_DONE" "$W/pr.log" 2>/dev/null || echo 0)
  local dl=$(wc -c < "$W/route.drc" 2>/dev/null || echo -1)
  echo "DONE $role/$name ok=$ok drc_bytes=$dl"
}

for n in $(seq "$START" "${END:-$((NBANK-1))}"); do
  bidx=$(printf "%02d" "$n")
  for q in 0 1 2 3; do
    if [ "$ROLE" = "both" ]; then
      run_one parent "$bidx" "$q"
      run_one candidate "$bidx" "$q"
    else
      run_one "$ROLE" "$bidx" "$q"
    fi
  done
done
echo "ALL_128_COMPLETE $ROLE"
