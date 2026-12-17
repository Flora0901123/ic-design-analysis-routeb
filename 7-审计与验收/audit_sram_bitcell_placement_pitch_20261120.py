from pathlib import Path
import ast,struct,json,collections
R=next(Path('/mnt/d/Users/Camellia/Desktop').glob('*-RouteB*'));A=R/'7-审计与验收/audit_sram_gds_leaf_fidelity_20261120.py';tree=ast.parse(A.read_text());ns={'struct':struct};fn=next(x for x in tree.body if isinstance(x,ast.FunctionDef) and x.name=='parse');exec(compile(ast.Module(body=[fn],type_ignores=[]),str(A),'exec'),ns);O=R/'8-本轮实验/SRAM-GDS叶单元保真审计-20261120';audit=json.loads((O/'status.json').read_text());_,src=ns['parse'](Path(audit['source_gds']));_,mac=ns['parse'](Path(audit['macro_gds']));target='sky130_fd_bd_sram__openram_dp_cell'
def elems(records):
 out=[];cur={}
 for t,d,p in records:
  if t in (8,9,10,11,12,45):cur={'type':t}
  elif t==13:cur['layer']=struct.unpack('>h',p)[0]
  elif t==14:cur['datatype']=struct.unpack('>h',p)[0]
  elif t==18:cur['reference']=p.rstrip(b'\0').decode()
  elif t==16:cur['xy']=list(zip(*[iter(struct.unpack('>'+'i'*(len(p)//4),p))]*2))
  elif t==17:out.append(cur);cur={}
 return out
boundaries=[e for e in elems(src[target]) if e.get('layer')==235];parents=[]
for name,recs in mac.items():
 points=[e['xy'][0] for e in elems(recs) if e.get('reference')==target]
 if not points:continue
 xs=sorted({x for x,y in points});ys=sorted({y for x,y in points});parents.append({'parent':name,'references':len(points),'x_step_counts':dict(collections.Counter(b-a for a,b in zip(xs,xs[1:]))),'y_step_counts':dict(collections.Counter(b-a for a,b in zip(ys,ys[1:]))),'coordinate_sample':points[:4]})
r={'status':'BITCELL_PLACEMENT_PITCH_RECORDED','source_boundary_layer_235':boundaries,'parents':parents,'units':'raw integer GDS database units, identical source and macro UNITS verified by companion audit','physical_signoff':False};(O/'placement-pitch.json').write_text(json.dumps(r,indent=2));print(json.dumps(r)[:7000])