from pathlib import Path
import re

R = Path(__file__).resolve().parents[1]
V8 = R / "8-本轮实验/GPU-used-port-memory-8x1024-physical-v8-20261212"
lib_txt = (V8 / "sky130.lib").read_text(errors="ignore")
lef_txt = (V8 / "sky130.lef").read_text(errors="ignore")
v_txt = (R / "8-本轮实验/GPU-standard-cell-memory-8x128-physical-v7-20261121/sky130-functional-compatible.v").read_text(errors="ignore")
cdl_txt = (R / "9-GPU复现/downloads/openram-b2b069c/pdk/sky130A/libs.ref/sky130_fd_sc_hd/cdl/sky130_fd_sc_hd.cdl").read_text(errors="ignore")

candidates = [
    "sky130_fd_sc_hd__clkdlybuf4s15_1",
    "sky130_fd_sc_hd__clkdlybuf4s18_1",
    "sky130_fd_sc_hd__clkdlybuf4s25_1",
    "sky130_fd_sc_hd__clkdlybuf4s50_1",
    "sky130_fd_sc_hd__clkdlybuf4s50_2",
    "sky130_fd_sc_hd__dlygate4sd1_1",
    "sky130_fd_sc_hd__dlygate4sd2_1",
    "sky130_fd_sc_hd__dlygate4sd3_1",
    "sky130_fd_sc_hd__dlymetal6s2s_1",
    "sky130_fd_sc_hd__dlymetal6s4s_1",
    "sky130_fd_sc_hd__dlymetal6s6s_1",
    "sky130_fd_sc_hd__clkbuf_2",
    "sky130_fd_sc_hd__clkbuf_4",
]

for c in candidates:
    in_lib = f'cell ("{c}")' in lib_txt
    in_lef = f"MACRO {c}" in lef_txt
    in_v = f"module {c}" in v_txt
    in_cdl = f".subckt {c} " in cdl_txt
    cr_mid = cf_mid = None
    pins = []
    if in_lib:
        idx = lib_txt.find(f'cell ("{c}")')
        nxt = lib_txt.find('cell ("sky130_fd_sc_hd__', idx + 10)
        blk = lib_txt[idx:nxt if nxt != -1 else idx + 30000]
        pins = re.findall(r'pin\s*\("([^"]+)"\)', blk)
        m_r = re.search(r'cell_rise\s*\([^)]*\)\s*\{\s*index_1[^}]*?values\s*\(([^)]+)\)', blk, re.S)
        m_f = re.search(r'cell_fall\s*\([^)]*\)\s*\{\s*index_1[^}]*?values\s*\(([^)]+)\)', blk, re.S)
        if m_r:
            nums = [float(x) for x in re.findall(r'[\d.]+', m_r.group(1))]
            cr_mid = (min(nums), nums[len(nums)//2], max(nums))
        if m_f:
            nums = [float(x) for x in re.findall(r'[\d.]+', m_f.group(1))]
            cf_mid = (min(nums), nums[len(nums)//2], max(nums))
    print(f"{c}: lib={in_lib} lef={in_lef} v={in_v} cdl={in_cdl} pins={pins} rise={cr_mid} fall={cf_mid}")

P = R / "8-本轮实验/GPU-physical-acceptance-20261114"
for d in (
    "same-version-four-block-implementation-20261129",
    "same-version-four-block-nominal-checks-20261129",
    "same-version-whole-top-physical-20261129",
    "used-family-current-block-inputs-20261129.json",
):
    print("EXISTS?", d, (P / d).exists())
