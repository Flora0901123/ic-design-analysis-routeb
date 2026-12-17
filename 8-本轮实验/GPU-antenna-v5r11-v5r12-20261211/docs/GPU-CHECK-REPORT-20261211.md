# GPU 32×256 V5 物理推进实验 · 检查报告（2026-12-11）

> 本轮为**独立物理修复实验**，非整片签核。GPU 物理签核状态：**HOLD**。

## 1. 路线与父版（条件 A）

- **路线**：现有 FMA 32×256 V5 单宏物理（`GPU-used-port-memory-32x256-physical-v5-20261129`），不新建第三套。
- **父版：v5r9 = `68bb7aa7ec11799f21a15029e0f4392ad2724e2f7f271c2d73cf3291ef4ead0c`**
- 依据（原始产物）：v5r9 native Magic = 1 gate；v5r10 = 3 gates（恶化）。

## 2. 第一个物理阻塞诊断（条件 B）

v5r10 的 8 段过度分段把 v5r9 的唯一违规修掉，却在 3 处引入新网：

| 版本 | 违规 gate | net | ratio | feedback 框 | 几何簇 |
|---|---|---|---:|---:|---:|
| v5r9 | 1 `mux2_1_138` | `routeb_leaf_net_13_16224` | 673.601 | 30 | 1 |
| v5r10 | 3 `_1486`/`_5891`/`_319` | `leaf_29_112502`/`leaf_9_240170`/`leaf_27_64465` | 538.5/414.3/650.2 | 100 | 6 |

**100 反馈框 = 3 条真实网**（几何聚类 + DEF 坐标×10 匹配 + A-pin 取网）。映射依据见 `GPU-v5r11-诊断与修复-20261211.md` 第二节。

## 3. 实际执行的修复（条件 C）

### 3.1 v5r11（3 段，验证分段策略）
- 父版 v5r9，同 net，强制 3 段
- 新 ODB `2367567c…`、DRC 0、非目标网改 3、setup 3.137335 / hold 0.438154（无时序退化）
- OpenROAD check_antennas：2 net（`segnet_6` 4478.98、`leaf_12` 1178.46）；`leaf_13` 已消失
- **Magic 原生天线：1 条新 metal2 违规（`mux2_1_3956` ratio 570.929），41 框 → 未清零**

### 3.2 v5r12（修正链方向 + 结构断言）
- 修复 v5r6–v5r11 的分段连接 bug（下方第 5 节）
- ECO：新 ODB `c34b7d5a…`、**DRC 0**、非目标网改 5、**`ROUTEB_V5R12_STRUCTURAL_OK 3`**（所有 buffer A/X 已连接）、setup 3.137335 / hold 0.438154（无退化）
- 网表级复核（`routed-eco.v`）：
  - `seg_0_1.A ← segnet_0_2`、`seg_0_2.A ← segnet_0_3`、`seg_0_3.A ← 原net(routeb_leaf_net_13_16224)`
  - `_39509_.A1 ← segnet_0_1` → 链完整、方向 driver→sink 正确
- OpenROAD check_antennas：2 net（`segnet_6` 4478.98、`leaf_12` 1178.46）；`leaf_13` 已消失
- **Magic 原生天线：待复验填入**

## 4. 修复前后对比（条件 D）

| 指标 | v5r9（父版） | v5r10（8段） | v5r11（3段） | v5r12（3段修正） |
|---|---|---|---|---|
| Magic 违规 gate | 1 | 3 | 1 | 待定 |
| plane | metal1 | metal1 | **metal2** | 待定 |
| 最高 ratio | 673.6 | 650.2 | 570.9 | 待定 |
| feedback 框 | 30 | 100 | 41 | 待定 |
| router DRC | 0 | 0 | 0 | 0（ECO） |
| 非目标网改动 | — | 4 | 3 | 待定 |
| setup/hold (ns) | 3.137/0.438 | 3.137/0.438 | 3.137/0.438 | 待定 |
| **功能** | 原设计 | **坏** | **坏** | **修正** |

**结论**：3 段把 metal1 违规转成 1 条 metal2 违规（数量 1→1，ratio 降 673.6→570.9，框 30→41）→ **天线未清零**；但修正了困扰 v5r6–v5r11 的功能缺陷。

## 5. 严重功能缺陷（本轮关键发现）

- **现象**：每个被修网的第一个 buffer `seg_*_1` 的 `.A` 悬空；`seg_k.A ← seg_{k-1}` 方向接反。
- **范围**：v5r11 的 `routeb_v5r11_seg_0_1` 无 `.A()`；v5r9 的 18 段中 3 段同样悬空 → **v5r6 起每次 segmentation 都破坏功能**。
- **为何漏检**：六阶段验收（rcx/native/lvs/strict/activity/antenna）不含布线后功能对拍/形式等价。
- **影响**：被修 sink 输入 X（如 v5r11 的 `mem[248][21]` 路径）。
- 详见 `GPU-分段ECO功能缺陷-20261211.md`。

## 6. 回填（条件 E）

- 目录：`8-本轮实验/GPU-antenna-v5r11-20261211/`
- 内容：evidence（openroad/antenna/magic/eco-proof/status）、scripts、SHA256SUMS、REPRODUCE、本报告

## 7. 复现命令

```bash
cd "7-审计与验收"
python3 repair_used32_native_segment_v5r11_20261211.py   # v5r11（3段，带历史 bug）
python3 accept_v5r11_and_native_quick_20261211.py        # adopt + native + Magic
python3 repair_used32_native_segment_v5r12_20261211.py   # v5r12（修正链方向）
python3 accept_v5r12_and_native_quick_20261211.py
```
