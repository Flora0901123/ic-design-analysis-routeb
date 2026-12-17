from pathlib import Path
import re,json,hashlib

def sha(path):return hashlib.sha256(Path(path).read_bytes()).hexdigest()
def definitions(text):
 text=re.sub(r'\r?\n\+\s*',' ',text)
 defs={}
 for m in re.finditer(r'(?ims)^\.subckt\s+(\S+)\s+([^\n]+)\n(.*?)^\.ends[^\n]*',text):
  name,ports,body=m[1],m[2].split(),m[3]
  lines=[' '.join(line.split()) for line in body.splitlines() if line.strip() and not line.lstrip().startswith('*')]
  row=(ports,lines)
  assert name not in defs or defs[name]==row,('Nonidentical duplicate CDL definition',name)
  defs[name]=row
 return defs

def build_reference(top,physical_cdls,standard_cdl,dest):
 pool={};origins={}
 for path in physical_cdls:
  for name,row in definitions(Path(path).read_text()).items():
   assert name not in pool or pool[name]==row,('Conflicting physical CDL definitions',name)
   pool[name]=row;origins.setdefault(name,[]).append(str(path))
 standard=definitions(Path(standard_cdl).read_text());assert top in pool
 needed=set();pending=[top];output=[];records={};empty=[];mos_count=0
 while pending:
  name=pending.pop()
  if name in needed:continue
  needed.add(name)
  if name in pool:
   ports,lines=pool[name];assert lines,('Empty physical macro reference forbidden',name)
   for line in lines:
    tokens=line.split();assert tokens[0][0].upper()=='X' and '=' not in tokens[-1],('Unsupported physical CDL statement',name,line)
    master=tokens[-1];assert master in pool or master in standard,('Unresolved physical master',name,master)
    expected=(pool.get(master) or standard[master])[0];assert len(tokens)-2==len(expected),('Hierarchical instance port-count mismatch',name,master)
    pending.append(master)
   kind='physical_hierarchy';converted=lines
  else:
   assert name in standard and name.startswith('sky130_fd_sc_hd__'),name
   ports,lines=standard[name];kind='official_standard_cell_transistors';converted=[]
   for line in lines:
    t=line.split();assert t[0][0].upper()=='M' and len(t)>=8,(name,line)
    params=dict(x.split('=',1) for x in t[6:] if '=' in x);assert float(params.get('mult','1'))==1
    model=t[5];assert model in ('nfet_01v8','pfet_01v8_hvt'),model
    converted.append('X'+t[0]+' '+' '.join(t[1:5])+' sky130_fd_pr__'+model+' w='+params['w']+'u l='+params['l']+'u m='+params.get('m','1'));mos_count+=1
   if not converted:empty.append(name)
  block='.subckt '+name+' '+' '.join(ports)+'\n'+'\n'.join(converted)+'\n.ends '+name
  output.append(block);records[name]={'kind':kind,'port_count':len(ports),'records':len(converted),'definition_sha256':hashlib.sha256(block.encode()).hexdigest()}
 assert mos_count>100 and len(needed)>4
 dest=Path(dest);assert not dest.exists();dest.write_text('\n\n'.join(output)+'\n')
 return {'status':'COMPLETE_RECURSIVE_HIERARCHICAL_REFERENCE_BUILT_REQUIRES_LVS','top':top,'source_physical_cdls':{str(p):sha(p) for p in physical_cdls},'standard_cdl_sha256':sha(standard_cdl),'source_sha256':sha(Path(__file__)),'reference_sha256':sha(dest),'definitions':records,'mos_definition_records':mos_count,'official_empty_standard_definitions':sorted(empty),'unresolved_references':0,'macro_blackboxes':0,'full_gpu_signoff':False,'conversion':'Official PDK nfet/pfet models fully qualified, W/L micron units suffixed u, multiplicity m preserved, mult asserted 1; unchanged node and instance port order. Official empty standard-cell definitions recorded explicitly.'}

