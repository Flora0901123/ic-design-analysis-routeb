# top-level parasitic extraction + post-extraction STA
read_lef -tech -library /root/top-smoke/tech.lef
read_lef -library /root/top-smoke/sky130.lef
read_lef -library /root/top-smoke/all_banks.lef
read_liberty /root/top-smoke/sky130.lib
read_db /root/top-smoke/top_routed.odb
read_sdc /root/top-smoke/constraint.sdc
puts "DB_OK"

set rules /root/top-smoke/rules.rcx
puts "RULES=$rules"
extract_parasitics -ext_model_file $rules
puts "EXTRACT_OK"
write_spef /root/top-smoke/top_routed.spef
puts "SPEF_OK"

puts "POST_MAX"; report_worst_slack -max
puts "POST_MIN"; report_worst_slack -min
report_checks -path_delay max -format summary > /root/top-smoke/top_checks_max.rpt
report_checks -path_delay min -format summary > /root/top-smoke/top_checks_min.rpt
write_sdf /root/top-smoke/top_routed.sdf
puts "TOP_SPEF_DONE"
exit
