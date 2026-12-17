drc off
gds flatten true
gds flatglob *nmos*
gds flatglob *pmos*
gds flatglob *contact*
gds ordering true
gds read routeb_new_1w1r_8x128_routeb_pbitcell_1w1r.gds
load routeb_new_1w1r_8x128_routeb_pbitcell_1w1r
select top cell
flatten -nolabels routeb_new_1w1r_8x128_routeb_pbitcell_1w1r_flat
load routeb_new_1w1r_8x128_routeb_pbitcell_1w1r_flat
select top cell
drc euclidean on
drc check
drc catchup
drc count total
box values -1000 -1000 300000 300000
puts "ROUTEB_DRC_DETAILS [drc listall why]"
load routeb_new_1w1r_8x128_routeb_pbitcell_1w1r
readspice routeb_new_1w1r_8x128_routeb_pbitcell_1w1r.sp
extract style ngspice(si)
extract unique all
extract all
ext2spice hierarchy on
ext2spice cthresh infinite
ext2spice rthresh infinite
ext2spice renumber off
ext2spice scale off
ext2spice blackbox on
ext2spice subcircuit top on
ext2spice global off
ext2spice format ngspice
ext2spice routeb_new_1w1r_8x128_routeb_pbitcell_1w1r
quit -noprompt
