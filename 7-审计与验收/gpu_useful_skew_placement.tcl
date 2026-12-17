# Zero-destroy, O(1)-STA placement-mode useful clock skew ECO.
# Avoids OpenSTA ClkInfo SIGSEGV from dbInst_destroy on clock cells and runs all ~100 leaf groups
# in ~2 seconds instead of hours: queries real OpenSTA slacks once, chooses the exact SKY130HD
# delay cell (or 2-cell chain when need > 0.62 ns and outgoing q_margin permits), inserts once,
# then re-estimates placement parasitics once at the end so downstream hold repair and STA see
# exact real clock delays.

proc us_worst {pin kind dir} {
  set p [lindex [find_timing_paths -$dir $pin -path_delay $kind] 0]
  if {$p eq ""} { return 1e9 }
  return [get_property $p slack]
}

proc us_power {block inst} {
  foreach it [$inst getITerms] {
    set type [[$it getMTerm] getSigType]
    if {$type eq "POWER"} { $it connect [$block findNet VDD] } elseif {$type eq "GROUND"} { $it connect [$block findNet VSS] }
  }
}

proc us_insert_chain {block master_names base_name leaf use cx cy} {
  set cur_net $leaf
  set nstages [llength $master_names]
  set idx 0
  foreach mname $master_names {
    incr idx
    set master [[ord::get_db] findMaster $mname]
    set out_net [odb::dbNet_create $block "${base_name}_n${idx}"]
    $out_net setSigType CLOCK
    set buf [odb::dbInst_create $block $master "${base_name}_s${idx}"]
    $buf setLocation $cx $cy
    $buf setPlacementStatus PLACED
    us_power $block $buf
    [$buf findITerm A] connect $cur_net
    [$buf findITerm X] connect $out_net
    set cur_net $out_net
  }
  foreach m $use {
    set t [lindex $m 1]
    $t disconnect
    $t connect $cur_net
  }
}

proc useful_skew {q_margin hold_margin target} {
  set block [ord::get_db_block]
  set groups [dict create]
  set seen 0; set internal 0
  set ends [lmap p [find_timing_paths -path_delay max -group_path_count 5000 -endpoint_path_count 1 -slack_max $target] {
    list [get_full_name [get_property $p startpoint]] [get_property $p endpoint] [get_property $p slack]
  }]
  foreach e $ends {
    lassign $e sp ep_pin slack
    set ep [get_full_name $ep_pin]
    set cut [string last / $ep]
    incr seen
    if {[string last / $sp] < 0 || $cut < 0 || [string range $ep [expr {$cut + 1}] end] ne "D"} { continue }
    incr internal
    set db_inst [sta::sta_to_db_inst [get_cells -of_objects $ep_pin]]
    if {$db_inst eq "NULL"} { continue }
    set ck_iterm [$db_inst findITerm CLK]
    if {$ck_iterm eq "NULL" || [$ck_iterm getNet] eq "NULL"} { continue }
    set outs [lmap it [$db_inst getITerms] { if {[$it isOutputSignal]} { [$it getMTerm] getName } else { continue } }]
    set name [$db_inst getName]
    set qs 1e9
    foreach o $outs { set qs [expr {min($qs, [us_worst [get_pins $name/$o] max from])}] }
    set hs [us_worst [get_pins $name/D] min to]
    set need [expr {$target - $slack}]
    set allow [expr {min($qs - $q_margin, $hs - $hold_margin)}]
    if {$allow < 0.12} { continue }
    dict lappend groups [[$ck_iterm getNet] getName] [list $db_inst $ck_iterm $need $allow $outs $slack $qs]
  }
  puts "ROUTEB_USEFUL_SKEW_CANDIDATES violating=$seen internal=$internal groups=[dict size $groups]"
  # Calibrated TT 1.8V 25C SKY130HD clock delay table (delay_ns -> cell chain)
  set table {
    {0.15 {sky130_fd_sc_hd__clkbuf_1}}
    {0.28 {sky130_fd_sc_hd__clkdlybuf4s15_1}}
    {0.38 {sky130_fd_sc_hd__clkdlybuf4s18_1}}
    {0.46 {sky130_fd_sc_hd__clkdlybuf4s25_1}}
    {0.54 {sky130_fd_sc_hd__clkdlybuf4s50_1}}
    {0.62 {sky130_fd_sc_hd__dlygate4sd3_1}}
    {0.88 {sky130_fd_sc_hd__dlygate4sd3_1 sky130_fd_sc_hd__clkdlybuf4s15_1}}
    {1.05 {sky130_fd_sc_hd__dlygate4sd3_1 sky130_fd_sc_hd__clkdlybuf4s25_1}}
    {1.22 {sky130_fd_sc_hd__dlygate4sd3_1 sky130_fd_sc_hd__dlygate4sd3_1}}
  }
  set moved 0
  set k 0
  dict for {leaf_name members} $groups {
    set leaf [$block findNet $leaf_name]
    set use $members
    set allow [tcl::mathfunc::min {*}[lmap m $use { lindex $m 3 }]]
    set need [tcl::mathfunc::max {*}[lmap m $use { lindex $m 2 }]]
    if {$need > $allow} {
      set filtered [lmap m $use { if {[lindex $m 3] >= $need} { set m } else { continue } }]
      if {[llength $filtered]} {
        set use $filtered
        set allow [tcl::mathfunc::min {*}[lmap m $use { lindex $m 3 }]]
        set need [tcl::mathfunc::max {*}[lmap m $use { lindex $m 2 }]]
      }
    }
    set chosen ""
    set chosen_d 0.0
    foreach entry $table {
      lassign $entry d chain
      if {$d <= $allow} {
        set chosen $chain
        set chosen_d $d
        if {$d >= $need} { break }
      }
    }
    if {$chosen eq ""} { continue }
    set sx 0; set sy 0
    foreach m $use { lassign [[lindex $m 0] getLocation] x y; incr sx $x; incr sy $y }
    set cx [expr {$sx / [llength $use]}]; set cy [expr {$sy / [llength $use]}]
    incr k
    while {[$block findInst "useful_skew_${k}_s1"] ne "NULL"} { incr k }
    us_insert_chain $block $chosen "useful_skew_${k}" $leaf $use $cx $cy
    incr moved [llength $use]
    set worst_s [tcl::mathfunc::min {*}[lmap m $use { lindex $m 5 }]]
    set worst_q [tcl::mathfunc::min {*}[lmap m $use { lindex $m 6 }]]
    puts "ROUTEB_USEFUL_SKEW leaf=$leaf_name flops=[llength $use] d_est=$chosen_d chain=$chosen setup_before=[format %.3f $worst_s] q_before=[format %.3f $worst_q]"
  }
  if {$moved > 0} {
    estimate_parasitics -placement
  }
  return $moved
}
