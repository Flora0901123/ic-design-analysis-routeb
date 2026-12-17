from pathlib import Path
import hashlib,json,re
R=Path(__file__).resolve().parents[1];E=R/'8-本轮实验'
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
def module(text,name):
 m=re.search(r'(?m)^module\s+'+re.escape(name)+r'\b.*?\bendmodule\b',text,re.S);assert m,name;return m.group()
def canonical(text):return re.sub(r'\s+','',re.sub(r'//[^\n]*|/\*.*?\*/','',text,flags=re.S))
p=E/'GPU-FMA分组进位候选-20261112/project-physical-fma.v';f=E/'GPU-FMA整机候选构建-v4-20261120/physical-project-fma.v';accept=E/'GPU-FMA完整流水线差分-modes-20261120/independent-acceptance.json';a=json.loads(accept.read_text(encoding='utf-8'));assert a['status']=='INDEPENDENT_FMA_PIPELINE_DIFFERENTIAL_EVIDENCE_VERIFIED' and sha(p)==a['source_sha256'][str(p.relative_to(R)).replace('\\','/')]
pt=p.read_text(encoding='utf-8');ft=f.read_text(encoding='utf-8');names=set(re.findall(r'(?m)^module\s+(\w+)',pt));rows={}
for name in ('VX_fma_unit_rtl','routeb_fma_prefix_add','routeb_fma_accumulate'):
 left=module(pt,name);right=module(ft,'mini_physical_'+name)
 right=re.sub(r'\bmini_physical_('+ '|'.join(map(re.escape,sorted(names,key=len,reverse=True)))+r')\b',lambda m:m[1],right)
 x,y=canonical(left),canonical(right);assert x==y,name;rows[name]={'canonical_sha256':hashlib.sha256(x.encode()).hexdigest(),'identical_after_module_namespace_mapping':True}
state={'status':'PHYSICAL_AND_FUNCTIONAL_FMA_THREE_MODULES_CANONICALLY_IDENTICAL','source_sha256':{str(x.relative_to(R)).replace('\\','/'):sha(x) for x in (p,f,accept)},'auditor_sha256':sha(Path(__file__)),'modules':rows,'scope':'Arithmetic module source identity only; full LLM, macro timing semantics and PPA require separate evidence','full_gpu_signoff':False};out=E/'GPU-FMA-physical-functional-source-identity-20261127.json';assert not out.exists();out.write_text(json.dumps(state,indent=2,ensure_ascii=False),encoding='utf-8');print(state['status'])
