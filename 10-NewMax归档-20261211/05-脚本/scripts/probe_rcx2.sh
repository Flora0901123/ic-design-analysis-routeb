#!/bin/bash
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
OR="$B/9-GPU复现/tools/openroad-08f67ee5ec"
export LD_LIBRARY_PATH="$OR/opt/or-tools/lib:$OR/usr/lib/x86_64-linux-gnu:$OR/usr/lib:$LD_LIBRARY_PATH"
cd /root/b-spef
cat > sig.tcl <<'TCL'
if {[catch {define_process_corner} e]} { puts "SIG_ERR: $e" }
if {[catch {extract_parasitics -help} e2]} { puts "EXT_HELP: $e2" }
catch {puts "DEF: [info body define_process_corner]"} x
exit 0
TCL
timeout 120 "$OR/usr/bin/openroad" -no_init -exit sig.tcl 2>&1 | head -20
echo "=== search tcl defs in openroad tree ==="
grep -rl 'define_process_corner' "$OR/usr/share" 2>/dev/null | head -5
echo "=== synth8 files ==="
ls -la /root/dut-synth/synth8.log /root/dut-synth/dut_gate8.v 2>/dev/null || echo MISSING
