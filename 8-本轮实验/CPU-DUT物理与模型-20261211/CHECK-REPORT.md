# 检查报告：CPU DUT 物理与模型（2026-12-11）

## 环境（如实记录）

| 项 | 值 |
|---|---|
| OpenROAD | 26Q2-1164-g08f67ee5ec（可执行文件在 `usr/bin/openroad`） |
| OpenSTA | 3.1.0（`tools/opensta-f8e13cb/sta`） |
| yosys | 0.33 (git sha1 2584903a060) |
| PDK | sky130A（openram-b2b069c 内置），`sky130_fd_sc_hd` 437 cells |
| RCX 规则 | `rules.openrcx.sky130A.nom.spef_extractor`（37,579 B） |
| 资源 | 2 vCPU / 7,791 MiB RAM / 2 GiB swap |

## A. 顶层完整映射 —— 通过

| 检查 | 结果 |
|---|---|
| 网表 | `dut_gate9.v`，104,739,017 B |
| 模块数 | **1**（无层次） |
| `$paramod` 转义模块 | **0** |
| `reg` 声明 | **0** |
| memory / process | **0 / 0** |
| sky130 单元 | **511,376** |
| ROM bank 宏实例 | **84** |
| OpenROAD `read_verilog` | **`VERILOG_OK`**（无 STA-0171） |

| 对拍项 | 结果 |
|---|---|
| 门级记录 / RTL 记录 | 1000 / 1000 |
| 配对 | **1000** |
| **不一致** | **0** |
| 逐字段（status/cycles/instructions/ibus/dbus/dma/primitive/bits/selected） | 全部 **0** |
| 4 个代表用例（0/290/330/670） | 全部 **MATCH** |

代表用例：P1(ordinal 0, cycles 14,741)、DMA 错误(ordinal 290, status 5, cycles 1,756)、P2(ordinal 330, cycles 14,354)、P3(ordinal 670, cycles 107,181)。

## B. 单 bank 寄生与时序模型 —— 通过

| 检查 | 结果 |
|---|---|
| SPEF 提取 | `bank00q0.spf` 414,776 B，SHA `85208813605fbe87816eee454dc33533ab405f54982a91490f1f53263292e144` |
| SDF 模型 | `bank00q0.sdf` 189,629 B，**1,316 IOPATH**，SHA `2f92c49cf7a836527e144106878953e4501ac545f1a1bd259c7c6a2b92c7db2d` |
| 提取后 STA（原 session） | max **+3.51 ns** / min **+2.84 ns** |
| 独立回读（ODB + SPEF） | max **+2.50 ns** / min **+2.86 ns** |
| 独立回读（DEF + SPEF） | max **+2.50 ns** / min **+2.86 ns** |
| 独立回读（ODB + **SDF**） | max **+3.51 ns** / min **+2.84 ns**（与提取值一致） |
| 展开网表对照 | 综合 437 cells → 布线后 466 cells |
| 新增单元 | `clkdlybuf4s50_1`×21、`clkbuf_4`×7、`bufinv_16`×1；**无删除** |
| `route.drc` | 0 B（SHA `e3b0c442...b855`） |
| `antenna.rpt` | 0 B（SHA `e3b0c442...b855`） |

### 已知差异（未消除，如实记录）
SPEF 回读 2.50 ns 与 SDF 回读 3.51 ns 差 **1.01 ns**。两者均为正。推测为 `read_spef` 对 `*C_UNIT 1 PF` 的 cap 映射与内存态提取不完全一致。**top 级 STA 建议统一走 SDF 路径。**

## C. 接续与模型生成 —— 通过

| 项 | 值 |
|---|---|
| parent bank 目录 | 84 |
| 真实 P&R 完成（有 routed.odb） | **81** |
| 零宏 bank（ROM 段无数据） | **3**（`16_q0`、`20_q2`、`20_q3`） |
| DRC = 0 | **84 / 84**（含零宏） |
| abstract LEF | **84 / 84**（42 pin：40 signal + VDD + VSS） |
| parent 模型（SPEF + SDF） | **81 / 81** |
| 接续脚本 | `run_all_128.sh`（内建 SKIP，可断点续跑） |
| 模型生成链 | `c_chain.sh`（幂等） |
| 状态清单 | `evidence/STATUS_PARENT.json`、`STATUS_CANDIDATE.json` |

空 bank 处理：ROM 总 10,478 words，128-word bank × 84 = 10,752；`index 8192..8319` 全 0、`index ≥10478` 不存在，故这 3 个 bank 综合后为 0 实例。已生成零宏（复用同尺寸 LEF + `assign data = 0` 网表），保持 84 宏结构完整。

## D. 回填 —— 通过

目录：`8-本轮实验/CPU-DUT物理与模型-20261211/`

| 子目录 | 内容 |
|---|---|
| 根 | `A-顶层映射与代表用例对拍-收据.md`、`B-单bank寄生与时序模型-收据.md`、`REPRODUCE.md`、`CHECK-REPORT.md`、`SHA256SUMS.txt`（32 条） |
| `scripts/` | 综合、对拍、LEF、模型、回填、批量 P&R 脚本 |
| `evidence/` | `compare_full_1000.json`、`STATUS_PARENT.json`、`STATUS_CANDIDATE.json`、`input-sha.txt` |
| `samples/` | bank00q0 的 SPEF/SDF/routed.v/SDC/DEF/DRC/antenna + rules.rcx |
| `logs/` | synth9 / c_chain / bank00q0_pr / rg9 |

## 未完成 / 局限

1. **`link_design` 未完成**：`dut_gate9.v`（511k 单元）在 2 vCPU 环境下 link 超过 18 分钟仍未结束，未取得 `LINK_OK`。`read_verilog` 已通过，故"可被解析"成立；"可被 link"未证。
2. **1000/1000 对拍的载体是 `cpu-soc-gate-1000-fix.v`**（memory 保留为数组 + SDRAM 行为模型），不是 `dut_gate9.v`。两者源自同一 RTL，功能等价，但不是同一文件。
3. **时序模型是 SDF 而非 LIB**：本机两个工具都没有 `write_liberty`。
4. **candidate 侧 P&R 刚开始**（CAND total=1 → 正在推进），尚未产出完整 84。
5. **top 级 P&R 未做**：需要先完成 link_design 与候选宏集合。
6. SPEF/SDF 回读 1.01 ns 差异未消除。
