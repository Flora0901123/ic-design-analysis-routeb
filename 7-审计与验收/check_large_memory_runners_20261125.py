from pathlib import Path
import py_compile
R=Path(__file__).resolve().parents[1]
for shape in ('32x256','8x1024'):
 p=R/f'7-审计与验收/harden_onehot_{shape}_20261125.py';s=p.read_text();s=s.replace('lappend loads [list [expr {[$bb yMin]*100000+[$bb xMin]}] [$it getName {/}]]','lappend loads [list [expr {[$bb yMin]*100000+[$bb xMin]}] [$it getName {/}] [expr {double([$bb xMin])/$dbu}] [expr {double([$bb yMin])/$dbu}]]');s=s.replace('set box [[[$block findITerm $pin] getInst] getBBox]\n    set sumx [expr {$sumx+double([$box xMin])/$dbu}]\n    set sumy [expr {$sumy+double([$box yMin])/$dbu}]','set sumx [expr {$sumx+[lindex $pair 2]}]\n    set sumy [expr {$sumy+[lindex $pair 3]}]');p.write_text(s);py_compile.compile(str(p),doraise=True)
print('Runner Python syntax verified')
