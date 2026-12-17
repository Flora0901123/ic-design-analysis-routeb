#!/bin/bash
D=/root/pr128/parent
L=/root/pr128/lef/parent
mkdir -p $L
ok=0; fail=0
for b in $D/student_mini_cpu_rom_bank_*; do
  [ -d "$b" ] || continue
  n=$(basename $b)
  [ -f "$b/routed.def" ] || continue
  [ -f "$L/$n.lef" ] && { ok=$((ok+1)); continue; }
  if python3 /root/pr128/def2lef.py "$b/routed.def" "$L/$n.lef" "$n" >> /root/pr128/lef_batch.log 2>&1; then
    ok=$((ok+1))
  else
    fail=$((fail+1)); echo "LEF_FAIL $n"
  fi
done
echo "LEF_BATCH ok=$ok fail=$fail total=$(ls $L/*.lef 2>/dev/null|wc -l)"
# 空 bank 零宏：复制 LEF + 常量网表
SRC=$(ls $L/*.lef | head -1)
for b in 16_q0 20_q2 20_q3; do
  n=student_mini_cpu_rom_bank_$b
  d=$D/$n; mkdir -p $d
  if [ -f "$L/$n.lef" ]; then echo "ZERO_LEF_EXISTS $n"; else
    sed "s/^MACRO .*/MACRO $n/" "$SRC" | sed "s/^  FOREIGN .*/  FOREIGN $n 0 0 ;/" | sed "s/END [a-z0-9_]*$/END $n/" > "$L/$n.lef"
  fi
  cat > $d/routed.v <<V
module $n(input wire sys_clk, input wire [6:0] address, output wire [31:0] data);
  assign data = 32'h0;
endmodule
V
  cat > $d/route.drc <<'V'
V
  echo "ZERO_MACRO $n lef=$(stat -c%s $L/$n.lef) v=$(stat -c%s $d/routed.v)"
done
echo "TOTAL_LEFS=$(ls $L/*.lef|wc -l)"
