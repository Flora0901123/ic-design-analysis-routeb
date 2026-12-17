# Top-level DUT P&R：cpu_student_mini_dut，内嵌 84 个 128-word ROM bank 宏
# 依赖当前目录：
#   tech.lef  sky130.lef  sky130.lib
#   sim_dut_bank128.v                      (84 bank 例化)
#   lef/*.lef                              (84 个 bank 的 abstract LEF)
#   constraint.sdc
#   macro_placement.tcl                     (宏摆放)
# 说明：bank 宏内部已在各自 P&R 中闭合（DRC 0 / 天线 0 / slack 正），
#       顶层只负责宏摆放、标准单元布线、以及宏之间的互连。

set_thread_count 2

read_lef -tech -library tech.lef
read_lef -library sky130.lef
foreach f [glob -nocomplain lef/*.lef] {
    read_lef -library $f
    puts "READ_MACRO_LEF $f"
}
read_liberty sky130.lib

# bank 宏在综合时保持黑盒，这里由 LEF + 已布线实现提供
read_verilog sim_dut_bank128.v
link_design cpu_student_mini_dut

read_sdc constraint.sdc

# 顶层 die：容纳 84 个 180x180 宏 + 逻辑
initialize_floorplan -die_area {0 0 2400 2400} -core_area {20 20 2380 2380} -site unithd
make_tracks

# 宏摆放（行优先网格：7 列 x 12 行 = 84）
if {[file exists macro_placement.tcl]} {
    source macro_placement.tcl
    puts "MACRO_PLACEMENT_LOADED"
} else {
    set idx 0
    set cols 7
    set pw 180.0
    set ph 180.0
    set x0 40.0
    set y0 40.0
    set gapx 60.0
    set gapy 40.0
    foreach m [get_cells -hier -filter "ref_name =~ student_mini_cpu_rom_bank_*"] {
        set col [expr {$idx % $cols}]
        set row [expr {$idx / $cols}]
        set x [expr {$x0 + $col * ($pw + $gapx)}]
        set y [expr {$y0 + $row * ($ph + $gapy)}]
        place_cell $m $x $y R0
        incr idx
    }
    puts "MACRO_PLACED_COUNT=$idx"
}

# 顶层 PDN（标准单元 + 84 个宏）
if {[file exists top_pdn.tcl]} {
    source top_pdn.tcl
    puts "TOP_PDN_LOADED"
} else {
    puts "TOP_PDN_MISSING"
}

set_wire_rc -signal -layer met3
set_wire_rc -clock -layer met4
place_pins -hor_layers met4 -ver_layers met3

global_placement -density 0.30 -routability_driven
estimate_parasitics -placement
set_max_fanout 24 [current_design]
repair_design
detailed_placement
check_placement
clock_tree_synthesis -buf_list sky130_fd_sc_hd__clkbuf_4
detailed_placement
check_placement
set_propagated_clock [all_clocks]

set_routing_layers -signal met1-met5 -clock met2-met5
global_route -congestion_iterations 100
estimate_parasitics -global_routing
puts "PRE_DR_MAX"; report_worst_slack -max
puts "PRE_DR_MIN"; report_worst_slack -min

set block [ord::get_db_block]
foreach cand {one_ zero_} {
    set dnet [$block findNet $cand]
    if {$dnet != "NULL"} { $dnet setSigType SIGNAL }
}

detailed_route -output_drc top_route.drc
check_antennas -report_file top_antenna.rpt
puts "POST_DR_MAX"; report_worst_slack -max
puts "POST_DR_MIN"; report_worst_slack -min

write_db top_routed.odb
write_def top_routed.def
write_verilog top_routed.v
puts "TOP_PR_DONE"
exit
