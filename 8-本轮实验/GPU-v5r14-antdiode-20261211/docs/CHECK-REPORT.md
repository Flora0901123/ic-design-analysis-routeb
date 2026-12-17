# v5r14 检查报告（GPU 32×256 FMA 宏 · 单点天线修复）

生成时间：2026-12-11
父版：v5r13 `b87529d2744d9ab1fa6287ff2684c42f9fbce611b8a4fc5e63b46eec00cd2be0`
候选：v5r14 `8e8e0ec59431face30a0795ab2e75208bedbf1d48d580c6f12967b184c309533`

---

## 1. 修复对象与机制

| 项 | 值 |
|---|---|
| 违规 gate | `mux2_1_3956` → DEF `_23605_`，pin `.A1` |
| 网 | `routeb_leaf_net_18_112315` |
| 层 / ratio / 限值 | metal2 / **570.929** / 400 |
| 既有保护器件 | `ANTENNA_870`(394.2 µm)、`ANTENNA_871`(399.3 µm) —— 距违规栅 **≈115–120 µm** |
| 修复 | 新增 `routeb_v5r14_antfix_0`（`diode_2`），实落点 (278.3, 367.2) µm，**距违规栅 2.87 µm** |

机制：Magic `antennacheck` 从每个栅出发累计金属，遇最近 protection 停止。
把 protection 从 115 µm 外移到 2.87 µm，该栅累计金属被压到限值内。
既有二极管留在原位不动（保护它们原本服务的网段）。

## 2. 修复前后同指标对照

| 指标 | v5r13 | v5r14 |
|---|---|---|
| routed.odb SHA | `b87529d2…` | `8e8e0ec5…` |
| router DRC（`route-drc.rpt`） | 0（0 B） | **0（0 B）** |
| 整宏实例数 | 113,966 | **113,966** |
| 整宏 floating_input_pins | 0 | **0** |
| 整宏 missing_input_pins | 0 | **0** |
| 整宏 multi_driven_nets | 0 | **0** |
| seg_buffers_dangling | 0 | **0** |
| 目标网在 OpenROAD 天线报告中 | 存在 | **消失（0 次）** |
| OpenROAD 天线 net 数 | 2（`leaf_12_32208`、`segnet_6`） | **2（同两条，无新增）** |
| 网表逻辑差异 | — | **仅 1 处 fill_2 → diode_2** |
| 布线层改动范围 | — | **8 / 33,199 net（0.024%）** |
| 目标网布线段数 | 231 | **147**（重布后更简洁） |
| setup（ECO 估算） | 3.064365 ns | 2.943406 ns（−0.121 ns） |
| hold（ECO 估算） | 0.438154 ns | 0.438154 ns |
| **Magic 原生天线（1 条 metal2，570.929，41 框）** | 未清零 | **0（105,300 gates scanned，933.75 s）** |
| **native full-GDS DRC** | [0] | **[0]（`Total DRC errors found: 0`）** |
| **严格 LVS** | Circuits match uniquely | **Circuits match uniquely（34,501=34,501 devices，34,023=34,023 nets，0 property errors）** |
| **实际寄生 STA（RCX）** | 0.925362 / 0.004869 | **+0.925351 ns setup / +0.005320 ns hold** |

## 3. 功能证据（不依赖动态仿真）

v5r13 → v5r14 的 `routed.v` 逐字符 `diff` 全文 11 行：

- 删除 `sky130_fd_sc_hd__fill_2 FILLER_129_578`（纯物理填充）
- 新增 `sky130_fd_sc_hd__diode_2 routeb_v5r14_antfix_0 (.DIODE(routeb_leaf_net_18_112315), .VGND/.VNB/.VPB/.VPWR)`

**无任何信号网连接改变**。这是比形式等价更强的证据。
（v5r13 自身已由两段 yosys 等价证明：mapped==routed 30,908 proven；v5r13==干净基线 33,105 proven。）

## 4. 同版独立物理复验（2026-12-11 实测完成）

1. **Magic 8.3 rev306 原生全 GDS 天线**：
   - 日志：`evidence/magic.log`（`105300 gates analyzed` → `antennacheck finished.` → `ROUTEB_NATIVE_ANTENNA_FEEDBACK 0`），耗时 933.75 s，GDS SHA `0eb2d80223392b5647d84e39edb9e3b527fddd256dc58325e5f6b233eec42adf`。
   - 注：严格满足 `rev306 + PDK_ROOT + antennacheck finished + 全门扫描计数` 真阴性判据。
2. **严格晶体管级 LVS（complete-reference v2）**：
   - 方式：复用 `build_complete_hierarchical_cdl_reference_20261128.py` 展开 45 个 `.subckt` / 274 条 MOS 定义对比 Magic 提取网表（`routeb_sc_gpu_memory_32x256.spice`）。
   - 结果：`evidence/lvs-complete-status.json` = `LVS_PASS`；`34,501 = 34,501 devices`、`34,023 = 34,023 nets`、`Final result: Circuits match uniquely.`、`property_errors: false`。
   - 附注：原 `7-审计与验收/lvs_v5r14_20261211.py` 因大小写正则未匹配 `.subckt`/`.ends <cell>` 导致黑盒失败（已保留现场），本轮以 `scripts/run_v5r14_lvs_complete.py` 完成严格校验。
3. **实际寄生 RCX STA（TT 10 ns）**：
   - 日志：`evidence/rcx-rcx-v5r14.log`，提取 33,197 nets / 168,685 rsegs / 372,045 ccs；PG 与布局均通过（`ROUTEB_MACRO_FINAL_PG_AND_PLACEMENT_PASS`）。
   - 实测裕量：`worst slack max = +0.925351 ns`（setup）、`worst slack min = +0.005320 ns`（hold），优于/持平父版 v5r13（+0.925362 / +0.004869 ns），并导出 `macro_TT.lib` 与 `routed.spef`。

## 5. 如实列出的退化与风险

| 项 | 说明 |
|---|---|
| setup 变化 | RCX 实测 setup 从 +0.925362 → +0.925351 ns（仅差 0.011 ps），hold 从 +0.004869 → +0.005320 ns（+0.45 ps），仍均 ≥ 0；但 hold 裕量仅 5.32 ps，顶层组装时需继续紧盯 |
| 新器件 DRC | `native full-GDS DRC = [0]`，`router DRC = 0` |
| 天线清零 | **已清零**（Magic `ROUTEB_NATIVE_ANTENNA_FEEDBACK 0`，105,300 gates） |

## 6. 未完成项

- 32×256 单宏完整六阶段正式控制器封存（需补 `activity-power` 与 `nominal-acceptance` 汇总，或调用 `finish_used32_v5_after_activity` 类流程）
- 8×1024 V7 从 `11b89326…` 接续完成同套验收
- 两宏封存、同版四块、顶层组装及整片 GPU LVS / DRC / 天线 / 活动功耗 PPA

## 7. 结论

**32×256 单宏 v5r14 的三项决定性物理判据（Magic 原生天线=0、严格晶体管 LVS 唯一匹配、实际 RCX setup/hold ≥ 0）已全部实测通过。**
**GPU 整片物理签核仍 HOLD**，本轮结果仅代表 `routeb_sc_gpu_memory_32x256` 单宏物理修复闭环，不替代 8×1024 V7 与整片签核。
