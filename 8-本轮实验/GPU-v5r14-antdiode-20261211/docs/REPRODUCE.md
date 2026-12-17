# v5r14 复现命令（GPU 32×256 FMA 宏 · 单点天线修复）

## 前置环境

| 项 | 要求 |
|---|---|
| PDK | sky130A（`PDK_ROOT` 必须设置） |
| Magic | **8.3 rev 306**（`/root/.cache/routeb-magic-8.3.306/install/bin/magic`）；系统 rev 105 缺 tech 会造成假阴性 0 反馈 |
| OpenROAD | 26Q2，SHA 见 `evidence/tool-versions.json` |
| netgen | 路径见 `GPU-physical-acceptance-20261114/8x128-v3-native-lvs/inputs.json` |
| 资源 | 2 vCPU / 8 GiB，无组内 swap，物理串行 |

## 步骤

### 1. 定点 ECO（父版 v5r13 → v5r14，只加 1 个 protection diode）

```bash
cd "$R/7-审计与验收"
python3 repair_used32_native_antdiode_v5r14_20261211.py
```

期望输出（`openroad.log`）：

```
ROUTEB_V5R14_DIODE_CREATED routeb_v5r14_antfix_0
ROUTEB_V5R14_DIODE_PLACED 556600 734400 status=PLACED
ROUTEB_V5R14_DIODE_PWR_OK
ROUTEB_V5R14_DRC 0
ROUTEB_V5R14_ECO_DONE
```

产物目录：`8-本轮实验/GPU-used-port-memory-32x256-physical-v5-20261129/native-antenna-antdiode-v5r14-20261211/`

### 2. 验收 + native 全 GDS DRC + 原生 Magic 天线

```bash
python3 accept_v5r14_and_native_quick_20261211.py
```

内部依次：
1. 网表级校验：`routeb_v5r14_antfix_0` 存在、`.DIODE(routeb_leaf_net_18_112315)`、
   原 2 个二极管仍在同网
2. 备份 v5r13 的 `routed.*` 为 `*-before-v5r14-20261211`
3. adopt v5r14（`routed.odb = 8e8e0ec5…`）
4. `native_used_port_32x256_20261125.py` → full-GDS DRC + extraction
5. `quick_native_antenna_check_20261208.py <C> 32x256 v5r14` → Magic 原生天线

### 3. 严格 LVS（完整晶体管级参考网表）

```bash
python3 lvs_v5r14_20261211.py
```

方法：`schematic.cdl` 顶层 + `sky130_fd_sc_hd.cdl` 为实际例化的每个子单元
递归展开完整晶体管定义，再与 magic 提取的 layout spice 对比。
判定标准：`Circuit N contains X devices / nets` 两侧相等且 `Circuits match uniquely`。

### 4. 实际寄生时序（RCX）

```bash
cd "$C/rcx-tt-timing-v5r14-20261211"
"$OPENROAD" -no_init -exit run.tcl
```

输出 `routed.spef`、`macro_TT.lib`、`report_worst_slack` 的 max/min。

### 5. 串接（可选，自动等待）

```bash
bash 7-审计与验收/chain_v5r14_lvs_rcx_20261211.sh
```

### 6. 回填

```bash
python3 backfill_v5r14_20261211.py
```

## 判定标准

| 项 | 通过条件 |
|---|---|
| router DRC | `route-drc.rpt` = 0 字节 |
| native full-GDS DRC | `drc_counts == [0]` |
| 原生 Magic 天线 | `ROUTEB_NATIVE_ANTENNA_FEEDBACK 0`，且日志有 `antennacheck finished` + gates 计数 = 105300 |
| 严格 LVS | devices/nets 两侧相等 + `Circuits match uniquely` |
| 实际寄生 STA | setup ≥ 0 且 hold ≥ 0 |
| 功能 | 网表 diff 仅 fill→diode，无信号连接变化 |

## 已知陷阱

1. **假阴性**：用系统 `magic`（rev 105）且不设 `PDK_ROOT` 时，`.ext` 只有 84 B，
   `antennacheck` 空跑报 `FEEDBACK 0`。必须用 rev 306 且设 `PDK_ROOT`。
2. **DEF DBU**：`UNITS DISTANCE MICRONS 2000`，1 µm = 2000 DBU。
   Magic 单位 0.005 µm，换算 `Magic × 10 = DEF DBU`。
3. **LVS reference**：直接用 OpenROAD CDL 会让 netgen 把标准单元 pin 自动编号
   `1..N`，与 magic 的逻辑 pin（`Y/C1/A1`）全不匹配 → MISMATCH。
   必须构建含标准单元 `.subckt` 的完整参考网表。
