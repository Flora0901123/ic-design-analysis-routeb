from pathlib import Path
R=Path(__file__).resolve().parents[1];A=R/'7-审计与验收';s=(A/'verify_onehot_independent_clocks_v2_20261125.py').read_text().replace('GPU-onehot-memory-independent-clocks-v2-20261125','GPU-onehot-memory-independent-clocks-v3-20261125');s=s.replace("'-o','sim.vvp',str(ref)","'-o','sim.vvp',str(C/'timescale.v'),str(ref)");(A/'verify_onehot_independent_clocks_v3_20261125.py').write_text(s)
for shape,old,new in [('32x256','v2','v3'),('8x1024','v1','v1')]:
 s=(A/f'harden_onehot_{shape}_v2_20261125.py').read_text().replace(f'{shape}-physical-{old}-20261125',f'{shape}-physical-{new}-20261125')
 # Both constant rails become physical, locally driven signal nets via real tie cells.
 s=s.replace('read_sdc constraint.sdc','repair_tie_fanout -separation 10 sky130_fd_sc_hd__conb_1/HI\nrepair_tie_fanout -separation 10 sky130_fd_sc_hd__conb_1/LO\nread_sdc constraint.sdc')
 (A/f'harden_onehot_{shape}_v3_20261125.py').write_text(s)
