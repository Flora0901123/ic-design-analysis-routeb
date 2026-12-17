from pathlib import Path
import difflib,re
R=next(Path('/mnt/d/Users/Camellia/Desktop').glob('*-RouteB*'));E=R/'8-本轮实验';a=E/'SRAM-m1m2-write-route-1795177972985200979/views/routeb_new_1w1r_8x128.lvs.sp';b=E/'SRAM-model-generation-fix-20261120/netlist/routeb_new_1w1r_8x128.lvs.sp'
def clean(p):return [' '.join(x.split()).lower().replace('sky130_fd_pr__special_nfet_01v8','sky130_fd_pr__nfet_01v8') for x in p.read_text().splitlines() if x.strip() and not x.lstrip().startswith('*')]
print('special counts',a.read_text().count('special_nfet_01v8'),b.read_text().count('special_nfet_01v8'));diff=list(difflib.unified_diff(clean(a),clean(b),n=1));print('\n'.join(diff[:100]));(E/'SRAM-model-generation-fix-20261120/netlist-diff.txt').write_text('\n'.join(diff))