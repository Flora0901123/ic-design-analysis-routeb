#!/bin/bash
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
export LD_LIBRARY_PATH="$B/9-GPU复现/tools/openroad-08f67ee5ec/opt/or-tools/lib:$B/9-GPU复现/tools/openroad-08f67ee5ec/usr/lib/x86_64-linux-gnu:$B/9-GPU复现/tools/openroad-08f67ee5ec/usr/lib"
cat > /tmp/p.tcl <<'TCL'
# 只测试参数是否被识别（不实际布线）
set cands {-end_iterations -droute_end_iterations -iteration -iterations -max_iterations -verbose -or_seed -drc_report_iter_step -no_final_pin_access -bottom_routing_layer}
foreach p $cands {
  # 用一个必定失败的快速路径测试参数识别：先 catch 看错误类型
  set r [catch {detailed_route $p 1} e]
  if {[string match "*not a known*" $e]} {
    puts "UNKNOWN: $p"
  } else {
    puts "KNOWN:   $p  (err=${e})"
  }
}
exit
TCL
timeout 120 "$B/9-GPU复现/tools/openroad-08f67ee5ec/usr/bin/openroad" -no_init -exit /tmp/p.tcl 2>&1 | grep -E "UNKNOWN|KNOWN" | head -15
