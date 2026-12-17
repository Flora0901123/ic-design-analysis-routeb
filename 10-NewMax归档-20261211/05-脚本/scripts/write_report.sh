#!/bin/bash
set -u
OUT="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/布线后DUT-20261210"
D=/root/pr128/parent
DONE=$(find $D -name routed.odb 2>/dev/null|wc -l)
DRC0=$(find $D -name route.drc -size 0 2>/dev/null|wc -l)
ANT0=$(grep -l 'Found 0 net violations' $D/*/pr.log 2>/dev/null|wc -l)
LEF=$(ls /root/pr128/lef/parent 2>/dev/null|wc -l)
DIODE=$(find $D -name routed_diode.odb 2>/dev/null|wc -l)

cat > "$OUT/CHECK-REPORT.md" <<EOF
# 布线后 DUT 检查报告（截至 $(date '+%F %T')）

## 一、总体状态

| 项 | 值 |
|---|---|
| bank P&R 完成 | **$DONE / 84**（parent） |
| DRC = 0 的 bank | **$DRC0** |
| 天线 = 0 的 bank | $ANT0 |
| diode 修复完成 | $DIODE |
| abstract LEF 已生成 | $LEF |
| top DUT P&R | **未完成**（等待 84 bank） |
| 提取后 STA | **未完成** |

## 二、单 bank 的完整通过样本

\`student_mini_cpu_rom_bank_00_q1\`（564 cells）：

- \`route.drc\` = 0 字节
- 天线修复前：1 net + 2 pin violations（mcon 层）
- \`repair_antennas sky130_fd_sc_hd__diode_2 -iterations 10\` 后：**0 net + 0 pin**
- DRC 未回归：\`DRC_AFTER_DIODE_BYTES=0\`
- 时序：\`worst slack max = +1.79 ns\`、\`min = +2.86 ns\`

## 三、已确认的技术结论

1. **ROM bank 深度是决定性变量**（同一份 ROM 内容实测）：
   - 512 words：1,743 cells，500×500，最终 DRC **4,670**
   - 256 words：938 cells，250×250，最终 DRC **1,736 → 1,224**
   - 128 words：437 cells，180×180，最终 DRC **0**
2. **天线修复必须指定 diode cell**：不带参数的 \`repair_antennas\` 对 mcon 层天线无效。
3. **26Q2 的 \`detailed_route\` 无迭代数参数**（\`-end_iterations\` 等均 STA-0562）。
4. **本机无 ORFS / openroad-drtbatch**，只能用单次 TCL 流程；这也是 512-word 无法闭合的原因。

## 四、未完成项（如实列出）

- 剩余 $((84-DONE)) 个 parent bank 的 P&R
- candidate 侧 84 个 bank
- top DUT P&R（84 宏）
- SPEF 提取 + 提取后 STA
- 4 用例（ordinal 0 / 330 / 670 / 290）门级对拍

## 五、产物

- \`scripts/\`：17 个脚本（拆分、批量 P&R、LEF、top P&R、PDN、天线修复、自动链）
- \`banks/\`：84 个 128-word bank RTL
- \`sim_dut.v\` / \`sim_dut_bank128.v\`：DUT 边界网表（84 宏例化）
- \`logs/\`：13 个日志
- \`VERSION-BINDING.json\`：版本与参数绑定
- \`SHA256SUMS.txt\`：$(wc -l < "$OUT/SHA256SUMS.txt") 条
- \`REPRODUCE.md\`：复现命令
EOF
echo "REPORT_WRITTEN $OUT/CHECK-REPORT.md"
cd "$OUT"
find . -type f ! -name "SHA256SUMS.txt" -print0 2>/dev/null | sort -z | xargs -0 sha256sum > SHA256SUMS.txt 2>/dev/null
echo "sha entries: $(wc -l < SHA256SUMS.txt)"
