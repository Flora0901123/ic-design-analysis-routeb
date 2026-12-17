set_thread_count 4
foreach name {sky130 32x256 8x1024 8x128 20x64} {read_liberty $name.lib}
read_db placed.odb
read_sdc constraints.sdc
set paths [find_timing_paths -path_delay max -group_path_count 20000 -endpoint_path_count 1 -slack_max 0.0]
puts "TOTAL_VIOL_ENDPOINTS=[llength $paths]"
set fp [open "all_viol_endpoints.tsv" w]
foreach p $paths {
    set sp [get_full_name [get_property $p startpoint]]
    set ep [get_full_name [get_property $p endpoint]]
    set sl [get_property $p slack]
    puts $fp "$sl\t$sp\t$ep"
}
close $fp
puts "DONE_ALL_VIOL"
exit
