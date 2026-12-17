drc off
gds warning default
gds read sky130_sram_1kbyte_1rw1r_8x1024_8.gds
load sky130_sram_1kbyte_1rw1r_8x1024_8
select top cell
flatten -nolabels sky130_sram_1kbyte_1rw1r_8x1024_8_flat
load sky130_sram_1kbyte_1rw1r_8x1024_8_flat
select top cell
expand
drc euclidean on
drc check
drc catchup
drc count total
box values -1000 -1000 300000 300000
puts "ROUTEB_DRC_DETAILS [drc listall why]"
quit -noprompt
