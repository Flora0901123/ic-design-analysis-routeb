#!/bin/bash
# 把布线后 DUT 流程的脚本、日志、输入绑定、SHA 清单回填到最终工程目录
# 目标：<工程根>/8-本轮实验/布线后DUT-20261210/
set -u
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
OUT="$B/8-本轮实验/布线后DUT-20261210"
S="/mnt/c/Users/Camellia/.newmax/workspace/projects/proj-1796904447237-206bzo/outputs/scripts"
mkdir -p "$OUT/scripts" "$OUT/banks" "$OUT/logs"

echo "=== [1] copy scripts ==="
for f in make_dut_boundary.py rom_bankify_128.py split_all_128.py split128.py split_bank.py \
         def2lef.py run_all_128.sh run_all_128_range.sh postfix_antenna.sh gen_lef_all.sh \
         auto_chain.sh top_pr.tcl top_pdn.tcl fix_antenna.tcl fix_ant_diode.tcl \
         cleanup_drc.tcl publish.sh; do
  [ -f "$S/$f" ] && cp "$S/$f" "$OUT/scripts/"
done
echo "  scripts: $(ls "$OUT/scripts" | wc -l)"

echo "=== [2] copy bank RTL sources used ==="
cp /root/banks128/parent/*.v "$OUT/banks/" 2>/dev/null
echo "  bank rtl: $(ls "$OUT/banks" 2>/dev/null | wc -l)"

echo "=== [3] DUT netlist ==="
cp /root/dut-gen/sim_dut.v "$OUT/" 2>/dev/null
cp /root/dut-gen/sim_dut_bank128.v "$OUT/" 2>/dev/null
cp /root/dut-gen/synth_dut.ys "$OUT/" 2>/dev/null

echo "=== [4] collect logs ==="
cp /root/auto_chain.log "$OUT/logs/" 2>/dev/null
cp /root/pr-bank128/pr2.log "$OUT/logs/bank128_pilot_pr.log" 2>/dev/null
cp /root/pr-bank128/route.drc "$OUT/logs/bank128_pilot_route.drc" 2>/dev/null
D=/root/pr128/parent
for d in "$D"/*/; do
  n=$(basename "$d")
  [ -f "$d/pr.log" ] && cp "$d/pr.log" "$OUT/logs/$n.pr.log" 2>/dev/null
done
echo "  logs: $(ls "$OUT/logs" 2>/dev/null | wc -l)"

echo "=== [5] version bindings ==="
cat > "$OUT/VERSION-BINDING.json" <<'JSON'
{
  "scope": "routed DUT flow (128-word ROM banks)",
  "source_sim_v": "student-mini-v1-cpu-gpu/sources/build/student-mini/cpu/dcf304b723c11d9865ed109c805845e882c129a1688687f3eb45a3bb3262dd30/soc/gateware/sim.v",
  "rom_bank_rtl_root": "8-本轮实验/CPU-promotion-audit/ROM-bank-rebuild-preflight-155439/{parent,candidate}",
  "bank_split": "512 words -> 4 x 128 words",
  "dut_module": "cpu_student_mini_dut",
  "dut_rom_instances": 84,
  "tools": {
    "openroad": "26Q2-1164-g08f67ee5ec",
    "yosys": "0.33",
    "pdk": "sky130A (openram-b2b069c bundle)"
  },
  "constraints": {
    "clock_period_ns": 10,
    "input_delay_ns": 3.0,
    "output_delay_ns": 5.0
  },
  "bank_pnr_params": {
    "die": "180x180",
    "core": "10.12 10.88 169.8 168.32",
    "density": 0.20,
    "placement": "routability_driven",
    "max_fanout": 24,
    "routing_layers": "met1-met4",
    "pdn": "met1 followpin 0.48/5.44 + met4 stripe 1.6/22.0/offset 22.0",
    "pin_region": "bottom"
  }
}
JSON

echo "=== [6] SHA256 manifest ==="
cd "$OUT"
find . -type f ! -name "SHA256SUMS.txt" -print0 2>/dev/null | sort -z | xargs -0 sha256sum > SHA256SUMS.txt 2>/dev/null
echo "  sha entries: $(wc -l < SHA256SUMS.txt)"

echo "=== [7] repro command ==="
cat > "$OUT/REPRODUCE.md" <<'MD'
# 布线后 DUT 复现命令

## 环境
- WSL2 + OpenROAD 26Q2-1164-g08f67ee5ec
- `export LD_LIBRARY_PATH=<openroad>/opt/or-tools/lib:<openroad>/usr/lib/x86_64-linux-gnu:<openroad>/usr/lib`

## 步骤
1. 拆分 ROM bank（512 → 4×128）
   ```
   python3 scripts/split_all_128.py          # -> /root/banks128/{parent,candidate}
   ```
2. 批量 bank P&R（每 bank: yosys 综合 + OpenROAD P&R）
   ```
   bash scripts/run_all_128_range.sh parent 0 10
   bash scripts/run_all_128_range.sh parent 11 20
   ```
3. 天线后处理（对非 0 天线跑 diode_2 修复）
   ```
   bash scripts/postfix_antenna.sh parent
   ```
4. 生成 abstract LEF
   ```
   bash scripts/gen_lef_all.sh
   ```
5. 顶层 DUT P&R + 提取后 STA
   ```
   bash scripts/auto_chain.sh    # 含等待、LEF、top P&R、SPEF STA
   ```

## 判定
- 单 bank：`route.drc` 为 0 字节 + `Found 0 net violations` + `worst slack max > 0`
- top：`top_route.drc` + `top_antenna.rpt` + `report_worst_slack -max/-min`
MD

echo "=== [8] summary ==="
echo "OUT=$OUT"
ls -la "$OUT" | head -12
