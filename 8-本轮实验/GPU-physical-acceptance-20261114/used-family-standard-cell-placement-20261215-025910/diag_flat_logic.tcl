set_thread_count 4
foreach name {sky130 32x256 8x1024 8x128 20x64} {read_liberty $name.lib}
read_db placed.odb
read_sdc constraints.sdc
puts "=== PURE LOGIC DELAY (NO WIRE RC) ==="
report_worst_slack -max
report_tns
set paths [find_timing_paths -path_delay max -group_path_count 200 -endpoint_path_count 1 -slack_max 0.0]
puts "VIOL_PATHS=[llength $paths]"
foreach p [lrange $paths 0 49] {
    set sp [get_full_name [get_property $p startpoint]]
    set ep [get_full_name [get_property $p endpoint]]
    set sl [get_property $p slack]
    puts [format "SLACK=%7.3f SP=%s EP=%s" $sl $sp $ep]
}
exit
