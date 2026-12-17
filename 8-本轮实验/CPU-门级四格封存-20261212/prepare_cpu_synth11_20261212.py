"""Prepare fixed CPU top-level Yosys synthesis script (synth11.ys) with (* blackbox *) on all 84 ROM banks and delete t:$assert."""
import re
from pathlib import Path

SRC = Path("/root/dut-synth/bank_bb.v")
OUT = Path(__file__).resolve().parent / "synth11"
OUT.mkdir(exist_ok=True)


def main():
    raw = SRC.read_text(encoding="utf-8")
    fixed = re.sub(r"(?m)^module\s+(student_mini_cpu_rom_bank_\w+)", r"(* blackbox *)\nmodule \1", raw)
    n = fixed.count("(* blackbox *)")
    assert n == 84, f"Expected 84 ROM banks, got {n}"
    (OUT / "bank_bb_blackbox.v").write_text(fixed, encoding="utf-8")

    ys = f"""read_verilog -sv /root/dut-synth/sim_dut_bank128.v
read_verilog -sv /root/dut-synth/VexRiscv_Full_4k.v
read_verilog -sv /root/dut-synth/course_csr.sv
read_verilog -sv /root/dut-synth/litex_wishbone_csr_bridge.sv
read_verilog -sv /root/dut-synth/litex_descriptor_engine.sv
read_verilog -sv /root/dut-synth/litex_native_dma_bridge.sv
read_verilog -sv /root/dut-synth/student_mini_native_dma_bridge.sv
read_verilog -sv /root/dut-synth/accelerator_shell.sv
read_verilog -lib {OUT / 'bank_bb_blackbox.v'}
hierarchy -top cpu_student_mini_dut
proc
opt_expr
memory_collect
memory_map
opt_expr
techmap -map +/techmap.v
opt_expr
flatten
opt_clean
simplemap
opt_clean
dfflibmap -liberty /root/dut-synth/sky130.lib
abc -liberty /root/dut-synth/sky130.lib
delete t:$print
delete t:$assert
opt_clean
stat
write_verilog -noattr {OUT / 'dut_gate11.v'}
"""
    (OUT / "synth11.ys").write_text(ys, encoding="utf-8")
    print("SYNTH11_PREPARED", n, "blackbox banks ->", OUT)


if __name__ == "__main__":
    main()
