#!/bin/bash
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
export LD_LIBRARY_PATH="$B/9-GPU复现/tools/openroad-08f67ee5ec/opt/or-tools/lib:$B/9-GPU复现/tools/openroad-08f67ee5ec/usr/lib/x86_64-linux-gnu:$B/9-GPU复现/tools/openroad-08f67ee5ec/usr/lib"
cat > /tmp/b.tcl <<'TCL'
foreach p {-batch -db_process_node -drc_report_file -no_pin_access_jerry_route -via_min_width -or_seed -verbose -drc_report_iter_step -bottom_routing_layer -top_routing_layer} {
  set r [catch {detailed_route $p 1} e]
  if {[string match "*not a known*" $e]} { puts "UNKNOWN $p" } else { puts "KNOWN   $p  [$e]" }
}
exit
TCL
timeout 90 "$B/9-GPU复现/tools/openroad-08f67ee5ec/usr/bin/openroad" -no_init -exit /tmp/b.tcl 2>&1 | grep -E "UNKNOWN|KNOWN" | head -12
