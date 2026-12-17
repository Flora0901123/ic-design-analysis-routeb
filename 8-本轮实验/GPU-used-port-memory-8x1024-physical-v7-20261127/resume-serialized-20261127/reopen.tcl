set_thread_count 1
read_db source.odb
set b [ord::get_db_block]
set missing 0
foreach i [$b getInsts] {foreach t [$i getITerms] {if {[[$t getMTerm] getSigType] in {POWER GROUND} && [$t getNet] eq "NULL"} {incr missing}}}
if {$missing != 0} {error "Unconnected physical PG terminals"}
puts "ROUTEB_RESUME_REOPEN_PASS [llength [$b getInsts]] [llength [$b getNets]]"
exit
