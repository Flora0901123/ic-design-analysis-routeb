#!/bin/bash
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
OR="$B/9-GPU复现/tools/openroad-08f67ee5ec"
export LD_LIBRARY_PATH="$OR/opt/or-tools/lib:$OR/usr/lib/x86_64-linux-gnu:$OR/usr/lib:$LD_LIBRARY_PATH"
mkdir -p /root/b-spef && cd /root/b-spef
cat > c.tcl <<'TCL'
foreach c {define_process_corner extract_parasitics write_spef read_spef set_rc_corner} {
  if {[llength [info commands $c]] > 0} { puts "HAS $c" } else { puts "NO  $c" }
}
exit 0
TCL
timeout 120 "$OR/usr/bin/openroad" -no_init -exit c.tcl 2>&1 | grep -E '^(HAS|NO )'
echo "=== gpu openrcx model inputs ==="
ls -la "$B/8-本轮实验/GPU-physical-acceptance-20261114/openrcx-model-inputs-20261121" 2>/dev/null | head -12
echo "=== rcx rules size ==="
ls -la "$B/9-GPU复现/downloads/openram-b2b069c/pdk/sky130A/libs.tech/openlane/rules.openrcx.sky130A.nom.spef_extractor" 2>/dev/null
