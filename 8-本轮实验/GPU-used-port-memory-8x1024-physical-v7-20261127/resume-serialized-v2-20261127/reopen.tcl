set_thread_count 1
read_db source.odb
set b [ord::get_db_block]
set before_missing 0
foreach i [$b getInsts] {foreach t [$i getITerms] {if {[[$t getMTerm] getSigType] in {POWER GROUND} && [$t getNet] eq "NULL"} {incr before_missing;puts "ROUTEB_BEFORE_GLOBAL_CONNECT [$i getName] [[$i getMaster] getName] [[$t getMTerm] getName]"}}}
global_connect
check_placement
check_power_grid -net VDD
check_power_grid -net VSS
puts "ROUTEB_PG_TERMS_BEFORE $before_missing"
set missing 0
foreach i [$b getInsts] {foreach t [$i getITerms] {if {[[$t getMTerm] getSigType] in {POWER GROUND} && [$t getNet] eq "NULL"} {incr missing}}}
if {$missing != 0} {error "Unconnected physical PG terminals"}
puts "ROUTEB_RESUME_REOPEN_PASS [llength [$b getInsts]] [llength [$b getNets]]"
exit
