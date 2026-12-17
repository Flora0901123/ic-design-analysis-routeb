from pathlib import Path
import hashlib,json,re
R=Path(__file__).resolve().parents[1];E=R/'8-本轮实验';P=E/'GPU-physical-acceptance-20261114'
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
def groups(s,kind):
 pat=re.compile(r'\b'+re.escape(kind)+r'\s*\(([^)]*)\)\s*\{')
 out={}
 for m in pat.finditer(s):
  depth=1;quoted=False;escape=False;i=m.end()
  while depth and i<len(s):
   c=s[i]
   if escape:escape=False
   elif c=='\\' and quoted:escape=True
   elif c=='"':quoted=not quoted
   elif not quoted:
    if c=='{':depth+=1
    elif c=='}':depth-=1
   i+=1
  assert depth==0
  out[m[1].strip().strip('"')]=s[m.end():i-1]
 return out
def attrs(s,names):
 out={}
 for name in names:
  m=re.search(r'\b'+name+r'\s*:\s*("(?:\\.|[^"\\])*"|[^;]+)\s*;',s)
  if m:out[name]=re.sub(r'\s+','',m[1].strip().strip('"'))
 return out
def signature(body):
 return {'pins':{k:attrs(v,('direction','function','three_state','clock')) for k,v in groups(body,'pin').items()},'ff':{k:attrs(v,('clocked_on','next_state','clear','preset','clear_preset_var1','clear_preset_var2')) for k,v in groups(body,'ff').items()},'latch':{k:attrs(v,('data_in','enable','clear','preset','clear_preset_var1','clear_preset_var2')) for k,v in groups(body,'latch').items()}}
stat=E/'GPU-FMA候选实宏映射-20261112-224536/stat.json'
counts=json.loads(stat.read_text(encoding='utf-8'))['modules']['\\vortex_physical_top']['num_cells_by_type'];used=sorted(k for k in counts if k.startswith('sky130_fd_sc_hd__'));assert len(used)>10
old=E/'GPU物理依赖公开来源核对-20261109/sky130_fd_sc_hd__tt_025C_1v80.lib'
# Resolve the exact signoff library through the recorded OpenROAD input manifest.
meta=json.loads((P/'gpu-floorplan/inputs.json').read_text(encoding='utf-8'));new=R/meta['inputs']['sky130.lib']['path'];assert sha(new)==meta['inputs']['sky130.lib']['sha256']
libs=[]
for p in (old,new):
 raw=p.read_text(encoding='utf-8');raw=re.sub(r'/\*.*?\*/','',raw,flags=re.S);raw=re.sub(r'//[^\n]*','',raw);libs.append(groups(raw,'cell'))
diffs={};matched=[]
for cell in used:
 if any(cell not in lib for lib in libs):diffs[cell]={'missing_in':[str(p) for p,lib in zip((old,new),libs) if cell not in lib]};continue
 sig=[signature(lib[cell]) for lib in libs]
 if sig[0]!=sig[1]:diffs[cell]={'mapping':sig[0],'signoff':sig[1]}
 else:matched.append(cell)
a={'status':'MAPPED_USED_CELL_SIGNAL_AND_SEQUENTIAL_LOGIC_MATCHES_SIGNOFF_LIBERTY' if not diffs else 'LIBERTY_LOGIC_COMPATIBILITY_REQUIRES_REVIEW','auditor_sha256':sha(Path(__file__)),'mapping_liberty':{'path':str(old.relative_to(R)),'sha256':sha(old)},'signoff_liberty':{'path':str(new.relative_to(R)),'sha256':sha(new)},'mapping_stat_sha256':sha(stat),'used_cell_type_count':len(used),'matched_cell_type_count':len(matched),'mapped_standard_cell_instances':sum(counts[k] for k in used),'differences':diffs,'scope':'Signal pin direction/function/three_state/clock and FF/latch state semantics; timing and power tables intentionally not asserted equal. Current signoff PPA must use its own library.','full_gpu_signoff':False}
f=P/'mapping-signoff-liberty-logic-compatibility-20261127.json';assert not f.exists();f.write_text(json.dumps(a,indent=2,ensure_ascii=False),encoding='utf-8');print(json.dumps(a,ensure_ascii=False))
