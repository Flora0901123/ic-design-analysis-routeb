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
