# Connect macro met5 power/ground pins (whose interior is covered by macro OBS met4)
# to adjacent block met4 vertical PDN stripes via DRC-clean horizontal met5 bridges
# and pdngen's own verified met4->met5 via master.
# Does NOT alter block BTerm met5 pins (top-level met5 grid alignment is preserved).

set block [ord::get_db_block]
set tech [ord::get_db_tech]
set dbu [$block getDbUnitsPerMicron]
set m5_layer [$tech findLayer met5]
set m4_layer [$tech findLayer met4]
set min_sp [expr {round(1.70 * $dbu)}]  ;# 1.70 um > 1.60 um SKY130 met5 min spacing
set max_reach [expr {round(45.0 * $dbu)}]
set halo_pad [expr {round(2.5 * $dbu)}]

# 1. Reuse the exact met4->met5 block via master already created by pdngen
set via45_master "NULL"
foreach v [$block getVias] {
  set bl [[$v getBottomLayer] getName]
  set tl [[$v getTopLayer] getName]
  if {($bl eq "met4" && $tl eq "met5") || ($bl eq "met5" && $tl eq "met4")} {
    set via45_master $v
    break
  }
}
if {$via45_master eq "NULL"} {
  foreach tv [$tech getVias] {
    set bl [[$tv getBottomLayer] getName]
    set tl [[$tv getTopLayer] getName]
    if {($bl eq "met4" && $tl eq "met5") || ($bl eq "met5" && $tl eq "met4")} {
      set via45_master $tv
      break
    }
  }
}
if {$via45_master eq "NULL"} { error "No met4-met5 via master found after pdngen" }
puts "ROUTEB_MACRO_PDN_BRIDGE via_master=[$via45_master getName] type=[$via45_master getObjectType]"

# 2. Index all existing met4 vertical stripes (per net) and all existing met5 boxes (both nets)
set m4_stripes [dict create VDD {} VSS {}]
set m5_obs [list]
foreach netname {VDD VSS} {
  set net [$block findNet $netname]
  if {$net eq "NULL"} { continue }
  foreach sw [$net getSWires] {
    foreach b [$sw getWires] {
      if {[$b isVia]} { continue }
      set ln [[$b getTechLayer] getName]
      set r [list [$b xMin] [$b yMin] [$b xMax] [$b yMax]]
      if {$ln eq "met4"} {
        if {([$b yMax] - [$b yMin]) > ([$b xMax] - [$b xMin])} {
          dict lappend m4_stripes $netname $r
        }
      } elseif {$ln eq "met5"} {
        lappend m5_obs [list $netname [$b xMin] [$b yMin] [$b xMax] [$b yMax]]
      }
    }
  }
}

# Also collect all macro bounding boxes (for inter-macro clearance check)
set macro_boxes [list]
foreach inst [$block getInsts] {
  if {![[$inst getMaster] isBlock]} { continue }
  set bb [$inst getBBox]
  lappend macro_boxes [list [$inst getName] [$bb xMin] [$bb yMin] [$bb xMax] [$bb yMax]]
}

proc bridge_clear {netname bx0 by0 bx1 by1 self_inst m5_obs macro_boxes min_sp} {
  # Check spacing against all existing met5 shapes:
  # - Opposite net: strictly >= min_sp (2.0 um > 1.6 um SKY130 met5 min spacing)
  # - Same net: allow either >= min_sp clear OR clean overlap (>= 0.4 um in both X and Y, zero <2.0um gap!)
  set min_ov 800 ;# 0.4 um at dbu=2000
  foreach ob $m5_obs {
    lassign $ob onet ox0 oy0 ox1 oy1
    if {$bx0 - $min_sp < $ox1 && $bx1 + $min_sp > $ox0 && $by0 - $min_sp < $oy1 && $by1 + $min_sp > $oy0} {
      if {$onet ne $netname} {
        return 0
      }
      # Same net: check overlap in both X and Y
      set ovx [expr {min($bx1, $ox1) - max($bx0, $ox0)}]
      set ovy [expr {min($by1, $oy1) - max($by0, $oy0)}]
      if {$ovx < $min_ov || $ovy < $min_ov} {
        return 0
      }
    }
  }
  # Check that bridge doesn't intrude into any OTHER macro's bounding box (+ spacing)
  foreach mb $macro_boxes {
    lassign $mb mname mx0 my0 mx1 my1
    if {$mname eq $self_inst} { continue }
    if {$bx0 - $min_sp < $mx1 && $bx1 + $min_sp > $mx0 && $by0 - $min_sp < $my1 && $by1 + $min_sp > $my0} {
      return 0
    }
  }
  return 1
}

