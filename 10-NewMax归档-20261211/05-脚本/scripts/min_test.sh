#!/bin/bash
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
export LD_LIBRARY_PATH="$B/9-GPU复现/tools/openroad-08f67ee5ec/opt/or-tools/lib:$B/9-GPU复现/tools/openroad-08f67ee5ec/usr/lib/x86_64-linux-gnu:$B/9-GPU复现/tools/openroad-08f67ee5ec/usr/lib"
W=/tmp/mini; rm -rf $W; mkdir -p $W; cd $W
# 三种最小用例
cat > t1.v <<'V'
module m(input a, output b);
  reg [7:0] r;
  always @(posedge a) r <= 8'd0;
  assign b = r[0];
endmodule
V
cat > t2.v <<'V'
module m2(a, b);
  input a;
  output b;
  reg [7:0] r;
  always @(posedge a) r <= 8'd0;
  assign b = r[0];
endmodule
V
cat > t3.v <<'V'
module m3(input a, output b);
  wire [7:0] r;
  assign r = 8'd0;
  assign b = r[0];
endmodule
V
for f in t1 t2 t3; do
  printf 'read_verilog %s.v\nputs "OK_%s"\nexit\n' "$f" "$f" > r.tcl
  echo -n "$f: "
  "$B/9-GPU复现/tools/openroad-08f67ee5ec/usr/bin/openroad" -no_init -exit r.tcl 2>&1 | grep -E "OK_|Error" | head -1
done
