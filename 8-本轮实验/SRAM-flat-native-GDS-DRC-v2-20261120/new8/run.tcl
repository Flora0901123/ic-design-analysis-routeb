drc off
gds warning default
gds read routeb_new_1w1r_8x128.gds
load routeb_new_1w1r_8x128
select top cell
flatten -nolabels routeb_new_1w1r_8x128_flat
load routeb_new_1w1r_8x128_flat
select top cell
expand
drc euclidean on
drc check
drc catchup
drc count total
box values -1000 -1000 300000 300000
puts "ROUTEB_DRC_DETAILS [drc listall why]"
quit -noprompt
