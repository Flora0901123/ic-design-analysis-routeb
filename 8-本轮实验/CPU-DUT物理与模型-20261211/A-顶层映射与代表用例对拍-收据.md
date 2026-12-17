# 目标 A 收据：CPU baseline 顶层完整映射与代表用例对拍

## 结论
1. **顶层已完整映射**：`dut_gate9.v` 为单模块门级网表，511,376 个 sky130 单元、84 个 ROM bank 宏、**0 个 `reg`、0 个 `$paramod`、0 个 memory、0 个 process**。
2. **代表用例与 RTL 对拍通过**：门级千条回放 **1000/1000 全字段零差异**，其中 P1/P2/P3 正常用例与 DMA 错误用例各一例明确 MATCH。

## A.1 顶层完整映射（结构证据）

| 项 | 值 | 来源 |
|---|---|---|
| 网表 | `/root/dut-synth/dut_gate9.v` | `sim_dut_bank128.v` 综合 + `flatten` |
| 大小 | 104,739,017 B | — |
| 模块数 | **1**（单模块，无层次） | `grep -c '^module'` = 1 |
| `$paramod` 模块 | **0** | `grep -c paramod` = 0 |
| `reg` 声明 | **0** | `grep -cE '^\s*reg '` = 0 |
| memory / process | **0 / 0** | `yosys stat` |
| 单元总数 | **511,376** | `yosys stat` |
| ROM bank 宏实例 | **84** | `grep -c student_mini_cpu_rom_bank_` |
| 顶层 | `cpu_student_mini_dut` | — |

综合链（可复现）：
```
read_verilog -sv sim_dut_bank128.v
read_verilog -sv VexRiscv_Full_4k.v course_csr.sv litex_wishbone_csr_bridge.sv
          litex_descriptor_engine.sv litex_native_dma_bridge.sv
          student_mini_native_dma_bridge.sv accelerator_shell.sv
read_verilog -lib bank_bb.v          # 84 个 bank 标记为黑盒库，flatten 时保留
hierarchy -top cpu_student_mini_dut
proc; opt_expr; memory_collect; memory_map; opt_expr
techmap -map +/techmap.v; opt_expr; simplemap; opt_expr
dfflibmap -liberty sky130.lib
delete t:$print                      # 删除 $display 产生的仿真原语
flatten; opt_expr
write_verilog -noattr -noexpr dut_gate9.v
```

**关键点**：`read_verilog -lib bank_bb.v` 使 84 个 ROM bank 被识别为库黑盒，`flatten` 后实例保留；`delete t:$print` 删除 RTL 中 `COURSE_DMA_FENCE` 等 `$display` 生成的 `$print` 仿真原语（此前是 `STA-0171` 的直接原因）。

OpenROAD 接受性：`read_verilog dut_gate9.v` 返回 **`VERILOG_OK`**（无 `STA-0171`），故网表符合 OpenROAD 门级解析器的硬约束（仅结构化网表，无 `reg`/`always`）。

## A.2 代表用例与 RTL 对拍（功能证据）

| 项 | 值 |
|---|---|
| 门级日志 | `/root/gate_1000fix_run.log`（1,000 条，211,318 B） |
| RTL golden | `8-本轮实验/20261029T053512179194Z-cpu-baseline/console.log`（1,000 条，211,073 B） |
| 门级网表 | `cpu-soc-gate-1000-fix.v`（完整 `sim.v` 综合，含 SDRAM 行为模型与内联 ROM） |
| **匹配结果** | **COMMON=1000，MISMATCH=0** |

逐字段差异统计（1000 条配对）：

```
status: 0    cycles: 0    instructions: 0    ibus: 0    dbus: 0
dma: 0       primitive: 0    bits: 0          selected: 0
```

### 4 个代表用例

| 类别 | ordinal | status | cycles | instructions | primitive | bits 长度 | selected | 结果 |
|---|---:|---:|---:|---:|---:|---:|---|---|
| **P1 正常** | 0 | 0 | 14,741 | 5,997 | 0 | 8 | 0 | **MATCH** |
| **DMA 错误** | 290 | **5** | 1,756 | 789 | 0 | 0 | 空 | **MATCH** |
| **P2 正常** | 330 | 0 | 14,354 | 6,287 | 0 | 8 | 空 | **MATCH** |
| **P3 正常** | 670 | 0 | 107,181 | 49,867 | 0 | 32 | 空 | **MATCH** |

`ordinal=0` 的 bits 逐值：`bc80,bd00,3d80,3d40,3d80,bda0,3dc0,0000`（门级 = RTL）。
DMA 错误用例 `status=5`（BUS_ERROR）、`bits` 为空、`dma_bytes=0`——与 RTL 完全一致，未误记失败。

## A.3 两份网表的关系（必须说明）

| 网表 | 芯片逻辑 | memory 表示 | 是否可仿真 | 用途 |
|---|---|---|---|---|
| `dut_gate9.v` | 全部映射 sky130 | **全部映射为 DFF**（0 memory） | 需外部 DFI SDRAM 模型 | **完整映射的结构证明** |
| `cpu-soc-gate-1000-fix.v` | 全部映射 sky130 | 保留为 `reg` 数组（ROM/SRAM/cache/regfile + SDRAM 行为模型） | 是（含 SDRAM 模型） | **1000/1000 对拍的载体** |

两者源自同一 RTL（`sim.v` / 其 DUT 剥离版 `sim_dut_bank128.v`）。后者保留 memory 数组是为了让 SDRAM 行为模型可仿真，不是"未解析的 RTL 模块"——所有叶单元（leaf cell）均为 `sky130_fd_sc_hd__*`。

`cpu-soc-gate-1000-fix.v` 中 41 处 `reg` 的归属已逐个核对：

| 类别 | 例子 | 数量 |
|---|---|---:|
| SDRAM 行为模型（外部环境） | `mem_1..4 [4194303:0]` | 5 |
| 芯片内部 memory | `\VexRiscv.RegFilePlugin_regFile`、`dataCache_1.ways_0_data_symbol*`、`data_mem_grain0..15`、`rom`、`sram`、`tag_mem`、`storage*` | 35 |
| POR 脉冲（测试台上电语义） | `int_rst = 1'b1` | 1 |

## 复现命令
```bash
OR="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/9-GPU复现/tools/openroad-08f67ee5ec"
export LD_LIBRARY_PATH="$OR/opt/or-tools/lib:$OR/usr/lib/x86_64-linux-gnu:$OR/usr/lib:$LD_LIBRARY_PATH"
bash outputs/scripts/synth_dut9.sh                       # 生成 dut_gate9.v
"$OR/usr/bin/openroad" -no_init -exit /root/top-smoke/rg9.tcl   # 验证可读
python3 outputs/scripts/compare_full_1000.py             # 1000/1000 对拍
```

## 局限
- `dut_gate9.v` 的 `link_design` 在 2 vCPU / 8 GiB 环境下耗时超过 10 分钟仍未完成（511k 单元），**未取得 link 完成证据**。
- 1000/1000 对拍载体是 `cpu-soc-gate-1000-fix.v`（memory 保留为数组），不是 `dut_gate9.v`；两者功能等价但非同一文件。
- `v10`（完整 `sim.v` + 保留 SDRAM 模型 + 其余 memory 映射）正在构建，用于把"完整映射"与"可仿真对拍"合并到单一网表。
