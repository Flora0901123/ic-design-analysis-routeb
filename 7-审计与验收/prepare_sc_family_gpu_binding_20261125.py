from pathlib import Path
import json,re,hashlib
R=Path(__file__).resolve().parents[1];E=R/'8-本轮实验';P=E/'GPU-physical-acceptance-20261114';O=P/'standard-cell-memory-family-binding-20261125';O.mkdir(exist_ok=False);meta=json.loads((P/'gpu-floorplan/inputs.json').read_text());src=R/meta['inputs']['netlist.v']['path'];sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest();assert sha(src)==meta['inputs']['netlist.v']['sha256'];raw=src.read_text();text=raw
mapping={'sky130_sram_1kbyte_1rw1r_32x256_8':('routeb_sc_memory_32x256',16),'sky130_sram_1kbyte_1rw1r_8x1024_8':('routeb_sc_memory_8x1024',16),'routeb_new_1w1r_8x128':('routeb_sc_memory_8x128',128),'routeb_new_1w1r_20x64':('routeb_sc_memory_20x64',4)};counts={}
for old,(new,expected) in mapping.items():
 assert new not in text
 text,n=re.subn(r'\b'+re.escape(old)+r'\b',new,text);assert n==expected,(old,n,expected);counts[new]=n
reverse=text
for old,(new,_) in mapping.items():reverse=re.sub(r'\b'+re.escape(new)+r'\b',old,reverse)
assert reverse==raw
(O/'gpu-sc-memory-family-mapped.v').write_text(text)
rtlpaths={'8x128':E/'GPU-standard-cell-memory-8x128-probe-v3-20261121/memory.v','20x64':E/'GPU-standard-cell-memory-20x64-probe-20261125/memory.v','32x256':E/'GPU-standard-cell-memory-onehot-probes-20261125/32x256/memory.v','8x1024':E/'GPU-standard-cell-memory-onehot-probes-20261125/8x1024/memory.v'}
for shape,p in rtlpaths.items():assert p.exists();(O/(shape+'.v')).write_text(p.read_text())
receipt={'status':'CANDIDATE_164_MEMORY_TYPES_REBOUND_PORT_CONNECTION_TEXT_UNCHANGED','scope':'master token replacement only; exact reverse transformation equals parent netlist; not sequential equivalence, physical linking or whole GPU signoff','full_gpu_signoff':False,'macro_counts':counts,'parent_netlist':str(src.relative_to(R)),'parent_sha256':sha(src),'candidate_sha256':sha(O/'gpu-sc-memory-family-mapped.v'),'rtl_sources':{shape:{'path':str(p.relative_to(R)),'sha256':sha(p)} for shape,p in rtlpaths.items()},'physical_qualification_pending':['32x256','8x1024','whole-chip placement/routing','complete chip DRC/LVS','chip RCX/PPA and activity']}
(O/'binding-receipt.json').write_text(json.dumps(receipt,indent=2));print(json.dumps(receipt))
