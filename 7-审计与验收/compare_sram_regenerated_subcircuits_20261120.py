from pathlib import Path
import re,json,difflib
R=next(Path('/mnt/d/Users/Camellia/Desktop').glob('*-RouteB*'));E=R/'8-本轮实验';p=E/'SRAM-m1m2-write-route-1795177972985200979/views/routeb_new_1w1r_8x128.lvs.sp';q=E/'SRAM-model-generation-fix-20261120/netlist/routeb_new_1w1r_8x128.lvs.sp'
def cells(p):
 s=re.sub(r'\r?\n\s*\+',' ',p.read_text());return {m[0].lower():[' '.join(x.split()).lower().replace('sky130_fd_pr__special_nfet_01v8','sky130_fd_pr__nfet_01v8') for x in m[1].splitlines() if x.strip() and not x.lstrip().startswith('*')] for m in re.findall(r'(?ims)^\.subckt\s+(\S+)(.*?)^\.ends[^\n]*',s)}
a,b=cells(p),cells(q);changed=[n for n in a.keys()&b.keys() if a[n]!=b[n]];print('cells',len(a),len(b),'old-only',list(a.keys()-b.keys())[:15],'new-only',list(b.keys()-a.keys())[:15]);print('changed',changed[:20]);
for n in changed[:4]:print(n,'\n'.join(list(difflib.unified_diff(a[n],b[n],n=0))[:20]))