if __name__=='__main__':
 import os,sys,subprocess,shutil
 R=Path(__file__).resolve().parents[1];A=R/'7-审计与验收';E=R/'8-本轮实验';O=E/'GPU-hierarchical-complete-reference-method-20261128';O.mkdir(exist_ok=False);sys.path.insert(0,str(A));from qualification_resource_guard import prepare,join
 prepare();join();os.nice(10);witness=E/'GPU-nested-macro-hierarchical-lvs-method-v3-20261127';original=json.loads((witness/'status.json').read_text());assert original['status']=='NESTED_MACRO_HIERARCHICAL_TRANSISTOR_LVS_METHOD_PASS'
 pdk=R/'9-GPU复现/downloads/openram-b2b069c/pdk';standard=pdk/'sky130A/libs.ref/sky130_fd_sc_hd/cdl/sky130_fd_sc_hd.cdl';top='routeb_nested_memory_lvs_witness';report=build_reference(top,[witness/'physical.cdl'],standard,O/'reference-complete.spice');shutil.copyfile(witness/(top+'.spice'),O/'extracted.spice');shutil.copyfile(witness/'setup.tcl',O/'setup.tcl');assert sha(O/'setup.tcl')==original['setup_sha256']
 meta=json.loads((E/'GPU-physical-acceptance-20261114/8x128-v3-native-lvs/inputs.json').read_text());netgen=Path(next(x for x in meta['tools'] if x.endswith('/netgen')));assert sha(netgen)==meta['tools'][str(netgen)]
 reference=(O/'reference-complete.spice').read_text();bad=re.sub(r'(?i)\bw=([0-9.e+-]+)u',lambda m:'w='+str(float(m[1])*2)+'u',reference);assert bad!=reference;(O/'width-negative.spice').write_text(bad)
 m=re.search(r'(?ims)^\.subckt '+re.escape(top)+r'\s+[^\n]+\n(.*?)^\.ends',reference);assert m and 'XM0 ' in m[1];body=m[1];badbody=re.sub(r'\bclk1\b','clk0',body);assert badbody!=body;(O/'clock-short-negative.spice').write_text(reference[:m.start(1)]+badbody+reference[m.end(1):])
 tests={}
 for tag,file in (('positive','reference-complete.spice'),('width-negative','width-negative.spice'),('clock-short-negative','clock-short-negative.spice')):
  script=f'lvs {{extracted.spice {top}}} {{{file} {top}}} setup.tcl {tag}.report -full -json\nquit\n';(O/(tag+'.tcl')).write_text(script)
  with (O/(tag+'.log')).open('xb') as log:p=subprocess.run([str(netgen),'-batch','source',tag+'.tcl'],cwd=O,stdout=log,stderr=subprocess.STDOUT,timeout=600)
  raw=(O/(tag+'.report')).read_text();con=[line.strip() for line in raw.splitlines() if 'Final result:' in line];props='The following cells had property errors:' in raw;passed=p.returncode==0 and con==['Final result: Circuits match uniquely.'] and not props;tests[tag]={'exit_code':p.returncode,'conclusion':con,'property_errors':props,'strict_pass':passed,'report_sha256':sha(O/(tag+'.report'))};assert p.returncode==0 and bool(con) and (passed if tag=='positive' else not passed),(tag,tests[tag])
 report.update(status='RECURSIVE_CDL_REFERENCE_REAL_NESTED_LVS_AND_NEGATIVES_PASS',tests=tests,extracted_sha256=sha(O/'extracted.spice'),setup_sha256=sha(O/'setup.tcl'),scope='Real previously qualified nested macro witness only; recursive definitions and all port arities checked, positive unique match without property errors, width and clock-short negatives rejected. Whole-chip LVS remains mandatory.');(O/'status.json').write_text(json.dumps(report,indent=2));print(json.dumps({'status':report['status'],'definitions':len(report['definitions']),'mos_definition_records':report['mos_definition_records'],'tests':tests}),flush=True)
