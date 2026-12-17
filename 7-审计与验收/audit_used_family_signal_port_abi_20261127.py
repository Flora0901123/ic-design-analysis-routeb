from pathlib import Path
import sys,re,json,hashlib,importlib.util,collections,os
R=Path(__file__).resolve().parents[1];A=R/'7-审计与验收';E=R/'8-本轮实验';P=E/'GPU-physical-acceptance-20261114';B=P/'gpu-used-port-family-binding-20261125';sys.path.insert(0,str(A));from qualification_resource_guard import prepare,join
prepare();join();os.nice(10)
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
spec=importlib.util.spec_from_file_location('connection_parser',P/'replay_netlist_equivalence.py');parser=importlib.util.module_from_spec(spec);spec.loader.exec_module(parser)
folders={'32x256':'GPU-used-port-memory-32x256-physical-v2-20261127','8x1024':'GPU-used-port-memory-8x1024-physical-v7-20261127','8x128':'GPU-standard-cell-memory-8x128-physical-v13-20261125','20x64':'GPU-standard-cell-memory-20x64-physical-v4-20261125'};models={};by_master={}
for shape,folder in folders.items():
 C=E/folder;v=C/'routed.v' if (C/'routed.v').exists() else C/'preroute.v';s=v.read_text();names=re.findall(r'(?m)^module\s+(\S+)',s);assert len(names)==1;ports={}
 for m in re.finditer(r'(?m)^\s*(input|output|inout)\s*(\[\s*(-?\d+)\s*:\s*(-?\d+)\s*\]\s*)?(\S+)\s*;',s):
  role,_,hi,lo,name=m.groups();name=parser.clean(name)
  if name in ('VDD','VSS'):continue
  assert role in ('input','output'),(shape,name,role);ports[name]={'direction':role,'width':abs(int(hi)-int(lo))+1 if hi else 1}
 assert set(ports)=={'clk0','clk1','csb0','csb1','addr0','addr1','din0','dout1'},(shape,ports)
 models[shape]={'path':str(v.relative_to(R)),'sha256':sha(v),'master':names[0],'ports':ports,'phase':'exported_gate_view' if v.name=='routed.v' else 'preroute_gate_view'};by_master[names[0]]=models[shape]
source=B/'gpu-used-port-family-mapped.v';raw=source.read_text();binding=json.loads((B/'receipt.json').read_text());digest=sha(source);assert digest==binding['candidate_sha256']
# Widths of vector expressions follow the same bit-order parser as the exact partition proof.
buses={}
for m in re.finditer(r'(?m)^\s*(?:wire|input|output|inout)\s*\[\s*(-?\d+)\s*:\s*(-?\d+)\s*\]\s*(\S+)\s*;',raw):buses[parser.clean(m[3])]=parser.bits(int(m[1]),int(m[2]))
pattern=re.compile(r'(?ms)^[\t ]*(routeb_sc_(?:gpu_)?memory_(?:32x256|8x1024|8x128|20x64))[\t \r\n]+(\S+)[\t \r\n]*\((.*?)\);');counts=collections.Counter();rows=[];bits=0
for m in pattern.finditer(raw):
 master,instance,body=m.groups();expected=by_master[master]['ports'];pins=dict(re.findall(r'\.\s*(\w+)\s*\(([^()]*)\)',body));assert set(pins)-{'VDD','VSS'}==set(expected),(master,instance,set(pins),set(expected))
 for pin,data in expected.items():
  width=len(parser.expression(pins[pin],buses));assert width==data['width'],(instance,pin,width,data);bits+=width
 counts[master]+=1;rows.append({'master':master,'instance':instance,'signal_groups':len(expected),'signal_bit_bindings':sum(p['width'] for p in expected.values())})
assert len(rows)==164 and dict(counts)==binding['macro_counts'];result={'status':'ALL_164_MEMORY_SIGNAL_PORT_NAMES_AND_WIDTHS_MATCH_CANDIDATES','source_sha256':sha(Path(__file__)),'source_netlist_sha256':digest,'connection_parser_sha256':sha(P/'replay_netlist_equivalence.py'),'models':models,'macro_counts':dict(counts),'instances_checked':164,'signal_bit_bindings':bits,'instances':rows,'full_gpu_signoff':False,'scope':'Exact named signal port ABI and expression widths; PG binding, clock timing, functional memory semantics and full-chip PPA remain separately checked.'};out=B/'signal-port-abi-acceptance-20261127.json';assert not out.exists();out.write_text(json.dumps(result,indent=2));print(json.dumps({'status':result['status'],'instances':164,'signal_bit_bindings':bits,'counts':dict(counts)}),flush=True)
