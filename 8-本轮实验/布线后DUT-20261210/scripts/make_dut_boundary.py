#!/usr/bin/env python3
"""
从 LiteX sim.v 生成可 P&R 的芯片 DUT 边界网表。

边界定义（与教师 physical/cpu/top 的 6_final.v 一致）：
  - 保留 SoC 数字逻辑（VexRiscv / 外设 / sdrphy / DFI 控制器 / rom / sram）
  - 剥离 DRAM 行为模型 bankmodel0..3 与 mem_1..4（4194304x128 数组）
  - DFI p0 信号提升为模块端口（DRAM 在片外）
  - POR 自复位脉冲改为外部 asic_reset_i 输入

输出：sim_dut.v
"""
import re
import sys

DFI_OUT = [
    ("build_soc_coursesimsoc_dfi_p0_act_n", 1),
    ("build_soc_coursesimsoc_dfi_p0_cas_n", 1),
    ("build_soc_coursesimsoc_dfi_p0_cke", 1),
    ("build_soc_coursesimsoc_dfi_p0_cs_n", 1),
    ("build_soc_coursesimsoc_dfi_p0_odt", 1),
    ("build_soc_coursesimsoc_dfi_p0_ras_n", 1),
    ("build_soc_coursesimsoc_dfi_p0_rddata_en", 1),
    ("build_soc_coursesimsoc_dfi_p0_reset_n", 1),
    ("build_soc_coursesimsoc_dfi_p0_we_n", 1),
    ("build_soc_coursesimsoc_dfi_p0_wrdata_en", 1),
    ("build_soc_coursesimsoc_dfi_p0_address", 13),
    ("build_soc_coursesimsoc_dfi_p0_bank", 2),
    ("build_soc_coursesimsoc_dfi_p0_wrdata", 128),
    ("build_soc_coursesimsoc_dfi_p0_wrdata_mask", 16),
]
DFI_IN = [
    ("build_soc_coursesimsoc_dfi_p0_rddata", 128),
    ("build_soc_coursesimsoc_dfi_p0_rddata_valid", 1),
]


def is_bankmodel_line(line):
    return "build_soc_coursesimsoc_bankmodel" in line


def is_mem_line(line):
    return bool(re.search(r"\bmem_[1-4]\b", line))


