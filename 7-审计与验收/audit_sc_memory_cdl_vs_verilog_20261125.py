from pathlib import Path
import re,json,hashlib,types
R=Path('D:/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付');P=R/'8-本轮实验/GPU-physical-acceptance-20261114';C=R/'8-本轮实验/GPU-standard-cell-memory-8x128-physical-v7-20261121';O=C/'cdl-connectivity-audit-20261125';O.mkdir(exist_ok=False);name='routeb_sc_memory_8x128'
source=(P/'replay_netlist_equivalence.py').read_text();source=source.replace('assert len(cells)>450000 and cnt>1200000','assert len(cells)>0 and cnt>0');mod=types.ModuleType('normalized_gate_check');exec(compile(source,'verified-gate-normalizer','exec'),mod.__dict__);mod.TOP=name
v=mod.normalized(C/'routed.v');info=mod.declarations(C/'routed.v');topinfo=info[name];raw=re.sub(r'\r?\n\+\s*',' ',(C/'physical.cdl').read_text());defs={m[1]:(m[2].split(),m[3]) for m in re.finditer(r'(?ims)^\.subckt\s+(\S+)\s+([^\n]+)\n(.*?)^\.ends[^\n]*',raw)};ports,body=defs[name];cells={};nets={};pins=0
for port in ports:
 role=topinfo[1].get(port)
 if role is None:
  role=next((kind for stem,kind in topinfo[1].items() if port in mod.expression(stem,topinfo[0])),None)
 assert role,(port,topinfo[1])
 nets.setdefault(port,[]).append('@'+role+':'+port)
missing=[]
for line in body.splitlines():
 if not line or line[0].lower()!='x':continue
 toks=line.split();inst=toks[0][1:];master=toks[-1];nodes=toks[1:-1];cells[inst]=master
 if master not in defs:missing.append(master);continue
 pinlist=defs[master][0];assert len(nodes)==len(pinlist),(inst,master,len(nodes),len(pinlist))
 for pin,node in zip(pinlist,nodes):nets.setdefault(node,[]).append(inst+'|'+pin);pins+=1
hashnets=lambda n:{hashlib.sha256('\n'.join(sorted(e)).encode()).hexdigest():(net,e) for net,e in n.items()}
c=hashnets(nets);a=v[1];common=set(v[0])&set(cells);changed=[(i,v[0][i],cells[i]) for i in common if v[0][i]!=cells[i]];badleft=list(set(a)-set(c));badright=list(set(c)-set(a));result={'status':'CDL_VERILOG_CONNECTIVITY_PASS' if v[0]==cells and set(a)==set(c) else 'CDL_VERILOG_DIFFERENCES','verilog_instances':len(v[0]),'cdl_instances':len(cells),'missing_master_definitions':sorted(set(missing)),'changed_masters':changed[:10],'verilog_only_instances':list(set(v[0])-set(cells))[:15],'cdl_only_instances':list(set(cells)-set(v[0]))[:15],'different_verilog_electrical_groups':len(badleft),'different_cdl_electrical_groups':len(badright),'cdl_group_samples':[c[k] for k in badright[:5]],'scope':'Independent reference netlist writer audit, not layout LVS'};(O/'status.json').write_text(json.dumps(result,indent=2));print(json.dumps(result,ensure_ascii=False))