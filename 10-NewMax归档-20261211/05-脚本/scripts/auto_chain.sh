#!/bin/bash
# 自动链：等 parent 84 个 bank 完成 → 天线后处理 → 生成 LEF → top P&R → STA
# 独立运行（PowerShell Start-Process 启动），日志写 /root/auto_chain.log
set -u
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
OR="$B/9-GPU复现/tools/openroad-08f67ee5ec"
PDK="$B/9-GPU复现/downloads/openram-b2b069c/pdk/sky130A/libs.ref/sky130_fd_sc_hd"
S=/mnt/c/Users/Camellia/.newmax/workspace/projects/proj-1796904447237-206bzo/outputs/scripts
D=/root/pr128/parent
TOP=/root/top-pr
LOG=/root/auto_chain.log
export LD_LIBRARY_PATH="$OR/opt/or-tools/lib:$OR/usr/lib/x86_64-linux-gnu:$OR/usr/lib"

exec >> "$LOG" 2>&1
echo "=== CHAIN START $(date '+%F %T') ==="

# 1. 等 84 个 bank 全部产出 routed.odb
echo "[1] waiting for 84 banks..."
for i in $(seq 1 480); do
  n=$(find "$D" -name routed.odb 2>/dev/null | wc -l)
  if [ "$n" -ge 84 ]; then echo "  banks ready: $n"; break; fi
  sleep 60
done
echo "  final banks: $(find "$D" -name routed.odb 2>/dev/null | wc -l)"

# 2. 天线后处理（diode）
echo "[2] antenna postfix..."
bash "$S/postfix_antenna.sh" parent

# 3. 批量 LEF
echo "[3] generating LEFs..."
bash "$S/gen_lef_all.sh"

# 4. 组装 top 工作目录
echo "[4] assembling top dir..."
rm -rf "$TOP"; mkdir -p "$TOP/lef"
cp /root/dut-gen/sim_dut_bank128.v "$TOP/" 2>/dev/null || echo "  WARN no sim_dut_bank128.v"
cp "$PDK/lef/sky130_fd_sc_hd.lef" "$TOP/sky130.lef"
cp "$PDK/lib/sky130_fd_sc_hd__tt_025C_1v80.lib" "$TOP/sky130.lib"
cp /root/pr-bank0/tech.lef "$TOP/"
cp "$S/top_pr.tcl" "$S/top_pdn.tcl" "$TOP/"
cp /root/pr128/lef/parent/*.lef "$TOP/lef/" 2>/dev/null
echo "  lefs: $(ls "$TOP/lef" 2>/dev/null | wc -l)"

# 4b. 复制 init 文件（yosys 读 readmemh 需要）
B2="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
G="$B2/student-mini-v1-cpu-gpu/sources/build/student-mini/cpu/dcf304b723c11d9865ed109c805845e882c129a1688687f3eb45a3bb3262dd30/soc/gateware"
cp "$G"/sim_*.init "$TOP/" 2>/dev/null
echo "  inits: $(ls "$TOP"/sim_*.init 2>/dev/null | wc -l)"

# 4c. 用 yosys 把 DUT 网表转成 OpenROAD read_verilog 可接受的 Verilog-2005
#     （OpenROAD 的 read_verilog 解析器不接受带初值的 reg 声明）
if [ -f "$TOP/sim_dut_bank128.v" ]; then
  cd "$TOP"
  yosys -p "read_verilog -sv sim_dut_bank128.v; write_verilog -noattr sim_dut_clean.v" \
        > yosys_conv.log 2>&1
  echo "  yosys_conv exit=$?  cleaned=$(wc -l < sim_dut_clean.v 2>/dev/null || echo 0) lines"
  # 让 top_pr.tcl 优先用转换后的网表
  sed -i 's|^read_verilog sim_dut_bank128.v$|read_verilog sim_dut_clean.v|' top_pr.tcl 2>/dev/null
fi

# top SDC：10ns + 教师 io budget
cat > "$TOP/constraint.sdc" <<'SDC'
create_clock -name sys_clk -period 10.000 [get_ports sys_clk]
set_input_delay 3.0 -clock sys_clk [get_ports {serial_sink_data[*]}]
set_output_delay 5.0 -clock sys_clk [get_ports {serial_source_data[*]}]
SDC

# 5. top P&R
echo "[5] top P&R..."
cd "$TOP"
timeout 7200 "$OR/usr/bin/openroad" -no_init -exit top_pr.tcl > top_pr.log 2>&1
echo "  top_pr exit=$?"
grep -E "TOP_PR_DONE|PRE_DR_MAX|POST_DR_MAX|POST_DR_MIN|Error" "$TOP/top_pr.log" 2>/dev/null | tail -8

# 6. 提取后 STA（SPEF）
echo "[6] extraction + STA..."
if [ -f "$TOP/top_routed.odb" ]; then
  cat > "$TOP/extract_sta.tcl" <<'TCL'
set_thread_count 2
read_lef -tech -library tech.lef
read_lef -library sky130.lef
foreach f [glob -nocomplain lef/*.lef] { read_lef -library $f }
read_liberty sky130.lib
read_db top_routed.odb
read_sdc constraint.sdc
set_propagated_clock [all_clocks]
# RC 提取（真实寄生）
if {[catch {estimate_parasitics -global_routing} e]} { puts "EST_WARN: $e" }
if {[catch {write_spef top_routed.spef} e]} { puts "SPEF_WARN: $e" }
puts "--- setup ---"
report_worst_slack -max
puts "--- hold ---"
report_worst_slack -min
puts "STA_DONE"
exit
TCL
  timeout 1800 "$OR/usr/bin/openroad" -no_init -exit extract_sta.tcl > extract_sta.log 2>&1
  echo "  sta exit=$?"
  grep -E "worst slack|STA_DONE|Error" "$TOP/extract_sta.log" 2>/dev/null | tail -6
fi

echo "=== CHAIN END $(date '+%F %T') ==="
