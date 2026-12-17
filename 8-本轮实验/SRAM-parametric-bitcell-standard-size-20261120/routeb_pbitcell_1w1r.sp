*FIRST LINE IS A COMMENT

* spice ptx X{0} {1} sky130_fd_pr__nfet_01v8 m=1 w=0.84 l=0.15 pd=1.98 ps=1.98 as=0.32u ad=0.32u

* spice ptx X{0} {1} sky130_fd_pr__pfet_01v8 m=1 w=0.42 l=0.15 pd=1.14 ps=1.14 as=0.16u ad=0.16u

* spice ptx X{0} {1} sky130_fd_pr__nfet_01v8 m=1 w=0.63 l=0.15 pd=1.56 ps=1.56 as=0.24u ad=0.24u

.SUBCKT routeb_new_1w1r_8x128_routeb_pbitcell_1w1r
+ bl0 br0 bl1 br1 wl0 wl1 vdd gnd
* INPUT : bl0 
* INPUT : br0 
* OUTPUT: bl1 
* OUTPUT: br1 
* INPUT : wl0 
* INPUT : wl1 
* POWER : vdd 
* GROUND: gnd 
* 0 rw ports, 1 w ports and 1 r ports
Xinverter_nmos_left Q Q_bar gnd gnd sky130_fd_pr__nfet_01v8 m=1 w=0.84u l=0.15u
Xinverter_nmos_right gnd Q Q_bar gnd sky130_fd_pr__nfet_01v8 m=1 w=0.84u l=0.15u
Xinverter_pmos_left Q Q_bar vdd vdd sky130_fd_pr__pfet_01v8 m=1 w=0.42u l=0.15u
Xinverter_pmos_right vdd Q Q_bar vdd sky130_fd_pr__pfet_01v8 m=1 w=0.42u l=0.15u
Xwrite_nmos_left0 bl0 wl0 Q gnd sky130_fd_pr__nfet_01v8 m=1 w=0.63u l=0.15u
Xwrite_nmos_right0 Q_bar wl0 br0 gnd sky130_fd_pr__nfet_01v8 m=1 w=0.63u l=0.15u
Xread_access_nmos_left0 RA_to_R_left0 Q_bar gnd gnd sky130_fd_pr__nfet_01v8 m=1 w=0.84u l=0.15u
Xread_access_nmos_right0 gnd Q RA_to_R_right0 gnd sky130_fd_pr__nfet_01v8 m=1 w=0.84u l=0.15u
Xread_nmos_left0 bl1 wl1 RA_to_R_left0 gnd sky130_fd_pr__nfet_01v8 m=1 w=0.84u l=0.15u
Xread_nmos_right0 RA_to_R_right0 wl1 br1 gnd sky130_fd_pr__nfet_01v8 m=1 w=0.84u l=0.15u
.ENDS routeb_new_1w1r_8x128_routeb_pbitcell_1w1r
