# CPU 前端 RTL 千条收益：三套数字的来源与取舍

> 目的：避免在报告里混用不同的统计口径。工程内同时存在三组 CPU 千条收益数字，
> 它们来自不同文件、不同统计方式、不同 ROM 版本。本文逐一定位。

---

## 一、三套数字

| 来源文件 | P1 | P2 | P3 | 统计方式 | ROM 口径 |
|---|---:|---:|---:|---|---|
| `CPU-promotion-audit/paired-cycles.json`（11-14） | 6.8886% | 5.8515% | 3.4190% | 逐记录几何平均 | 父 10,478 / 候选 10,492 字 |
| `CPU-promotion-audit/status.json` → `exploratory_statistics` | 7.3982% | 6.2152% | 3.5400% | `equal_weight_exploratory_speedup_percent` | 同上 |
| `CPU-shared-ROM-qualification-20261115-154813/status.json` | 7.3982% | — | — | `p1_exploratory_geomean_gain_pct` | **两版同为 10,492 字** |

---

## 二、差异的根因

### 1. 父子 ROM 深度不同（11-14）

`CPU有效晋升与父链.md` 原文：

> 父子仿真 ROM 为 10,478 和 10,492 字，需核对物理身份。

即 11-14 的父版与候选版**指令 ROM 深度不一致**，这会污染周期比。
所以 6.8886% 包含了一部分非优化带来的差异。

### 2. 11-15 复跑消除了 ROM 差异

`CPU-shared-ROM-qualification-20261115-154813/status.json` 实测字段：

```
status                   = SAME_VEXRISCV_SIMULATOR_2000_PASS
same_simulator_sha256    = 2efbcdca519bbf362fb819df2167d598449fe65530a16f1a7ccddd65ec418785
sim_v_sha256             = b613fe0af4dcb226b1c17fac34adaa9a6e898b9137dbb10845f58dfa66cf157b
rom_words                = 10492
variants                 = ["parent", "topk"]
p1_exploratory_geomean_gain_pct = 7.398236517758802
over_5pct                = 0
```

- `sim_v_sha256 = b613fe0a…` 与 `CPU-promotion-audit/status.json` 的 **candidate** `sim.v` 完全一致；
- `same_simulator_sha256 = 2efbcdca…` 与 **candidate 的 Vsim** 完全一致；
- 两版都使用 **10,492 字 ROM**，2,000 次执行全部通过。

因此 **7.398% 是在同一仿真器、同一 ROM 深度下的干净对照**，应作为 P1 的权威值。

### 3. 两种统计方式的差别

- **逐记录几何平均**：先对 330 条逐条算 `cand/parent`，再几何平均 → 6.8886%
- **equal_weight 两级等权**：先在每个 case 内按 seed 平均，再对 case 平均 → 7.3982%

rubric 的收益判定按「case × seed 通过率，六个 baseline 等权平均」，语义上更接近**两级等权**，
因此报告应采用 `equal_weight` 口径。

---

## 三、采用的数值

| 算子 | 条数 | 采用收益 | 来源 |
|---|---:|---:|---|
| P1 | 330 | **7.3982%** | 11-15 同 ROM 复跑 + status.json |
| P2 | 340 | **6.2152%** | status.json `exploratory_statistics` |
| P3 | 330 | **3.5400%** | status.json `exploratory_statistics` |
| 三算子等权 | — | **5.7178%** | (7.3982+6.2152+3.5400)/3 |

回退情况（如实保留）：跨三算子共 **3 条变慢**（每算子 1 条），最大 **1.6571%**，
`over_5pct = 0`（无任何超过 5% 的回退）。

---

## 四、正确性

- 父版与候选各 **1,000 条**，ordinal 0–999 无重复，`status` 分布逐位相同：
  `0:770 / 1:30 / 2:20 / 4:150 / 5:30`（分别对应 OK / BUS_ERROR / BAD_LENGTH / NUMERIC_ERROR / BAD_DESCRIPTOR）。
- 与 GPU 侧 `expected_status_counts`（OK 770、BAD_LENGTH 20、NUMERIC_ERROR 150、BUS_ERROR 30、BAD_DESCRIPTOR 30）**完全同构**，说明两平台用的是同一份 100 用例 × 10 种子。
- 输出位、选中索引、primitive 与状态 1,000 组全部一致（`CPU有效晋升与父链.md`）。

---

## 五、不可混淆的两件事

1. **单题「根号5」的 CPU 数字**（TTFT −0.860%、每 token −3.068%、整会话 −2.409%）是
   11 token 生成任务的交互指标，**不是**千条算子收益。
2. 本文件的 7.398/6.215/3.540 是 **1000 条算子基准的周期收益**，两者口径、工作负载、统计方式都不同。
