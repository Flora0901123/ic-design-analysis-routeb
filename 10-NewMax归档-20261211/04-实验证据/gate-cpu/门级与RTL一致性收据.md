# 门级网表 vs RTL 前端 · 一致性收据

生成时间：2026-12-10（本轮）
门级模型：`/root/gate-fix/obj_dir/Vsim`（count=4 native）、`/root/gate-1000fix/obj_dir/Vsim`（千条）
RTL 基准：`src/golden` gateware 的 `soc/gateware/obj_dir/Vsim`、`CPU-promotion-audit/parent/console.log`

---

## 一、native 4 条：逐字段 + 逐 token 完全一致

| 字段 | 门级 | RTL golden | 一致 |
|---|---|---|---|
| `status` | 0 | 0 | ✅ |
| `count` | 4 | 4 | ✅ |
| `cycles` | 4,876,836 | 4,876,836 | ✅ |
| `instructions` | 2,733,578 | 2,733,578 | ✅ |
| `ibus_bytes` | 1,668,512 | 1,668,512 | ✅ |
| `dbus_bytes` | 717,098 | 717,098 | ✅ |
| `dma_bytes` | 0 | 0 | ✅ |

逐 token：

| step | 门级 token | RTL token | 门级 elapsed_cycles | RTL elapsed_cycles |
|---:|---:|---:|---:|---:|
| 0 | 23 | 23 | 2,644,631 | 2,644,631 |
| 1 | 52 | 52 | 3,363,690 | 3,363,690 |
| 2 | 109 | 109 | 4,108,014 | 4,108,014 |
| 3 | 4 | 4 | 4,876,607 | 4,876,607 |

算子周期与完成行：

| 项 | 门级 | RTL |
|---|---|---|
| `op=1` | 178,711 | 178,711 |
| `op=2` | 193,703 | 193,703 |
| `op=3` | 877,825 | 877,825 |
| `CPU_COMPLETE` | `count=4 p1=1 p2=3 p3=18` | 同左 |

**全部逐位相同**，包括周期数与指令数，说明门级复现了 RTL 的时序行为，不只是功能等价。

---

## 二、千条：464 / 1000 已配对，mismatch = 0

对拍脚本：`outputs/scripts/compare_gate_vs_rtl.py`
结果文件：`outputs/gate-cpu/gate-vs-rtl-compare.json`

```
gate_records     = 464
rtl_records      = 1000
common           = 464
mismatch         = 0
all_match        = true
ordinal_range    = [0, 463]
cycles_sum_gate  = 12,256,393
cycles_sum_rtl   = 12,256,393     ← 两侧周期总和完全相等
```

比对字段：`status`、`cycles`（高32:低32 拼接）、`instructions`（同）、`bits`（完整序列）。

**未完成**：剩余 536 条仍在门级仿真中（约 14.1 s/条，边际速率实测）。

---

## 三、脚本设计说明（踩坑记录）

1. `cycles` / `instructions` 在日志里是 `高32位:低32位`，必须拼接后比较。
2. **不能用固定 bits 长度判断记录是否写完** —— 不同 case 的 bits 值个数本身就不同
   （例如 ordinal 0 是 8 个值，ordinal 39 是 16 个值）。
   正确做法：文件末尾若无换行符，则最后一行记录视为"未写完"并单独报告。
3. 曾出现 1 条"不一致"实为日志追尾（`bits` 只有半行 `3a1b,3d0e,3d46,`），
   重新复制后消失 —— 日志尾部读入不能当真实差异。

---

## 四、门级正确性是被"跑出来"确认的，不是被工具检查出来的

| 检查手段 | 修复前能否发现缺陷 |
|---|---|
| yosys `stat`（27,995 个 sky130 实例） | ❌ |
| Verilator `--lint-only`（EXIT=0） | ❌ |
| C++ 编译链接（273 MB 二进制） | ❌ |
| 端到端跑起来对比输出 | ✅ 0 字节 vs 完整 BIOS |

缺陷本体：综合把 `reg int_rst = 1'd1; always @(posedge por_clk) int_rst <= 1'd0;`
（上电复位脉冲）简化成 `dfxtp_1(D=1'h0)`，Verilator 初始 Q=0 → 复位从未发生。
修复：删除该实例，恢复 `reg int_rst = 1'b1` + 首拍归零（`patch_por_reset.py`）。
