# Top-level PDN：为 84 个 ROM bank 宏 + 标准单元供电
# die 2400x2400，core 20..2380
#
# 宏的电源 pin 名需与 bank 网表一致。bank 由 yosys 从 RTL 综合，
# 标准单元是 sky130_fd_sc_hd，电源 pin 为 VPWR / VGND / VPB / VNB。

add_global_connection -net VDD -inst_pattern .* -pin_pattern VPWR -power
add_global_connection -net VDD -inst_pattern .* -pin_pattern VPB  -power
add_global_connection -net VSS -inst_pattern .* -pin_pattern VGND -ground
add_global_connection -net VSS -inst_pattern .* -pin_pattern VNB  -ground
global_connect

set_voltage_domain -name CORE -power VDD -ground VSS

# --- 标准单元网格 ---
define_pdn_grid -name stdcell -voltage_domains CORE
add_pdn_stripe -grid stdcell -layer met1 -width 0.48 -pitch 5.44 -offset 0 -followpins
add_pdn_stripe -grid stdcell -layer met4 -width 1.6 -pitch 60.0 -offset 30.0
add_pdn_stripe -grid stdcell -layer met5 -width 1.6 -pitch 60.0 -offset 30.0
add_pdn_connect -grid stdcell -layers "met1 met4"
add_pdn_connect -grid stdcell -layers "met4 met5"

# --- 宏网格（84 个 ROM bank）---
# 注意：DUT 网表里 bank 的【实例名】是 rb00q0 之类，
# 【模块名/ref_name】才是 student_mini_cpu_rom_bank_NN_qQ。
# define_pdn_grid 的 -instances 匹配实例名，-cells 匹配 ref_name，必须用 -cells。
define_pdn_grid -name macro -voltage_domains CORE \
    -macro \
    -cells "student_mini_cpu_rom_bank_*" \
    -halo "2.0 2.0" \
    -starts_with POWER

add_pdn_connect -grid macro -layers "met1 met4"
add_pdn_connect -grid macro -layers "met4 met5"
add_pdn_connect -grid macro -layers "met5 met4"

pdngen

puts "TOP_PDN_DONE"
