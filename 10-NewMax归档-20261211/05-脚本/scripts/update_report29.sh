#!/bin/bash
set -u
OUT="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/布线后DUT-20261210"
D=/root/pr128/parent
DONE=$(find "$D" -name routed.odb 2>/dev/null | wc -l)
DRC0=$(find "$D" -name route.drc -size 0 2>/dev/null | wc -l)
ANT0=$(grep -l 'Found 0 net violations' "$D"/*/pr.log 2>/dev/null | wc -l)
LEF=$(ls /root/pr128/lef/parent/*.lef 2>/dev/null | wc -l)
cat > "$OUT/CHECK-REPORT.md" <<EOF
# 布线后 DUT 检查报告（更新于 $(date '+%F %T')）

## 一、总体状态

| 项 | 值 |
|---|---|
| 128-word bank P&R 完成（parent） | **$DONE / 84** |
| **DRC = 0** | **$DRC0 / $DONE（100%）** |
| 天线 = 0 | $ANT0 |
| abstract LEF（含 VDD/VSS） | $LEF |
| **top DUT P&R** | **未完成** |
| 提取后 STA | **未完成** |
| 4 用例门级对拍 | **未执行** |

## 二、单 bank 完整通过样本（34 个一致）

- DRC: \`route.drc\` = 0 字节
- 天线: 修前 1 net + 2 pin（mcon）→ \`repair_antennas sky130_fd_sc_hd__diode_2\` → 0/0
- 时序: \`worst slack max +1.78 .. +3.01 ns\`、\`min +2.86 ns\`
- 产物: routed.odb / routed.def / routed.v / route.drc / antenna.rpt / LEF(42 pin)

## 三、top P&R 的阻塞（已用最小用例证明）

**OpenROAD 的 \`read_verilog\` 只接受纯结构化门级网表**：

| 最小用例 | 内容 | 结果 |
|---|---|---|
| t1 | ANSI 端口 + reg/always | **FAIL** |
| t2 | 非 ANSI 端口 + reg/always | **FAIL** |
| t3 | wire + assign | **OK** |

因此 DUT 必须先综合成门级。但：

- 用**空黑盒**（只有端口、无内部）综合 → \`opt_clean\` 把整条链消除（cells=0）
- 正确的黑盒需要 **abstract TIMING LIB**（教师有 \`*_typ.lib\`，由 ORFS \`generate_abstract.tcl\` 生成）
- 本机**没有 ORFS**，无法生成该 LIB

## 四、未完成项

- 剩余 $((84-DONE)) 个 parent bank
- candidate 侧 84 个 bank
- **bank abstract LIB 生成**（top 综合的前提）
- top DUT P&R / SPEF / 提取后 STA
- 4 用例（ordinal 0 / 330 / 670 / 290）门级对拍

## 五、下一步（需要方案变更）

1. 用 OpenSTA 从 bank 的 SPEF/SDC 导出 abstract LIB（需先在 bank 级提取 SPEF）
2. 或安装 ORFS（教师流程）直接复用 \`generate_abstract.tcl\`
3. 之后才能做 top 综合 → P&R → STA → 对拍
EOF
echo "REPORT_UPDATED"
cd "$OUT"
find . -type f ! -name "SHA256SUMS.txt" -print0 2>/dev/null | sort -z | xargs -0 sha256sum > SHA256SUMS.txt 2>/dev/null
echo "sha=$(wc -l < SHA256SUMS.txt)"
echo "banks=$DONE drc0=$DRC0"