set total_bridges 0
set total_macros_bridged 0
foreach inst [$block getInsts] {
  set master [$inst getMaster]
  if {![$master isBlock]} { continue }
  set iname [$inst getName]
  set ibb [$inst getBBox]
  set ix0 [$ibb xMin]; set iy0 [$ibb yMin]; set ix1 [$ibb xMax]; set iy1 [$ibb yMax]
  lassign [$inst getOrigin] ox oy
  if {[$inst getOrient] ne "R0"} { error "Non-R0 macro not supported in bridge: $iname [$inst getOrient]" }

  foreach {pin_name netname} {VSS VSS VDD VDD} {
    set mt [$master findMTerm $pin_name]
    if {$mt eq "NULL"} { continue }
    set net [$block findNet $netname]
    set stripes [dict get $m4_stripes $netname]

    # Collect horizontal met5 pin rects of this macro
    set pin_rects [list]
    foreach mp [$mt getMPins] {
      foreach g [$mp getGeometry] {
        if {[[$g getTechLayer] getName] ne "met5"} { continue }
        set gx0 [expr {[$g xMin] + $ox}]
        set gy0 [expr {[$g yMin] + $oy}]
        set gx1 [expr {[$g xMax] + $ox}]
        set gy1 [expr {[$g yMax] + $oy}]
        # Keep regular stripes (height ~1.6 um, reaching near left/right edge)
        if {($gx1 - $gx0) > ($gy1 - $gy0) && ($gy1 - $gy0) <= round(2.2 * $dbu)} {
          lappend pin_rects [list $gx0 $gy0 $gx1 $gy1]
        }
      }
    }

    # Find nearby vertical met4 stripes of same net on LEFT and RIGHT of this macro
    set left_m4 [list]; set right_m4 [list]
    foreach s $stripes {
      lassign $s sx0 sy0 sx1 sy1
      if {$sy1 <= $iy0 || $sy0 >= $iy1} { continue }
      if {$sx1 <= $ix0 - $halo_pad && ($ix0 - $sx0) <= $max_reach} {
        lappend left_m4 $s
      } elseif {$sx0 >= $ix1 + $halo_pad && ($sx1 - $ix1) <= $max_reach} {
        lappend right_m4 $s
      }
    }

    # For VDD, only bridge if no existing met4 touches the macro (optional: bridging VSS is essential;
    # bridging both VDD & VSS with clean non-conflicting met5 straps strengthens IR drop too,
    # or only bridge VSS when VDD is already connected — let's bridge VSS always and VDD only if needed!)
    if {$netname eq "VDD"} {
      # Check if any existing VDD met4 overlaps this macro bbox
      set has_vdd_m4 0
      foreach s $stripes {
        lassign $s sx0 sy0 sx1 sy1
        if {$sx0 < $ix1 && $sx1 > $ix0 && $sy0 < $iy1 && $sy1 > $iy0} { set has_vdd_m4 1; break }
      }
      if {$has_vdd_m4} { continue }
    }

    set swire [odb::dbSWire_create $net ROUTED]
    set added 0
    foreach {side_name cand_m4} [list left $left_m4 right $right_m4] {
      set side_added 0
      foreach pr $pin_rects {
        if {$side_added >= 4} { break }
        lassign $pr px0 py0 px1 py1
        set cy [expr {($py0 + $py1) / 2}]
        foreach s $cand_m4 {
          lassign $s sx0 sy0 sx1 sy1
          if {$sy0 > $py0 || $sy1 < $py1} { continue }
          if {$side_name eq "left"} {
            set bx0 $sx0; set bx1 [expr {$px0 + round(2.0 * $dbu)}]
          } else {
            set bx0 [expr {$px1 - round(2.0 * $dbu)}]; set bx1 $sx1
          }
          if {![bridge_clear $netname $bx0 $py0 $bx1 $py1 $iname $m5_obs $macro_boxes $min_sp]} { continue }
          odb::dbSBox_create $swire $m5_layer $bx0 $py0 $bx1 $py1 STRIPE
          set cx [expr {($sx0 + $sx1) / 2}]
          if {[$via45_master getObjectType] eq "dbVia"} {
            odb::dbSBox_create $swire $via45_master $cx $cy STRIPE
          } else {
            odb::dbSBox_create $swire $via45_master $cx $cy STRIPE
          }
          lappend m5_obs [list $netname $bx0 $py0 $bx1 $py1]
          incr added
          incr side_added
          incr total_bridges
          break
        }
      }
    }
    if {$added == 0} {
      puts "DEBUG_FAIL $iname/$pin_name bbox=($ix0,$iy0)-($ix1,$iy1) left_m4=[llength $left_m4] right_m4=[llength $right_m4] pin_rects=[llength $pin_rects]"
      foreach pr [lrange $pin_rects 0 3] { puts "  PIN_RECT $pr" }
      foreach pr [lrange $pin_rects end-2 end] { puts "  PIN_RECT_END $pr" }
      foreach ob $m5_obs {
        lassign $ob onet ox0 oy0 ox1 oy1
        if {$ox0 < $ix1 + $max_reach && $ox1 > $ix0 - $max_reach && $oy0 < $iy0 + round(30*$dbu) && $oy1 > $iy0 - round(10*$dbu)} {
          puts "  NEAR_M5 $onet ($ox0,$oy0)-($ox1,$oy1)"
        }
      }
      error "ROUTEB_MACRO_PDN_BRIDGE failed to find clean met5->met4 bridge for $iname/$pin_name"
    }
    incr total_macros_bridged
  }
}
puts "ROUTEB_MACRO_PDN_BRIDGE_DONE bridged_pins=$total_macros_bridged total_straps=$total_bridges"