def main(src, dst):
    with open(src, "r", encoding="utf-8", errors="surrogateescape") as f:
        lines = f.readlines()

    n = len(lines)
    drop = [False] * n

    # ---- 1. 删除含 bankmodel / mem_1..4 的 always 块（按 begin/end 深度整块删） ----
    i = 0
    while i < n:
        line = lines[i]
        if re.match(r"\s*always\s*@", line):
            # 找到该 always 块的范围
            depth = 0
            j = i
            started = False
            while j < n:
                depth += len(re.findall(r"\bbegin\b", lines[j]))
                depth -= len(re.findall(r"\bend\b", lines[j]))
                if re.search(r"\bbegin\b", lines[j]):
                    started = True
                if started and depth <= 0:
                    break
                if not started and re.search(r";\s*$", lines[j]):
                    break  # 单语句 always
                j += 1
            block = "".join(lines[i:j + 1])
            if "bankmodel" in block or re.search(r"\bmem_[1-4]\b", block):
                for k in range(i, min(j + 1, n)):
                    drop[k] = True
                i = j + 1
                continue
            i = j + 1
            continue
        i += 1

    # ---- 1b. 删除含 $readmemh("sim_mem_N.init") 的 initial 块 ----
    i = 0
    while i < n:
        line = lines[i]
        if re.match(r"\s*initial\b", line):
            depth = 0
            j = i
            started = False
            while j < n:
                depth += len(re.findall(r"\bbegin\b", lines[j]))
                depth -= len(re.findall(r"\bend\b", lines[j]))
                if re.search(r"\bbegin\b", lines[j]):
                    started = True
                if started and depth <= 0:
                    break
                if not started and re.search(r";\s*$", lines[j]):
                    break
                j += 1
            block = "".join(lines[i:j + 1])
            if re.search(r"sim_mem_[1-4]\.init", block) or re.search(r"\bmem_[1-4]\b", block):
                for k in range(i, min(j + 1, n)):
                    drop[k] = True
                i = j + 1
                continue
            i = j + 1
            continue
        i += 1

    # ---- 2. 删除 bankmodel / mem 的声明与 assign ----
    dfi_in_names = {x[0] for x in DFI_IN}
    for k in range(n):
        if drop[k]:
            continue
        s = lines[k].strip()
        if not s or s.startswith("//"):
            continue
        # DFI 输入信号（rddata / rddata_valid）由片外 DRAM 驱动；
        # 原来由 bankmodel 赋值的 assign 必须删除，否则端口被内部驱动。
        if s.startswith("assign") and any(nm in s for nm in dfi_in_names):
            drop[k] = True
            continue
        if is_bankmodel_line(s) and (
            s.startswith("reg ") or s.startswith("wire ") or s.startswith("assign ")
            or s.startswith("reg\t") or s.startswith("wire\t")
        ):
            drop[k] = True
            continue
        if is_mem_line(s) and (
            s.startswith("reg ") or s.startswith("wire ") or s.startswith("assign ")
        ):
            drop[k] = True
            continue

    # ---- 3. DFI wire 声明改为端口（先删原声明，稍后插入端口） ----
    dfi_names = {x[0] for x in DFI_OUT} | {x[0] for x in DFI_IN}
    for k in range(n):
        if drop[k]:
            continue
        s = lines[k].strip()
        m = re.match(r"(wire|reg)\s*(?:\[[^\]]+\])?\s*(\w+)\s*(=\s*[^;]+)?;", s)
        if m and m.group(2) in dfi_names:
            drop[k] = True

    # ---- 4. POR 自复位改为 asic_reset_i ----
    por_decl_idx = None
    por_always_start = None
    por_always_end = None
    for k in range(n):
        s = lines[k]
        if re.search(r"reg\s+build_soc_coursesimsoc_int_rst\s*=\s*1'd1", s):
            por_decl_idx = k
        if "always @(posedge por_clk)" in s:
            # 检查下一行是否是 int_rst <= 0
            for t in range(k, min(k + 4, n)):
                if "build_soc_coursesimsoc_int_rst <= 1'd0" in lines[t]:
                    por_always_start = k
                    # 找 end
                    for u in range(t, min(t + 4, n)):
                        if re.match(r"\s*end\b", lines[u]):
                            por_always_end = u
                            break
                    break
            if por_always_start is not None:
                break

    if por_decl_idx is None:
        print("WARN: POR declaration not found", file=sys.stderr)

    # ---- 5. 组装输出 ----
    out = []
    out.append("/* DUT boundary netlist generated by make_dut_boundary.py */\n")
    out.append("/* Source: LiteX sim.v; bankmodel/mem stripped; DFI as ports */\n\n")

    # 找到原 module 头，提取原端口
    mod_start = None
    mod_end = None
    for k in range(n):
        if lines[k].startswith("module sim"):
            mod_start = k
        if mod_start is not None and mod_end is None and k > mod_start and lines[k].rstrip().endswith(");"):
            mod_end = k
            break

    if mod_start is None:
        print("ERROR: module sim not found", file=sys.stderr)
        return 1

    orig_ports = "".join(lines[mod_start + 1:mod_end])
    out.append("module cpu_student_mini_dut (\n")
    out.append("    input  wire        asic_reset_i,\n")
    for name, w in DFI_OUT:
        rng = f"[{w-1}:0] " if w > 1 else ""
        out.append(f"    output wire {rng}{name},\n")
    for name, w in DFI_IN:
        rng = f"[{w-1}:0] " if w > 1 else ""
        out.append(f"    input  wire {rng}{name},\n")
    out.append(orig_ports)
    if not orig_ports.rstrip().endswith(","):
        out.append("\n")
    out.append(");\n\n")

    # 主体
    for k in range(mod_end + 1, n):
        if drop[k]:
            continue
        if k == por_decl_idx:
            out.append("    /* POR pulse replaced by external asic_reset_i */\n")
            out.append("    wire build_soc_coursesimsoc_int_rst = asic_reset_i;\n")
            continue
        if por_always_start is not None and por_always_start <= k <= por_always_end:
            continue
        out.append(lines[k])

    with open(dst, "w", encoding="utf-8", errors="surrogateescape") as f:
        f.writelines(out)

    kept = sum(1 for d in drop if not d)
    print(f"SRC_LINES={n} DROPPED={sum(drop)} KEPT={kept}")
    print(f"POR_DECL_LINE={por_decl_idx} POR_ALWAYS={por_always_start}-{por_always_end}")
    return 0


if __name__ == "__main__":
    if len(sys.argv) < 3:
        print("usage: make_dut_boundary.py <sim.v> <sim_dut.v>", file=sys.stderr)
        sys.exit(2)
    sys.exit(main(sys.argv[1], sys.argv[2]))
