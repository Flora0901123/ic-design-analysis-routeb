from pathlib import Path
import re,py_compile
R=Path(__file__).resolve().parents[1];A=R/'7-审计与验收'
for shape,parent,folder in [('8x128','GPU-standard-cell-memory-8x128-physical-v12-20261125','GPU-standard-cell-memory-8x128-physical-v13-20261125'),('20x64','GPU-standard-cell-memory-20x64-physical-v3-20261125','GPU-standard-cell-memory-20x64-physical-v4-20261125')]:
 s=(A/'repair_sc8_antenna_diodes_v12_20261125.py').read_text();s=s.replace("C=E/'GPU-standard-cell-memory-8x128-physical-v9-20261125'",f"C=E/'{parent}'").replace("O=E/'GPU-standard-cell-memory-8x128-physical-v12-20261125'",f"O=E/'{folder}'").replace('-diode_only','-diode_only -ratio_margin 50');s=s.replace("'parent_odb_sha256':","'repair_ratio_margin_percent':50,'parent_odb_sha256':")
 p=A/f'repair_native_antenna_margin_{shape}_20261125.py';p.write_text(s);py_compile.compile(str(p),doraise=True)
 for phase in ('rcx','native','lvs','strict','activity'):
  s=(A/f'{phase}_antenna_closed_{shape}_20261125.py').read_text().replace(parent,folder);p=A/f'{phase}_native_antenna_margin_{shape}_20261125.py';p.write_text(s);py_compile.compile(str(p),doraise=True)
s=(A/'check_small_macros_full_gds_antenna_20261125.py').read_text();s=re.sub(r"for shape,folder in \[.*?\]:\n C=",'for shape,folder in [(sys.argv[2],sys.argv[1])]:\n C=',s,count=1);p=A/'check_one_macro_full_gds_antenna_20261125.py';p.write_text(s);py_compile.compile(str(p),doraise=True)
# Larger second macro has not started; incorporate conservative antenna margin before its first routing.
p=A/'harden_used_port_8x1024_20261125.py';s=p.read_text().replace('-jumper_only -iterations 5','-jumper_only -ratio_margin 50 -iterations 5').replace('-diode_only\n','-diode_only -ratio_margin 50\n');p.write_text(s)
print('Prepared conservative physical antenna repair and independent full-GDS checks without altering foundry limits')
