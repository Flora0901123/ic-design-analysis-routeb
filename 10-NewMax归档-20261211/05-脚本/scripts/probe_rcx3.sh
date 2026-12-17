#!/bin/bash
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
OR="$B/9-GPU复现/tools/openroad-08f67ee5ec"
export LD_LIBRARY_PATH="$OR/opt/or-tools/lib:$OR/usr/lib/x86_64-linux-gnu:$OR/usr/lib:$LD_LIBRARY_PATH"
cd /root/b-spef
cat > l.tcl <<'TCL'
puts "=== all cmds matching rcx/corner/extract/parasitic ==="
foreach c [lsort [info commands]] {
  if {[string match -nocase *rcx* $c] || [string match -nocase *corner* $c] || [string match -nocase *extract* $c] || [string match -nocase *parasitic* $c]} { puts "CMD $c" }
}
puts "=== args of rcx::define_process_corner ==="
if {[llength [info commands rcx::define_process_corner]]>0} { puts "ARGS [info args rcx::define_process_corner]" }
puts "=== body of extract_parasitics ==="
catch {puts [info body extract_parasitics]}
exit 0
TCL
timeout 120 "$OR/usr/bin/openroad" -no_init -exit l.tcl 2>&1 | head -40
