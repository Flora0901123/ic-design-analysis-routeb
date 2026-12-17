set_thread_count 1
read_liberty sky130.lib
read_db routed.odb
read_sdc constraint.sdc
set_propagated_clock [all_clocks]
read_spef rcx-tt-timing/routed.spef
puts "=== CHECK 8 DOUT1 FLOPS: MIN HOLD, MAX SETUP, OUTPUT SLACK, AND CLOCK DRIVERS ==="
set blk [ord::get_db_block]
foreach ff {_47424_ _47425_ _47426_ _47427_ _47428_ _47429_ _47430_ _47431_} {
  set inst [$blk findInst $ff]
  set clk_net [[$inst findITerm CLK] getNet]
  set sinks [list]
  set drv ""
  foreach it [$clk_net getITerms] {
    if {[$it isOutputSignal]} {
      set drv "[[$it getInst] getName] ([[[$it getInst] getMaster] getName])"
    } else {
      lappend sinks "[[$it getInst] getName]/[[$it getMTerm] getName]"
    }
  }
  puts "FF $ff: clk_net=[$clk_net getName] drv=$drv fanout=[llength $sinks] sinks=$sinks"
}
puts "=== MIN DELAY (HOLD) TO THE 8 DOUT1 FLOPS ==="
foreach ff {_47424_ _47425_ _47426_ _47427_ _47428_ _47429_ _47430_ _47431_} {
  puts "--- MIN to $ff/D ---"
  report_checks -to $ff/D -path_delay min -format summary
}
puts "=== MAX DELAY (OUT) FROM THE 8 DOUT1 FLOPS ==="
foreach ff {_47424_ _47425_ _47426_ _47427_ _47428_ _47429_ _47430_ _47431_} {
  puts "--- MAX from $ff/Q ---"
  report_checks -from $ff/Q -path_delay max -format summary
}
exit
