# 复现命令（CPU DUT 物理与模型）

所有命令在 WSL 内以 root 执行。工程根 `$B`、OpenROAD 根 `$OR`。

```bash
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
OR="$B/9-GPU复现/tools/openroad-08f67ee5ec"
export LD_LIBRARY_PATH="$OR/opt/or-tools/lib:$OR/usr/lib/x86_64-linux-gnu:$OR/usr/lib:$LD_LIBRARY_PATH"
# 注意：OpenROAD 可执行文件在 usr/bin/openroad（不是 bin/openroad）
```

## A. 顶层完整映射 + 代表用例对拍

```bash
# A1. 生成门级网表（单模块、84 宏、0 reg、0 paramod）
bash /mnt/c/.../outputs/scripts/synth_dut9.sh
ls -la /root/dut-synth/dut_gate9.v        # 104,739,017 B

# A2. 验证 OpenROAD 可读（应输出 VERILOG_OK）
"$OR/usr/bin/openroad" -no_init -exit /root/top-smoke/rg9.tcl

# A3. 1000/1000 对拍（门级 vs RTL golden）
python3 /mnt/c/.../outputs/scripts/compare_full_1000.py
# 期望：GATE=1000 RTL=1000 COMMON=1000 MISMATCH=0
```

## B. 单 bank 寄生提取与时序模型

```bash
cd /root/b-spef
cp "$B/9-GPU复现/downloads/openram-b2b069c/pdk/sky130A/libs.tech/openlane/rules.openrcx.sky130A.nom.spef_extractor" rules.rcx

# B1. 提取 SPEF + 导出 SDF（extract_parasitics 的正确参数是 -ext_model_file）
"$OR/usr/bin/openroad" -no_init -exit sp.tcl     # bank00q0.spf 414,776 B
"$OR/usr/bin/openroad" -no_init -exit sd.tcl     # bank00q0.sdf 189,629 B / 1316 IOPATH

# B2. 独立回读（SDF 应复现 3.51 / 2.84 ns）
"$OR/usr/bin/openroad" -no_init -exit br.tcl
```

关键点：
- `read_lef` **不能**带 `-tech`，否则 `SITE unithd` 不可见，DEF 解析失败。
- 寄生提取用 `extract_parasitics -ext_model_file <rules>`，**不要**用 `define_process_corner`（该版本不生效）。
- `write_liberty` 在本机 OpenROAD 26Q2 与 OpenSTA 3.1.0 中都不存在；时序模型用 **SDF**。

## C. 批量 bank 接续与模型生成

```bash
# C1. parent 批量 P&R（128-word bank，已内建 SKIP 续跑）
bash /mnt/c/.../outputs/scripts/run_all_128.sh parent 0

# C2. candidate 批量 P&R
bash /mnt/c/.../outputs/scripts/run_all_128.sh candidate 0

# C3. abstract LEF（81 真实 + 3 零宏 = 84）
bash /mnt/c/.../outputs/scripts/gen_lef_batch.sh

# C4. 模型生成（每 bank 一个 SPEF + SDF）
bash /mnt/c/.../outputs/scripts/c_chain.sh
cat /root/b-models/STATUS.json
```

## D. 回填与校验

```bash
bash /mnt/c/.../outputs/scripts/backfill_d.sh
cd "$B/8-本轮实验/CPU-DUT物理与模型-20261211"
sha256sum -c SHA256SUMS.txt
```

## 已验证的数量

| 项 | 值 |
|---|---|
| parent bank P&R | 81 真实 + 3 零宏 = 84 |
| parent DRC=0 | 84/84 |
| abstract LEF | 84/84（含 VDD/VSS） |
| parent 模型（SPEF+SDF） | 81/81 |
| 1000 条对拍 | 1000/1000，MISMATCH=0 |
