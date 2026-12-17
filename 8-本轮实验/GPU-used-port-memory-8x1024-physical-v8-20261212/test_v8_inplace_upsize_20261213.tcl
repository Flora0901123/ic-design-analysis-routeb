set_thread_count 1
read_liberty sky130.lib
read_db routed.odb
read_sdc constraint.sdc
set_propagated_clock [all_clocks]
read_spef rcx-tt-timing/routed.spef

puts "=== BASELINE SLACKS ==="
report_worst_slack -max -digits 4
report_worst_slack -min -digits 4

set db [ord::get_db]
set block [ord::get_db_block]

proc try_upsize_inst {inst_name} {
  global db block
  set inst [$block findInst $inst_name]
  if {$inst eq "NULL"} { return "" }
  set mname [[$inst getMaster] getName]
  # Parse base and drive strength: sky130_fd_sc_hd__<base>_<drv>
  if {![regexp {^(sky130_fd_sc_hd__.+)_(\d+)$} $mname -> base drv]} { return "" }
  # Never touch flops or clock buffers/inverters
  if {[regexp {(dfxtp|dfrtp|dfstp|dfbbp|clkbuf|clkinv|dlxtp)} $base]} { return "" }
  # Pick largest available standard drive strength up to 8 (or 4 for complex cells)
  set best ""
  foreach cand {8 6 4 2} {
    if {$cand <= $drv} { continue }
    set cname "${base}_${cand}"
    set cm [$db findMaster $cname]
    if {$cm ne "NULL"} {
      set best $cname
      break
    }
  }
  if {$best eq ""} { return "" }
  replace_cell $inst_name $best
  return "$inst_name: $mname -> $best"
}

set swapped [dict create]
for {set iter 1} {$iter <= 8} {incr iter} {
  set paths [find_timing_paths -path_delay max -slack_max 0.40 -group_path_count 200 -endpoint_path_count 5]
  puts "=== ITER $iter: found [llength $paths] paths with slack < 0.40 ==="
  if {[llength $paths] == 0} { break }
  set iter_changes 0
  foreach path_end $paths {
    set path [$path_end path]
    foreach pin [$path pins] {
      set inst [$pin instance]
      if {$inst eq "NULL"} { continue }
      set iname [get_full_name $inst]
      if {[dict exists $swapped $iname]} { continue }
      set res [try_upsize_inst $iname]
      if {$res ne ""} {
        dict set swapped $iname $res
        incr iter_changes
      }
    }
  }
  puts "ITER $iter swapped $iter_changes cells (total [dict size $swapped])"
  report_worst_slack -max -digits 4
  report_worst_slack -min -digits 4
  if {$iter_changes == 0} { break }
}

puts "=== FINAL DRY-RUN SLACKS AFTER IN-PLACE UPSIZING ==="
report_worst_slack -max -digits 4
report_worst_slack -min -digits 4
report_checks -path_delay max -group_path_count 8 -fields {slew cap} -digits 4
report_checks -path_delay min -group_path_count 4 -digits 4
puts "TOTAL_SWAPPED [dict size $swapped]"
foreach k [lsort [dict keys $swapped]] {
  puts "SWAP [dict get $swapped $k]"
}
exit
