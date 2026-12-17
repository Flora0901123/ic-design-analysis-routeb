drc off
gds read input.gds
load routeb_nested_memory_lvs_witness
select top cell
expand
drc euclidean on
drc check
drc catchup
drc count total
puts ROUTEB_HIERARCHICAL_NATIVE_DRC_COMPLETE
quit -noprompt
