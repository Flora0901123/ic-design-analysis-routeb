#!/bin/bash
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
echo "=== v13 ==="
W=/root/pr-bank0-v13
echo "PROG=$(grep -oE 'Completing [0-9]+%' $W/pr.log|tail -1) ITERS=$(grep -c 'Start [0-9]*th' $W/pr.log) DONE=$(grep -c ROUTEB_BANK0_PR_DONE $W/pr.log)"
grep -E "Number of violations" $W/pr.log|tail -3
echo "=== v12 ==="
W2=/root/pr-bank0-v12
echo "PROG=$(grep -oE 'Completing [0-9]+%' $W2/pr.log|tail -1) ITERS=$(grep -c 'Start [0-9]*th' $W2/pr.log)"
grep -E "Number of violations" $W2/pr.log|tail -3
echo "=== set_nets_to_route help ==="
export LD_LIBRARY_PATH="$B/9-GPU复现/tools/openroad-08f67ee5ec/opt/or-tools/lib:$B/9-GPU复现/tools/openroad-08f67ee5ec/usr/lib/x86_64-linux-gnu:$B/9-GPU复现/tools/openroad-08f67ee5ec/usr/lib"
cat > /tmp/n.tcl <<'TCL'
puts "ARGS: [info args set_nets_to_route]"
if {[catch {puts "BODY: [info body set_nets_to_route]"} e]} { puts "no body: $e" }
puts "ARGS2: [info args detailed_route_run_worker]"
puts "ARGS3: [info args detailed_route_num_drvs]"
exit
TCL
"$B/9-GPU复现/tools/openroad-08f67ee5ec/usr/bin/openroad" -no_init -exit /tmp/n.tcl 2>&1 | grep -E "ARGS|BODY|no body" | head -8
