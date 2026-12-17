from pathlib import Path
import hashlib,re,collections,json

def sha(p):return hashlib.sha256(Path(p).read_bytes()).hexdigest()
def build_support(netlists,standard_liberty,standard_lef,standard_cdl,dest):
 from build_complete_hierarchical_cdl_reference_20261128 import definitions
 defs=definitions(Path(standard_cdl).read_text());lib=Path(standard_liberty).read_text();available=set(re.findall(r'\bcell\s*\(\s*"?([^"\s)]+)',lib));lef=Path(standard_lef).read_text();masters={m[1]:m[2] for m in re.finditer(r'(?ms)^MACRO\s+(\S+)\s*\n(.*?)^END\s+\1\s*$',lef)};unknown=collections.Counter();connections={}
 for path in netlists:
  text=Path(path).read_text()
  for m in re.finditer(r'(?ms)^\s*(sky130_fd_sc_hd__\w+)\s+\S+\s*\((.*?)\);',text):
   name=m[1]
   if name in available:continue
   unknown[name]+=1;connections.setdefault(name,set()).update(re.findall(r'\.(\w+)\s*\(',m[2]))
 output=[];records={};pg={'VGND','VNB','VPB','VPWR'}
 for name,count in sorted(unknown.items()):
  assert name in defs and name in masters,('Missing physical master source',name)
  ports,body=defs[name];assert not body and bool(ports) and set(ports)<=pg,('Refuse timing placeholder for nonempty or signal-bearing master',name)
  text=masters[name];cls=re.search(r'\bCLASS\s+([^;]+);',text);assert cls and cls[1].strip() in ('CORE SPACER','CORE WELLTAP'),('Not filler or well tap',name)
  pins={m[1]:m[2] for m in re.finditer(r'(?ms)^\s*PIN\s+(\S+)\s*\n(.*?)^\s*END\s+\1\s*$',text)};assert set(pins)==set(ports) and connections[name]<=set(ports),(name,pins.keys(),connections[name])
  for pin,bodytext in pins.items():assert re.search(r'\bUSE\s+(POWER|GROUND)\s*;',bodytext),(name,pin)
  output.append('module '+name+' ('+', '.join(ports)+');\n'+'\n'.join(' inout '+pin+';' for pin in ports)+'\nendmodule\n');records[name]={'instance_count':count,'cdl_empty':True,'lef_class':cls[1].strip(),'all_ports_power_ground':True,'port_order':ports}
 dest=Path(dest);assert not dest.exists();dest.write_text('\n'.join(output));return {'status':'EXPLICIT_OFFICIAL_PHYSICAL_ONLY_STA_DECLARATIONS_BUILT','source_sha256':sha(Path(__file__)),'routed_netlists_sha256':{str(p):sha(p) for p in netlists},'standard_liberty_sha256':sha(standard_liberty),'standard_lef_sha256':sha(standard_lef),'standard_cdl_sha256':sha(standard_cdl),'support_verilog_sha256':sha(dest),'masters':records,'scope':'STA declarations only for real official empty-CDL filler and well-tap cells with no signal ports; no logic model substitution, no manufacturing netlist/GDS change, no power claim.'}
