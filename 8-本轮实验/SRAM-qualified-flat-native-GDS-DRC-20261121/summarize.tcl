set f [open [lindex $argv 0] r]
set raw [read $f]
close $f
foreach line [split $raw "\n"] {
 if {[string first "ROUTEB_DRC_DETAILS " $line]==0} {
  set details [string range $line 19 end]
  foreach {rule boxes} $details {
   puts [list RULE $rule COUNT [llength $boxes] FIRST [lindex $boxes 0]]
  }
 }
}
