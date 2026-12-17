drc off
gds warning default
gds read sky130_fd_bd_sram__openram_dp_cell.gds
load sky130_fd_bd_sram__openram_dp_cell
select top cell
flatten -nolabels sky130_fd_bd_sram__openram_dp_cell_flat
load sky130_fd_bd_sram__openram_dp_cell_flat
select top cell
expand
drc euclidean on
drc check
drc catchup
drc count total
box values -1000 -1000 300000 300000
puts "ROUTEB_DRC_DETAILS [drc listall why]"
quit -noprompt
