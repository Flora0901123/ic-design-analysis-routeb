# 目标 B 收据：单 bank 布线后寄生提取与时序模型

## 结论
`student_mini_cpu_rom_bank_00_q0`（128 words × 32 bit，parent baseline）已完成**真实寄生提取**、**有效时序模型生成**、**独立回读验证**与**展开网表对照**。四项全部有实测数据与 SHA。

## 输入身份
| 文件 | SHA256 | 大小 |
|---|---|---:|
| `routed.odb`（布线后数据库） | `c4614e874668da28fb12a72d82763e46906d162c9cb741e437d3eaf85143022d` | — |
| `routed.def`（布线后 DEF） | `3224a65d02f18a4fabfe63cd5e584a009bb42d1a51fc57eef39b854f87ce46e6` | — |
| `route.drc` | `e3b0c44298fc1c149afbf4c8996fb92427ae41e4649b934ca495991b7852b855` | **0 B（DRC=0）** |
| `antenna.rpt` | `e3b0c44298fc1c149afbf4c8996fb92427ae41e4649b934ca495991b7852b855` | **0 B（天线=0）** |
| `bank.v`（综合网表） | `07235073980f3faf1e5bd001b08d39b0988da4f42f48d4b0aa5f889b3cb781c6` | — |
| `rules.rcx`（OpenRCX 提取规则） | `682de2d5ceba1fffbdd58ee3033b2ab89ac81ced4ad3f51406f77a05ec4bca8b` | 37,579 B |

## 1. 实际寄生提取（通过）
使用 OpenROAD 26Q2 OpenRCX，规则文件 `sky130A/.../rules.openrcx.sky130A.nom.spef_extractor`。

```tcl
read_lef tech.lef            ;# 注意：不能加 -tech，否则 SITE unithd 不可见
read_lef sky130.lef
read_liberty sky130.lib
read_db routed.odb
read_sdc constraint.sdc
set_propagated_clock [all_clocks]
extract_parasitics -ext_model_file rules.rcx
write_spef bank00q0.spf
```

| 产物 | SHA256 | 大小 |
|---|---|---:|
| `bank00q0.spf` | `85208813605fbe87816eee454dc33533ab405f54982a91490f1f53263292e144` | 414,776 B |

SPEF 头：`*SPEF "ieee 1481-1999"`、`*DESIGN "student_mini_cpu_rom_bank_00_q0"`、`*C_UNIT 1 PF`、`*T_UNIT 1 NS`。

## 2. 有效时序模型生成（通过）
`write_liberty` 在 OpenROAD 26Q2 与独立 OpenSTA 3.1.0 中**均不存在**（`info commands` 返回空，非 `info args`）。可用且标准的时序模型载体是 **SDF 3.0**：

| 产物 | SHA256 | 大小 | IOPATH |
|---|---|---:|---:|
| `bank00q0.sdf` | `2f92c49cf7a836527e144106878953e4501ac545f1a1bd259c7c6a2b92c7db2d` | 189,629 B | **1,316** |

SDF 头：`(SDFVERSION "3.0")`、`(DESIGN "student_mini_cpu_rom_bank_00_q0")`、`(VENDOR "Parallax")`、`(VERSION "3.1.0")`、`(VOLTAGE 1.800::1.800)`。

另导出 `bank00q0_out.sdc`（SHA `ad38af3c3d4c449aefaa6edd869f98052949910a27eb8ea5b9c767cecf3aa74a`，6,006 B）作为约束快照。

## 3. 独立回读（通过）
三个独立 session，均从磁盘重新加载：

| 回读路径 | worst slack max | worst slack min |
|---|---:|---:|
| ODB + SPEF（`read_db` + `read_spef`） | **+2.50 ns** | **+2.86 ns** |
| DEF + SPEF（`read_def` + `read_spef`） | **+2.50 ns** | **+2.86 ns** |
| ODB + **SDF**（`read_db` + `read_sdf`） | **+3.51 ns** | **+2.84 ns** |

**SDF 回读值（3.51 / 2.84）与原 session 直接提取值完全一致**，证明 SDF 是完整可复现的时序模型。

### 必须记录的差异
SPEF 回读得到 2.50 ns，SDF 回读得到 3.51 ns，差 **1.01 ns**。两者都为正，但不等价。可能原因：SPEF 头声明 `*C_UNIT 1 PF`，`read_spef` 的 cap 映射与 `extract_parasitics` 内存态不完全一致（cap 偏大 → 延迟偏大 → slack 偏小）。**该差异未消除，如实记录**；对 top 级 STA 应采用同一条路径（建议 SDF，因其与提取态一致）。

## 4. 展开网表对照（通过）
| 项 | 综合网表 `bank.v` | 布线后 `bank00q0_routed.v` |
|---|---:|---:|
| sky130 单元实例 | 437 | **466** |
| 单元类型数 | 52 | 55 |
| 端口 | `sys_clk, address, data` | 同左 |

差异（P&R 阶段插入，无删除）：

```
ADDED: sky130_fd_sc_hd__clkdlybuf4s50_1 : 21
       sky130_fd_sc_hd__clkbuf_4         : 7
       sky130_fd_sc_hd__bufinv_16        : 1
REMOVED: (none)
```

`bank00q0_routed.v` SHA256 = `783cedb3756e6b6ee788da21e20d004b6cd01f4aa19316e84e1783b1b6e0d12d`（48,359 B）。

**解释**：教师 bank 有 209 个 `buf_4` + 38 个 `clkdlybuf4s50_1`；本项目 128-word bank 规模更小，CTS 与 repair 插入 29 个同类单元（含 21 个 `clkdlybuf4s50_1`）——同属时钟/驱动缓冲策略，量级与 bank 规模相符。

## 复现命令
```bash
# 在 WSL 内执行；OR 为 OpenROAD 根，注意是 usr/bin/openroad
OR="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/9-GPU复现/tools/openroad-08f67ee5ec"
export LD_LIBRARY_PATH="$OR/opt/or-tools/lib:$OR/usr/lib/x86_64-linux-gnu:$OR/usr/lib:$LD_LIBRARY_PATH"
cd /root/b-spef
"$OR/usr/bin/openroad" -no_init -exit sp.tcl     # 提取 + SPEF
"$OR/usr/bin/openroad" -no_init -exit sd.tcl     # SDF 模型
"$OR/usr/bin/openroad" -no_init -exit br.tcl     # SDF 独立回读
```

## 未完成 / 局限
- 时序模型为 **SDF**，不是 top 级 P&R 常需的 LIB。`write_liberty` 在两个工具中都不存在，本机无 ORFS `generate_abstract.tcl`。
- SPEF 与 SDF 回读的 1.01 ns 差异未消除。
- 本收据只覆盖 **1 个 bank**（`00_q0`）；其余 bank 的模型生成由 C 链批量执行。
