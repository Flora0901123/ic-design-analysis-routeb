drc off
gds read input.gds
load routeb_parent_paint_only
select top cell
expand
drc euclidean on
drc check
drc catchup
drc count total
puts ROUTEB_HIERARCHICAL_NATIVE_DRC_COMPLETE
quit -noprompt
