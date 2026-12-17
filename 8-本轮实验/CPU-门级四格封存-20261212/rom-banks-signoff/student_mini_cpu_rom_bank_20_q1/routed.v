module student_mini_cpu_rom_bank_20_q1 (sys_clk,
    address,
    data);
 input sys_clk;
 input [6:0] address;
 output [31:0] data;

 wire _001_;
 wire _002_;
 wire _003_;
 wire _004_;
 wire _005_;
 wire _006_;
 wire _007_;
 wire _008_;
 wire _009_;
 wire _010_;
 wire _011_;
 wire _012_;
 wire _013_;
 wire _014_;
 wire _015_;
 wire _016_;
 wire _017_;
 wire _018_;
 wire _019_;
 wire _020_;
 wire _021_;
 wire _022_;
 wire _023_;
 wire _024_;
 wire _025_;
 wire _026_;
 wire _027_;
 wire _028_;
 wire _029_;
 wire _030_;
 wire _031_;
 wire _032_;
 wire _033_;
 wire _034_;
 wire _035_;
 wire _036_;
 wire _037_;
 wire _038_;
 wire _039_;
 wire _040_;
 wire _041_;
 wire _042_;
 wire _043_;
 wire _044_;
 wire _045_;
 wire _046_;
 wire _047_;
 wire _048_;
 wire _049_;
 wire _050_;
 wire _051_;
 wire _052_;
 wire _053_;
 wire _054_;
 wire _055_;
 wire _056_;
 wire _057_;
 wire _058_;
 wire _059_;
 wire _060_;
 wire _061_;
 wire _062_;
 wire _063_;
 wire _064_;
 wire _065_;
 wire _066_;
 wire _067_;
 wire _068_;
 wire _069_;
 wire _070_;
 wire _071_;
 wire _072_;
 wire _073_;
 wire _074_;
 wire _075_;
 wire _076_;
 wire _077_;
 wire _078_;
 wire _079_;
 wire _080_;
 wire _081_;
 wire _082_;
 wire _083_;
 wire _084_;
 wire _085_;
 wire _086_;
 wire _087_;
 wire _088_;
 wire _089_;
 wire _090_;
 wire _091_;
 wire _092_;
 wire _093_;
 wire _094_;
 wire _095_;
 wire _096_;
 wire _097_;
 wire _098_;
 wire _099_;
 wire _100_;
 wire _101_;
 wire _102_;
 wire _103_;
 wire _104_;
 wire _105_;
 wire _106_;
 wire _107_;
 wire _108_;
 wire _109_;
 wire _110_;
 wire _111_;
 wire _112_;
 wire _113_;
 wire _114_;
 wire _115_;
 wire _116_;
 wire _117_;
 wire _118_;
 wire _119_;
 wire _120_;
 wire _121_;
 wire _122_;
 wire _123_;
 wire _124_;
 wire _125_;
 wire _126_;
 wire _127_;
 wire _128_;
 wire _129_;
 wire _130_;
 wire _131_;
 wire _132_;
 wire _133_;
 wire _134_;
 wire _135_;
 wire _136_;
 wire _137_;
 wire _138_;
 wire _139_;
 wire _140_;
 wire _141_;
 wire _142_;
 wire _143_;
 wire _144_;
 wire _145_;
 wire _146_;
 wire _147_;
 wire _148_;
 wire _149_;
 wire _150_;
 wire _151_;
 wire _152_;
 wire _153_;
 wire _154_;
 wire _155_;
 wire _156_;
 wire _157_;
 wire _158_;
 wire _159_;
 wire _160_;
 wire _161_;
 wire _162_;
 wire _163_;
 wire _164_;
 wire _165_;
 wire _166_;
 wire _167_;
 wire _168_;
 wire _169_;
 wire _170_;
 wire _171_;
 wire _172_;
 wire _173_;
 wire _174_;
 wire _175_;
 wire _176_;
 wire _177_;
 wire _178_;
 wire _179_;
 wire _180_;
 wire _181_;
 wire _182_;
 wire _183_;
 wire _184_;
 wire _185_;
 wire _186_;
 wire _187_;
 wire _188_;
 wire _189_;
 wire _190_;
 wire _191_;
 wire _192_;
 wire _193_;
 wire _194_;
 wire _195_;
 wire _196_;
 wire _197_;
 wire _198_;
 wire _199_;
 wire _200_;
 wire _201_;
 wire _202_;
 wire _203_;
 wire _204_;
 wire _205_;
 wire _206_;
 wire _207_;
 wire _208_;
 wire _209_;
 wire _210_;
 wire _211_;
 wire _212_;
 wire _213_;
 wire _214_;
 wire _215_;
 wire _216_;
 wire _217_;
 wire _218_;
 wire _219_;
 wire _220_;
 wire _221_;
 wire _222_;
 wire _223_;
 wire _224_;
 wire _225_;
 wire _226_;
 wire _227_;
 wire _228_;
 wire _229_;
 wire _230_;
 wire _231_;
 wire _232_;
 wire _233_;
 wire _234_;
 wire _235_;
 wire _236_;
 wire _237_;
 wire _238_;
 wire _239_;
 wire _240_;
 wire _241_;
 wire _242_;
 wire _243_;
 wire _244_;
 wire _245_;
 wire _246_;
 wire _247_;
 wire _248_;
 wire _249_;
 wire _250_;
 wire _251_;
 wire _252_;
 wire _253_;
 wire _254_;
 wire _255_;
 wire _256_;
 wire _257_;
 wire _258_;
 wire _259_;
 wire _260_;
 wire VDD;
 wire VSS;
 wire net1;
 wire net2;
 wire net3;
 wire net4;
 wire net5;
 wire net6;
 wire net7;
 wire net8;
 wire net9;
 wire net10;
 wire net11;
 wire net12;
 wire net13;
 wire net14;
 wire clknet_0_sys_clk;
 wire clknet_2_0__leaf_sys_clk;
 wire clknet_2_1__leaf_sys_clk;
 wire clknet_2_2__leaf_sys_clk;
 wire clknet_2_3__leaf_sys_clk;
 wire [29:0] _000_;

 sky130_fd_sc_hd__clkinv_1 _261_ (.A(net3),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_204_));
 sky130_fd_sc_hd__clkinv_1 _262_ (.A(net8),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_205_));
 sky130_fd_sc_hd__clkinv_1 _263_ (.A(net13),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_206_));
 sky130_fd_sc_hd__nor2_1 _264_ (.A(net3),
    .B(net4),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_207_));
 sky130_fd_sc_hd__lpflow_isobufsrc_1 _265_ (.A(net13),
    .SLEEP(net14),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_208_));
 sky130_fd_sc_hd__nand2b_1 _266_ (.A_N(net14),
    .B(net13),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_209_));
 sky130_fd_sc_hd__and2_0 _267_ (.A(net12),
    .B(_208_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_210_));
 sky130_fd_sc_hd__nand3b_1 _268_ (.A_N(net14),
    .B(net13),
    .C(net12),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_211_));
 sky130_fd_sc_hd__nor2_1 _269_ (.A(net1),
    .B(_211_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_212_));
 sky130_fd_sc_hd__nand2_1 _270_ (.A(net14),
    .B(net13),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_213_));
 sky130_fd_sc_hd__a21oi_1 _271_ (.A1(net14),
    .A2(net13),
    .B1(net11),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_214_));
 sky130_fd_sc_hd__and3_1 _272_ (.A(net14),
    .B(net13),
    .C(net11),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_215_));
 sky130_fd_sc_hd__nand3_1 _273_ (.A(net14),
    .B(net13),
    .C(net12),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_216_));
 sky130_fd_sc_hd__nor3_1 _274_ (.A(net8),
    .B(_214_),
    .C(_215_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_217_));
 sky130_fd_sc_hd__o21ai_0 _275_ (.A1(_212_),
    .A2(_217_),
    .B1(_207_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_218_));
 sky130_fd_sc_hd__nor2_1 _276_ (.A(net2),
    .B(_218_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_007_));
 sky130_fd_sc_hd__and2_0 _277_ (.A(net3),
    .B(net2),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_219_));
 sky130_fd_sc_hd__a21oi_1 _278_ (.A1(net6),
    .A2(net9),
    .B1(_209_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_220_));
 sky130_fd_sc_hd__a21o_1 _279_ (.A1(_219_),
    .A2(_220_),
    .B1(_007_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_000_[0]));
 sky130_fd_sc_hd__nand2b_1 _280_ (.A_N(net11),
    .B(net14),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_221_));
 sky130_fd_sc_hd__lpflow_isobufsrc_1 _281_ (.A(net14),
    .SLEEP(address[1]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_222_));
 sky130_fd_sc_hd__nand2_1 _282_ (.A(net12),
    .B(_222_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_223_));
 sky130_fd_sc_hd__a21oi_1 _283_ (.A1(_221_),
    .A2(_223_),
    .B1(net9),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_224_));
 sky130_fd_sc_hd__o21ai_0 _284_ (.A1(_212_),
    .A2(_224_),
    .B1(_207_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_225_));
 sky130_fd_sc_hd__nor2_1 _285_ (.A(net9),
    .B(net12),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_226_));
 sky130_fd_sc_hd__nor3_1 _286_ (.A(net6),
    .B(net9),
    .C(net12),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_227_));
 sky130_fd_sc_hd__nand2_1 _287_ (.A(_204_),
    .B(net2),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_228_));
 sky130_fd_sc_hd__o32ai_1 _288_ (.A1(_209_),
    .A2(_227_),
    .A3(_228_),
    .B1(_225_),
    .B2(net2),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[1]));
 sky130_fd_sc_hd__nand2_1 _289_ (.A(net11),
    .B(_209_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_229_));
 sky130_fd_sc_hd__a21oi_1 _290_ (.A1(net14),
    .A2(net11),
    .B1(_206_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_230_));
 sky130_fd_sc_hd__nor2_1 _291_ (.A(net9),
    .B(_230_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_231_));
 sky130_fd_sc_hd__nand2_1 _292_ (.A(net9),
    .B(_211_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_232_));
 sky130_fd_sc_hd__nand2_1 _293_ (.A(_207_),
    .B(_232_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_233_));
 sky130_fd_sc_hd__nor2_1 _294_ (.A(_231_),
    .B(_233_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_234_));
 sky130_fd_sc_hd__nor2_1 _295_ (.A(net14),
    .B(address[1]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_235_));
 sky130_fd_sc_hd__lpflow_inputiso1p_1 _296_ (.A(net14),
    .SLEEP(address[1]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_236_));
 sky130_fd_sc_hd__xor2_1 _297_ (.A(net14),
    .B(address[1]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_237_));
 sky130_fd_sc_hd__xnor2_1 _298_ (.A(net14),
    .B(address[1]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_238_));
 sky130_fd_sc_hd__lpflow_inputiso1p_1 _299_ (.A(net12),
    .SLEEP(_237_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_239_));
 sky130_fd_sc_hd__a21oi_1 _300_ (.A1(_223_),
    .A2(_239_),
    .B1(net9),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_240_));
 sky130_fd_sc_hd__nor2_1 _301_ (.A(net1),
    .B(_208_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_241_));
 sky130_fd_sc_hd__nand2_1 _302_ (.A(net13),
    .B(net11),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_242_));
 sky130_fd_sc_hd__xnor2_1 _303_ (.A(address[1]),
    .B(net12),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_243_));
 sky130_fd_sc_hd__nand3_1 _304_ (.A(net9),
    .B(_209_),
    .C(_243_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_244_));
 sky130_fd_sc_hd__nand2_1 _305_ (.A(net6),
    .B(_244_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_245_));
 sky130_fd_sc_hd__lpflow_inputiso1p_1 _306_ (.A(_240_),
    .SLEEP(_245_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_246_));
 sky130_fd_sc_hd__o21bai_1 _307_ (.A1(net1),
    .A2(_229_),
    .B1_N(net4),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_247_));
 sky130_fd_sc_hd__a31oi_1 _308_ (.A1(net3),
    .A2(_246_),
    .A3(_247_),
    .B1(_234_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_248_));
 sky130_fd_sc_hd__nor2_1 _309_ (.A(net9),
    .B(_216_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_249_));
 sky130_fd_sc_hd__nand2_1 _310_ (.A(net6),
    .B(_236_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_250_));
 sky130_fd_sc_hd__nor2_1 _311_ (.A(net1),
    .B(_237_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_251_));
 sky130_fd_sc_hd__nor2_1 _312_ (.A(net8),
    .B(net13),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_252_));
 sky130_fd_sc_hd__o32ai_1 _313_ (.A1(net6),
    .A2(_251_),
    .A3(_252_),
    .B1(_249_),
    .B2(_250_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_253_));
 sky130_fd_sc_hd__lpflow_inputiso1p_1 _314_ (.A(net11),
    .SLEEP(_222_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_254_));
 sky130_fd_sc_hd__nand2b_1 _315_ (.A_N(net14),
    .B(net11),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_255_));
 sky130_fd_sc_hd__nand2_1 _316_ (.A(_254_),
    .B(_255_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_256_));
 sky130_fd_sc_hd__a21oi_1 _317_ (.A1(_254_),
    .A2(_255_),
    .B1(net9),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_257_));
 sky130_fd_sc_hd__nor3_1 _318_ (.A(net1),
    .B(net13),
    .C(net11),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_258_));
 sky130_fd_sc_hd__nand2b_1 _319_ (.A_N(_258_),
    .B(net6),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_259_));
 sky130_fd_sc_hd__nand2_1 _320_ (.A(net9),
    .B(_243_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_260_));
 sky130_fd_sc_hd__o21ai_0 _321_ (.A1(address[0]),
    .A2(net12),
    .B1(_252_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_010_));
 sky130_fd_sc_hd__nand2_1 _322_ (.A(_260_),
    .B(_010_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_011_));
 sky130_fd_sc_hd__o221ai_1 _323_ (.A1(_257_),
    .A2(_259_),
    .B1(_011_),
    .B2(net6),
    .C1(_219_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_012_));
 sky130_fd_sc_hd__o221ai_1 _324_ (.A1(net2),
    .A2(_248_),
    .B1(_253_),
    .B2(_228_),
    .C1(_012_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[2]));
 sky130_fd_sc_hd__nor2_1 _325_ (.A(net8),
    .B(_215_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_013_));
 sky130_fd_sc_hd__a22o_1 _326_ (.A1(net8),
    .A2(_256_),
    .B1(_013_),
    .B2(_221_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_014_));
 sky130_fd_sc_hd__nor3_1 _327_ (.A(net1),
    .B(net11),
    .C(_209_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_015_));
 sky130_fd_sc_hd__o21ai_0 _328_ (.A1(net4),
    .A2(_015_),
    .B1(net3),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_016_));
 sky130_fd_sc_hd__a21oi_1 _329_ (.A1(net4),
    .A2(_014_),
    .B1(_016_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_017_));
 sky130_fd_sc_hd__and2_0 _330_ (.A(net12),
    .B(_238_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_018_));
 sky130_fd_sc_hd__nand2_1 _331_ (.A(net12),
    .B(_238_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_019_));
 sky130_fd_sc_hd__o21ai_0 _332_ (.A1(net12),
    .A2(_235_),
    .B1(_019_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_020_));
 sky130_fd_sc_hd__a21oi_1 _333_ (.A1(net1),
    .A2(_020_),
    .B1(_233_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_021_));
 sky130_fd_sc_hd__nor2_1 _334_ (.A(net2),
    .B(_021_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_022_));
 sky130_fd_sc_hd__a21oi_1 _335_ (.A1(_221_),
    .A2(_019_),
    .B1(net9),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_023_));
 sky130_fd_sc_hd__nor2_1 _336_ (.A(net1),
    .B(address[1]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_024_));
 sky130_fd_sc_hd__nand2_1 _337_ (.A(net8),
    .B(_206_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_025_));
 sky130_fd_sc_hd__o21ai_0 _338_ (.A1(_023_),
    .A2(_024_),
    .B1(_207_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_026_));
 sky130_fd_sc_hd__a31oi_1 _339_ (.A1(net9),
    .A2(address[0]),
    .A3(address[1]),
    .B1(net6),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_027_));
 sky130_fd_sc_hd__or3_1 _340_ (.A(net14),
    .B(net13),
    .C(net11),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_028_));
 sky130_fd_sc_hd__o211ai_1 _341_ (.A1(net9),
    .A2(_236_),
    .B1(_027_),
    .C1(_028_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_029_));
 sky130_fd_sc_hd__nor2_1 _342_ (.A(net11),
    .B(_208_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_030_));
 sky130_fd_sc_hd__nor3_1 _343_ (.A(net9),
    .B(net12),
    .C(_208_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_031_));
 sky130_fd_sc_hd__o211ai_1 _344_ (.A1(_259_),
    .A2(_031_),
    .B1(_029_),
    .C1(net3),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_032_));
 sky130_fd_sc_hd__lpflow_isobufsrc_1 _345_ (.A(net4),
    .SLEEP(net3),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_033_));
 sky130_fd_sc_hd__o21ai_0 _346_ (.A1(_231_),
    .A2(_241_),
    .B1(_033_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_034_));
 sky130_fd_sc_hd__nand4_1 _347_ (.A(net2),
    .B(_026_),
    .C(_032_),
    .D(_034_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_035_));
 sky130_fd_sc_hd__o31a_1 _348_ (.A1(net2),
    .A2(_017_),
    .A3(_021_),
    .B1(_035_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_000_[3]));
 sky130_fd_sc_hd__nor2_1 _349_ (.A(net8),
    .B(net14),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_036_));
 sky130_fd_sc_hd__o22ai_1 _350_ (.A1(net9),
    .A2(address[0]),
    .B1(_222_),
    .B2(_232_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_037_));
 sky130_fd_sc_hd__nor3_1 _351_ (.A(net9),
    .B(net12),
    .C(_237_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_038_));
 sky130_fd_sc_hd__o221ai_1 _352_ (.A1(net6),
    .A2(_037_),
    .B1(_038_),
    .B2(_245_),
    .C1(net3),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_039_));
 sky130_fd_sc_hd__and2_0 _353_ (.A(_223_),
    .B(_254_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_040_));
 sky130_fd_sc_hd__nor2_1 _354_ (.A(net9),
    .B(_040_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_041_));
 sky130_fd_sc_hd__nor2_1 _355_ (.A(_212_),
    .B(_041_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_042_));
 sky130_fd_sc_hd__nand2_1 _356_ (.A(net12),
    .B(_213_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_043_));
 sky130_fd_sc_hd__nor2_1 _357_ (.A(net9),
    .B(_043_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_044_));
 sky130_fd_sc_hd__nand2_1 _358_ (.A(net6),
    .B(_044_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_045_));
 sky130_fd_sc_hd__mux4_2 _359_ (.A0(_211_),
    .A1(_040_),
    .A2(address[0]),
    .A3(_043_),
    .S0(net1),
    .S1(net6),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_046_));
 sky130_fd_sc_hd__o21a_1 _360_ (.A1(net3),
    .A2(_046_),
    .B1(_039_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_047_));
 sky130_fd_sc_hd__a21oi_1 _361_ (.A1(_216_),
    .A2(_236_),
    .B1(net9),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_048_));
 sky130_fd_sc_hd__nor4b_1 _362_ (.A(net7),
    .B(_236_),
    .C(net9),
    .D_N(net12),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_049_));
 sky130_fd_sc_hd__o21ai_0 _363_ (.A1(net12),
    .A2(_213_),
    .B1(_236_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_050_));
 sky130_fd_sc_hd__a221oi_1 _364_ (.A1(net7),
    .A2(_048_),
    .B1(_050_),
    .B2(net10),
    .C1(_049_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_051_));
 sky130_fd_sc_hd__nor2_1 _365_ (.A(_228_),
    .B(_051_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_052_));
 sky130_fd_sc_hd__lpflow_isobufsrc_1 _366_ (.A(_222_),
    .SLEEP(net12),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_053_));
 sky130_fd_sc_hd__o21ai_0 _367_ (.A1(_018_),
    .A2(_053_),
    .B1(net10),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_054_));
 sky130_fd_sc_hd__nand2_1 _368_ (.A(net1),
    .B(_050_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_055_));
 sky130_fd_sc_hd__nand2_1 _369_ (.A(net7),
    .B(_055_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_056_));
 sky130_fd_sc_hd__nor2_1 _370_ (.A(net7),
    .B(_048_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_057_));
 sky130_fd_sc_hd__nand2_1 _371_ (.A(_054_),
    .B(_057_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_058_));
 sky130_fd_sc_hd__a31oi_1 _372_ (.A1(_219_),
    .A2(_056_),
    .A3(_058_),
    .B1(_052_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_059_));
 sky130_fd_sc_hd__o21ai_0 _373_ (.A1(net2),
    .A2(_047_),
    .B1(_059_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[4]));
 sky130_fd_sc_hd__o21ai_0 _374_ (.A1(net1),
    .A2(_211_),
    .B1(_055_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_060_));
 sky130_fd_sc_hd__a22o_1 _375_ (.A1(net10),
    .A2(_215_),
    .B1(_221_),
    .B2(_252_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_061_));
 sky130_fd_sc_hd__nand2_1 _376_ (.A(net7),
    .B(_061_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_062_));
 sky130_fd_sc_hd__nor2_1 _377_ (.A(net10),
    .B(_238_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_063_));
 sky130_fd_sc_hd__a21oi_1 _378_ (.A1(net10),
    .A2(address[0]),
    .B1(_063_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_064_));
 sky130_fd_sc_hd__o21ai_0 _379_ (.A1(net7),
    .A2(_064_),
    .B1(_062_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_065_));
 sky130_fd_sc_hd__a21o_1 _380_ (.A1(net10),
    .A2(_237_),
    .B1(_044_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_066_));
 sky130_fd_sc_hd__a222oi_1 _381_ (.A1(_207_),
    .A2(_060_),
    .B1(_066_),
    .B2(_033_),
    .C1(_065_),
    .C2(address[5]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_067_));
 sky130_fd_sc_hd__nand2_1 _382_ (.A(net14),
    .B(net11),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_068_));
 sky130_fd_sc_hd__nor2_1 _383_ (.A(net8),
    .B(_208_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_069_));
 sky130_fd_sc_hd__nand2_1 _384_ (.A(_068_),
    .B(_069_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_070_));
 sky130_fd_sc_hd__a21oi_1 _385_ (.A1(_054_),
    .A2(_070_),
    .B1(net5),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_071_));
 sky130_fd_sc_hd__o21ai_0 _386_ (.A1(net14),
    .A2(net13),
    .B1(net11),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_072_));
 sky130_fd_sc_hd__a31oi_1 _387_ (.A1(net7),
    .A2(_254_),
    .A3(_072_),
    .B1(_071_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_073_));
 sky130_fd_sc_hd__nor2_1 _388_ (.A(net1),
    .B(_221_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_074_));
 sky130_fd_sc_hd__o21a_1 _389_ (.A1(_240_),
    .A2(_074_),
    .B1(net7),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_075_));
 sky130_fd_sc_hd__o21ai_0 _390_ (.A1(net13),
    .A2(net11),
    .B1(_068_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_076_));
 sky130_fd_sc_hd__a32oi_1 _391_ (.A1(_221_),
    .A2(_252_),
    .A3(_255_),
    .B1(_076_),
    .B2(net8),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_077_));
 sky130_fd_sc_hd__nor2_1 _392_ (.A(net7),
    .B(_077_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_078_));
 sky130_fd_sc_hd__o21ai_0 _393_ (.A1(_075_),
    .A2(_078_),
    .B1(_219_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_079_));
 sky130_fd_sc_hd__o221ai_1 _394_ (.A1(net2),
    .A2(_067_),
    .B1(_073_),
    .B2(_228_),
    .C1(_079_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[5]));
 sky130_fd_sc_hd__lpflow_isobufsrc_1 _395_ (.A(net11),
    .SLEEP(net13),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_080_));
 sky130_fd_sc_hd__nand2b_1 _396_ (.A_N(net13),
    .B(net11),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_081_));
 sky130_fd_sc_hd__o21ai_0 _397_ (.A1(net11),
    .A2(_209_),
    .B1(_081_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_082_));
 sky130_fd_sc_hd__a21oi_1 _398_ (.A1(net8),
    .A2(_082_),
    .B1(_217_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_083_));
 sky130_fd_sc_hd__nor2_1 _399_ (.A(net8),
    .B(_028_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_084_));
 sky130_fd_sc_hd__nor3_1 _400_ (.A(net1),
    .B(net11),
    .C(_208_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_085_));
 sky130_fd_sc_hd__o21ai_0 _401_ (.A1(_084_),
    .A2(_085_),
    .B1(net5),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_086_));
 sky130_fd_sc_hd__o21ai_0 _402_ (.A1(net4),
    .A2(_083_),
    .B1(_086_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_087_));
 sky130_fd_sc_hd__nor3_1 _403_ (.A(net1),
    .B(_214_),
    .C(_215_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_088_));
 sky130_fd_sc_hd__or3_1 _404_ (.A(net1),
    .B(_214_),
    .C(_215_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_089_));
 sky130_fd_sc_hd__a222oi_1 _405_ (.A1(_207_),
    .A2(_212_),
    .B1(_033_),
    .B2(_088_),
    .C1(_087_),
    .C2(net3),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_090_));
 sky130_fd_sc_hd__a21oi_1 _406_ (.A1(_206_),
    .A2(net12),
    .B1(net14),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_091_));
 sky130_fd_sc_hd__mux4_2 _407_ (.A0(_230_),
    .A1(_091_),
    .A2(_221_),
    .A3(_239_),
    .S0(net1),
    .S1(net5),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_092_));
 sky130_fd_sc_hd__nor2_1 _408_ (.A(_204_),
    .B(_092_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_093_));
 sky130_fd_sc_hd__o211ai_1 _409_ (.A1(net13),
    .A2(net12),
    .B1(net8),
    .C1(net14),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_094_));
 sky130_fd_sc_hd__and3b_1 _410_ (.A_N(net12),
    .B(net13),
    .C(net14),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_095_));
 sky130_fd_sc_hd__nor3_1 _411_ (.A(net9),
    .B(address[2]),
    .C(_213_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_096_));
 sky130_fd_sc_hd__a31oi_1 _412_ (.A1(_205_),
    .A2(address[2]),
    .A3(_235_),
    .B1(_096_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_097_));
 sky130_fd_sc_hd__nand2_1 _413_ (.A(_094_),
    .B(_097_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_098_));
 sky130_fd_sc_hd__nand2_1 _414_ (.A(_252_),
    .B(_068_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_099_));
 sky130_fd_sc_hd__a21oi_1 _415_ (.A1(net12),
    .A2(_222_),
    .B1(_095_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_100_));
 sky130_fd_sc_hd__o21ai_0 _416_ (.A1(net1),
    .A2(_100_),
    .B1(_099_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_101_));
 sky130_fd_sc_hd__a221oi_1 _417_ (.A1(_207_),
    .A2(_098_),
    .B1(_101_),
    .B2(_033_),
    .C1(_093_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_102_));
 sky130_fd_sc_hd__mux2i_1 _418_ (.A0(_090_),
    .A1(_102_),
    .S(net2),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[6]));
 sky130_fd_sc_hd__nor3_1 _419_ (.A(net5),
    .B(net8),
    .C(_215_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_103_));
 sky130_fd_sc_hd__a221o_1 _420_ (.A1(net5),
    .A2(_038_),
    .B1(_080_),
    .B2(net8),
    .C1(_103_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_104_));
 sky130_fd_sc_hd__nand2_1 _421_ (.A(address[5]),
    .B(_104_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_105_));
 sky130_fd_sc_hd__nand3_1 _422_ (.A(net8),
    .B(_215_),
    .C(_033_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_106_));
 sky130_fd_sc_hd__o21ai_0 _423_ (.A1(_212_),
    .A2(_036_),
    .B1(_207_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_107_));
 sky130_fd_sc_hd__a31oi_1 _424_ (.A1(_105_),
    .A2(_106_),
    .A3(_107_),
    .B1(net2),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_108_));
 sky130_fd_sc_hd__nor2_1 _425_ (.A(net10),
    .B(_213_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_109_));
 sky130_fd_sc_hd__nand2_1 _426_ (.A(net5),
    .B(_028_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_110_));
 sky130_fd_sc_hd__o21ai_0 _427_ (.A1(_247_),
    .A2(_109_),
    .B1(_110_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_111_));
 sky130_fd_sc_hd__nand2_1 _428_ (.A(_213_),
    .B(_099_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_112_));
 sky130_fd_sc_hd__mux2i_1 _429_ (.A0(_230_),
    .A1(_100_),
    .S(net1),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_113_));
 sky130_fd_sc_hd__a22oi_1 _430_ (.A1(_207_),
    .A2(_112_),
    .B1(_113_),
    .B2(_033_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_114_));
 sky130_fd_sc_hd__o21ai_0 _431_ (.A1(_204_),
    .A2(_111_),
    .B1(_114_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_115_));
 sky130_fd_sc_hd__a21o_1 _432_ (.A1(net2),
    .A2(_115_),
    .B1(_108_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_000_[7]));
 sky130_fd_sc_hd__o21ai_0 _433_ (.A1(net8),
    .A2(_028_),
    .B1(net4),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_116_));
 sky130_fd_sc_hd__a21oi_1 _434_ (.A1(net9),
    .A2(_215_),
    .B1(_116_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_117_));
 sky130_fd_sc_hd__nor3_1 _435_ (.A(net7),
    .B(_241_),
    .C(_249_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_118_));
 sky130_fd_sc_hd__nor2_1 _436_ (.A(_117_),
    .B(_118_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_119_));
 sky130_fd_sc_hd__nor2_1 _437_ (.A(_212_),
    .B(_063_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_120_));
 sky130_fd_sc_hd__o21ai_0 _438_ (.A1(net7),
    .A2(_120_),
    .B1(_045_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_121_));
 sky130_fd_sc_hd__o21a_1 _439_ (.A1(_030_),
    .A2(_080_),
    .B1(net10),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_122_));
 sky130_fd_sc_hd__nor2_1 _440_ (.A(_069_),
    .B(_122_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_123_));
 sky130_fd_sc_hd__o21ai_0 _441_ (.A1(net5),
    .A2(_123_),
    .B1(_086_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_124_));
 sky130_fd_sc_hd__nor3_1 _442_ (.A(net1),
    .B(net11),
    .C(_213_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_125_));
 sky130_fd_sc_hd__a21oi_1 _443_ (.A1(net5),
    .A2(_109_),
    .B1(_125_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_126_));
 sky130_fd_sc_hd__o21ai_0 _444_ (.A1(net5),
    .A2(_097_),
    .B1(_126_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_127_));
 sky130_fd_sc_hd__mux4_2 _445_ (.A0(_119_),
    .A1(_121_),
    .A2(_124_),
    .A3(_127_),
    .S0(_204_),
    .S1(net2),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_000_[8]));
 sky130_fd_sc_hd__o21ai_0 _446_ (.A1(net10),
    .A2(_091_),
    .B1(net5),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_128_));
 sky130_fd_sc_hd__o221ai_1 _447_ (.A1(net5),
    .A2(_125_),
    .B1(_128_),
    .B2(_122_),
    .C1(address[5]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_129_));
 sky130_fd_sc_hd__nor2_1 _448_ (.A(_233_),
    .B(_249_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_130_));
 sky130_fd_sc_hd__nor2_1 _449_ (.A(net2),
    .B(_130_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_131_));
 sky130_fd_sc_hd__nor2_1 _450_ (.A(_241_),
    .B(_252_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_132_));
 sky130_fd_sc_hd__o21ai_0 _451_ (.A1(net5),
    .A2(_132_),
    .B1(_086_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_133_));
 sky130_fd_sc_hd__a21o_1 _452_ (.A1(_252_),
    .A2(_255_),
    .B1(_122_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_134_));
 sky130_fd_sc_hd__a222oi_1 _453_ (.A1(address[5]),
    .A2(_133_),
    .B1(_134_),
    .B2(_207_),
    .C1(_209_),
    .C2(_033_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_135_));
 sky130_fd_sc_hd__a22oi_1 _454_ (.A1(_129_),
    .A2(_131_),
    .B1(_135_),
    .B2(net2),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[9]));
 sky130_fd_sc_hd__and3_1 _455_ (.A(net4),
    .B(net14),
    .C(net13),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_136_));
 sky130_fd_sc_hd__o2111ai_1 _456_ (.A1(net4),
    .A2(net8),
    .B1(net14),
    .C1(net13),
    .D1(net3),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_137_));
 sky130_fd_sc_hd__a21oi_1 _457_ (.A1(_218_),
    .A2(_137_),
    .B1(net2),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_138_));
 sky130_fd_sc_hd__o21ai_0 _458_ (.A1(_258_),
    .A2(_038_),
    .B1(net4),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_139_));
 sky130_fd_sc_hd__o21ai_0 _459_ (.A1(net4),
    .A2(_208_),
    .B1(_139_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_140_));
 sky130_fd_sc_hd__o21a_1 _460_ (.A1(_030_),
    .A2(_080_),
    .B1(net1),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_141_));
 sky130_fd_sc_hd__o21a_1 _461_ (.A1(_241_),
    .A2(_141_),
    .B1(_033_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_142_));
 sky130_fd_sc_hd__o21ai_0 _462_ (.A1(net10),
    .A2(_229_),
    .B1(_025_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_143_));
 sky130_fd_sc_hd__a221o_1 _463_ (.A1(net3),
    .A2(_140_),
    .B1(_143_),
    .B2(_207_),
    .C1(_142_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_144_));
 sky130_fd_sc_hd__a21o_1 _464_ (.A1(net2),
    .A2(_144_),
    .B1(_138_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_000_[10]));
 sky130_fd_sc_hd__a21oi_1 _465_ (.A1(_221_),
    .A2(_081_),
    .B1(net10),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_145_));
 sky130_fd_sc_hd__o21a_1 _466_ (.A1(address[5]),
    .A2(_095_),
    .B1(net5),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_146_));
 sky130_fd_sc_hd__o31ai_1 _467_ (.A1(_204_),
    .A2(_085_),
    .A3(_145_),
    .B1(_146_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_147_));
 sky130_fd_sc_hd__o21ai_0 _468_ (.A1(net13),
    .A2(net11),
    .B1(net8),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_148_));
 sky130_fd_sc_hd__a211oi_1 _469_ (.A1(net11),
    .A2(_213_),
    .B1(_148_),
    .C1(net4),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_149_));
 sky130_fd_sc_hd__o21ai_0 _470_ (.A1(_136_),
    .A2(_149_),
    .B1(net3),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_150_));
 sky130_fd_sc_hd__a22oi_1 _471_ (.A1(net2),
    .A2(_147_),
    .B1(_150_),
    .B2(_131_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[11]));
 sky130_fd_sc_hd__o21ai_0 _472_ (.A1(_231_),
    .A2(_024_),
    .B1(_033_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_151_));
 sky130_fd_sc_hd__lpflow_isobufsrc_1 _473_ (.A(net4),
    .SLEEP(net13),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_152_));
 sky130_fd_sc_hd__nand2_1 _474_ (.A(net8),
    .B(_242_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_153_));
 sky130_fd_sc_hd__nor3_1 _475_ (.A(net4),
    .B(_214_),
    .C(_153_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_154_));
 sky130_fd_sc_hd__o21ai_0 _476_ (.A1(_152_),
    .A2(_154_),
    .B1(net3),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_155_));
 sky130_fd_sc_hd__nand2_1 _477_ (.A(_225_),
    .B(_155_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_156_));
 sky130_fd_sc_hd__o21ai_0 _478_ (.A1(net6),
    .A2(_208_),
    .B1(net2),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_157_));
 sky130_fd_sc_hd__a21oi_1 _479_ (.A1(net3),
    .A2(_252_),
    .B1(_157_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_158_));
 sky130_fd_sc_hd__a2bb2oi_1 _480_ (.A1_N(net2),
    .A2_N(_156_),
    .B1(_158_),
    .B2(_151_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[12]));
 sky130_fd_sc_hd__lpflow_inputiso1p_1 _481_ (.A(net6),
    .SLEEP(address[1]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_159_));
 sky130_fd_sc_hd__o21ai_0 _482_ (.A1(_125_),
    .A2(_141_),
    .B1(net6),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_160_));
 sky130_fd_sc_hd__a21oi_1 _483_ (.A1(_159_),
    .A2(_160_),
    .B1(_204_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_161_));
 sky130_fd_sc_hd__o21ai_0 _484_ (.A1(net3),
    .A2(address[1]),
    .B1(address[6]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_162_));
 sky130_fd_sc_hd__nor3b_1 _485_ (.A(net4),
    .B(net1),
    .C_N(_082_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_163_));
 sky130_fd_sc_hd__o21ai_0 _486_ (.A1(_152_),
    .A2(_163_),
    .B1(net3),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_164_));
 sky130_fd_sc_hd__nor2_1 _487_ (.A(address[6]),
    .B(_234_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_165_));
 sky130_fd_sc_hd__a2bb2oi_1 _488_ (.A1_N(_161_),
    .A2_N(_162_),
    .B1(_164_),
    .B2(_165_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[13]));
 sky130_fd_sc_hd__o21ai_0 _489_ (.A1(_258_),
    .A2(_141_),
    .B1(net6),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_166_));
 sky130_fd_sc_hd__a21oi_1 _490_ (.A1(_159_),
    .A2(_166_),
    .B1(_204_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_167_));
 sky130_fd_sc_hd__a2bb2oi_1 _491_ (.A1_N(_167_),
    .A2_N(_162_),
    .B1(_155_),
    .B2(_022_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[14]));
 sky130_fd_sc_hd__or3_1 _492_ (.A(net3),
    .B(net4),
    .C(net2),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_168_));
 sky130_fd_sc_hd__nand3_1 _493_ (.A(net6),
    .B(_219_),
    .C(_249_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_169_));
 sky130_fd_sc_hd__o21ai_0 _494_ (.A1(_042_),
    .A2(_168_),
    .B1(_169_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[16]));
 sky130_fd_sc_hd__nand2b_1 _495_ (.A_N(_168_),
    .B(_153_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_170_));
 sky130_fd_sc_hd__nand3_1 _496_ (.A(net6),
    .B(_219_),
    .C(_125_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_171_));
 sky130_fd_sc_hd__o211ai_1 _497_ (.A1(_231_),
    .A2(_170_),
    .B1(_171_),
    .C1(_169_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[17]));
 sky130_fd_sc_hd__a21oi_1 _498_ (.A1(_028_),
    .A2(_072_),
    .B1(net8),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_172_));
 sky130_fd_sc_hd__o21ai_0 _499_ (.A1(_170_),
    .A2(_172_),
    .B1(_171_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[19]));
 sky130_fd_sc_hd__nand3_1 _500_ (.A(net8),
    .B(net13),
    .C(net11),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_173_));
 sky130_fd_sc_hd__o21ai_0 _501_ (.A1(_168_),
    .A2(_173_),
    .B1(_171_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[20]));
 sky130_fd_sc_hd__nor2_1 _502_ (.A(net8),
    .B(_214_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_174_));
 sky130_fd_sc_hd__o21ai_0 _503_ (.A1(_170_),
    .A2(_174_),
    .B1(_171_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[21]));
 sky130_fd_sc_hd__nor2_1 _504_ (.A(net3),
    .B(address[6]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_175_));
 sky130_fd_sc_hd__a211oi_1 _505_ (.A1(net8),
    .A2(_242_),
    .B1(_174_),
    .C1(net4),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_176_));
 sky130_fd_sc_hd__a21oi_1 _506_ (.A1(net6),
    .A2(_096_),
    .B1(_176_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_177_));
 sky130_fd_sc_hd__o31ai_1 _507_ (.A1(net3),
    .A2(address[6]),
    .A3(_177_),
    .B1(_171_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[22]));
 sky130_fd_sc_hd__o31ai_1 _508_ (.A1(net10),
    .A2(net12),
    .A3(_222_),
    .B1(_068_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_178_));
 sky130_fd_sc_hd__a21oi_1 _509_ (.A1(_025_),
    .A2(_178_),
    .B1(net5),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_179_));
 sky130_fd_sc_hd__and2_0 _510_ (.A(net6),
    .B(_226_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_180_));
 sky130_fd_sc_hd__o21ai_0 _511_ (.A1(_179_),
    .A2(_180_),
    .B1(_175_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_181_));
 sky130_fd_sc_hd__nand2_1 _512_ (.A(_171_),
    .B(_181_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[24]));
 sky130_fd_sc_hd__nor3_1 _513_ (.A(net4),
    .B(_252_),
    .C(_076_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_182_));
 sky130_fd_sc_hd__and3_1 _514_ (.A(net6),
    .B(_226_),
    .C(_236_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_183_));
 sky130_fd_sc_hd__o21ai_0 _515_ (.A1(_182_),
    .A2(_183_),
    .B1(_175_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_184_));
 sky130_fd_sc_hd__nand2_1 _516_ (.A(_171_),
    .B(_184_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[29]));
 sky130_fd_sc_hd__nor2_1 _517_ (.A(net6),
    .B(_232_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_185_));
 sky130_fd_sc_hd__a21oi_1 _518_ (.A1(net6),
    .A2(_096_),
    .B1(_185_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_186_));
 sky130_fd_sc_hd__nor3_1 _519_ (.A(net3),
    .B(address[6]),
    .C(_186_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_001_));
 sky130_fd_sc_hd__nand2_1 _520_ (.A(net1),
    .B(_082_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_187_));
 sky130_fd_sc_hd__a21oi_1 _521_ (.A1(_148_),
    .A2(_187_),
    .B1(net4),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_188_));
 sky130_fd_sc_hd__o21a_1 _522_ (.A1(_180_),
    .A2(_188_),
    .B1(_175_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_002_));
 sky130_fd_sc_hd__o21ai_0 _523_ (.A1(_210_),
    .A2(_030_),
    .B1(net1),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_189_));
 sky130_fd_sc_hd__a21oi_1 _524_ (.A1(_089_),
    .A2(_189_),
    .B1(net4),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_190_));
 sky130_fd_sc_hd__o21a_1 _525_ (.A1(_183_),
    .A2(_190_),
    .B1(_175_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_003_));
 sky130_fd_sc_hd__a21oi_1 _526_ (.A1(net10),
    .A2(_230_),
    .B1(_063_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_191_));
 sky130_fd_sc_hd__nor2_1 _527_ (.A(net6),
    .B(_191_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_192_));
 sky130_fd_sc_hd__o21a_1 _528_ (.A1(_183_),
    .A2(_192_),
    .B1(_175_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_004_));
 sky130_fd_sc_hd__o21ai_0 _529_ (.A1(net13),
    .A2(net11),
    .B1(_072_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_193_));
 sky130_fd_sc_hd__a21oi_1 _530_ (.A1(net8),
    .A2(_193_),
    .B1(_252_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_194_));
 sky130_fd_sc_hd__nor2_1 _531_ (.A(net4),
    .B(_194_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_195_));
 sky130_fd_sc_hd__a21oi_1 _532_ (.A1(net4),
    .A2(_038_),
    .B1(_195_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_196_));
 sky130_fd_sc_hd__nor3_1 _533_ (.A(net3),
    .B(net2),
    .C(_196_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_005_));
 sky130_fd_sc_hd__o21ai_0 _534_ (.A1(_210_),
    .A2(_053_),
    .B1(net9),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_197_));
 sky130_fd_sc_hd__a21oi_1 _535_ (.A1(_055_),
    .A2(_197_),
    .B1(net6),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_198_));
 sky130_fd_sc_hd__lpflow_isobufsrc_1 _536_ (.A(_180_),
    .SLEEP(address[0]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_199_));
 sky130_fd_sc_hd__o21a_1 _537_ (.A1(_198_),
    .A2(_199_),
    .B1(_175_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_006_));
 sky130_fd_sc_hd__nor2_1 _538_ (.A(net1),
    .B(_076_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_200_));
 sky130_fd_sc_hd__o21bai_1 _539_ (.A1(_224_),
    .A2(_200_),
    .B1_N(net4),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_201_));
 sky130_fd_sc_hd__a21o_1 _540_ (.A1(_116_),
    .A2(_201_),
    .B1(net3),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_202_));
 sky130_fd_sc_hd__nand3b_1 _541_ (.A_N(net4),
    .B(_148_),
    .C(net3),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_203_));
 sky130_fd_sc_hd__a21oi_1 _542_ (.A1(_202_),
    .A2(_203_),
    .B1(net2),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_008_));
 sky130_fd_sc_hd__a21oi_1 _543_ (.A1(_173_),
    .A2(_187_),
    .B1(_168_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_009_));
 sky130_fd_sc_hd__dfxtp_1 _544_ (.CLK(clknet_2_3__leaf_sys_clk),
    .D(_001_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[23]));
 sky130_fd_sc_hd__dfxtp_1 _545_ (.CLK(clknet_2_2__leaf_sys_clk),
    .D(_002_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[25]));
 sky130_fd_sc_hd__dfxtp_1 _546_ (.CLK(clknet_2_2__leaf_sys_clk),
    .D(_003_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[26]));
 sky130_fd_sc_hd__dfxtp_1 _547_ (.CLK(clknet_2_0__leaf_sys_clk),
    .D(_004_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[27]));
 sky130_fd_sc_hd__dfxtp_1 _548_ (.CLK(clknet_2_1__leaf_sys_clk),
    .D(_005_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[30]));
 sky130_fd_sc_hd__dfxtp_1 _549_ (.CLK(clknet_2_3__leaf_sys_clk),
    .D(_006_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[31]));
 sky130_fd_sc_hd__dfxtp_1 _550_ (.CLK(clknet_2_3__leaf_sys_clk),
    .D(_007_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[15]));
 sky130_fd_sc_hd__dfxtp_1 _551_ (.CLK(clknet_2_1__leaf_sys_clk),
    .D(_008_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[28]));
 sky130_fd_sc_hd__dfxtp_1 _552_ (.CLK(clknet_2_3__leaf_sys_clk),
    .D(_000_[0]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[0]));
 sky130_fd_sc_hd__dfxtp_1 _553_ (.CLK(clknet_2_2__leaf_sys_clk),
    .D(_000_[1]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[1]));
 sky130_fd_sc_hd__dfxtp_1 _554_ (.CLK(clknet_2_2__leaf_sys_clk),
    .D(_000_[2]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[2]));
 sky130_fd_sc_hd__dfxtp_1 _555_ (.CLK(clknet_2_2__leaf_sys_clk),
    .D(_000_[3]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[3]));
 sky130_fd_sc_hd__dfxtp_1 _556_ (.CLK(clknet_2_2__leaf_sys_clk),
    .D(_000_[4]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[4]));
 sky130_fd_sc_hd__dfxtp_1 _557_ (.CLK(clknet_2_0__leaf_sys_clk),
    .D(_000_[5]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[5]));
 sky130_fd_sc_hd__dfxtp_1 _558_ (.CLK(clknet_2_0__leaf_sys_clk),
    .D(_000_[6]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[6]));
 sky130_fd_sc_hd__dfxtp_1 _559_ (.CLK(clknet_2_0__leaf_sys_clk),
    .D(_000_[7]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[7]));
 sky130_fd_sc_hd__dfxtp_1 _560_ (.CLK(clknet_2_2__leaf_sys_clk),
    .D(_000_[8]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[8]));
 sky130_fd_sc_hd__dfxtp_1 _561_ (.CLK(clknet_2_0__leaf_sys_clk),
    .D(_000_[9]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[9]));
 sky130_fd_sc_hd__dfxtp_1 _562_ (.CLK(clknet_2_1__leaf_sys_clk),
    .D(_000_[10]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[10]));
 sky130_fd_sc_hd__dfxtp_1 _563_ (.CLK(clknet_2_0__leaf_sys_clk),
    .D(_000_[11]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[11]));
 sky130_fd_sc_hd__dfxtp_1 _564_ (.CLK(clknet_2_3__leaf_sys_clk),
    .D(_000_[12]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[12]));
 sky130_fd_sc_hd__dfxtp_1 _565_ (.CLK(clknet_2_3__leaf_sys_clk),
    .D(_000_[13]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[13]));
 sky130_fd_sc_hd__dfxtp_1 _566_ (.CLK(clknet_2_3__leaf_sys_clk),
    .D(_000_[14]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[14]));
 sky130_fd_sc_hd__dfxtp_1 _567_ (.CLK(clknet_2_3__leaf_sys_clk),
    .D(_000_[16]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[16]));
 sky130_fd_sc_hd__dfxtp_1 _568_ (.CLK(clknet_2_1__leaf_sys_clk),
    .D(_000_[17]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[17]));
 sky130_fd_sc_hd__dfxtp_1 _569_ (.CLK(clknet_2_3__leaf_sys_clk),
    .D(_000_[19]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[19]));
 sky130_fd_sc_hd__dfxtp_1 _570_ (.CLK(clknet_2_0__leaf_sys_clk),
    .D(_000_[20]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[20]));
 sky130_fd_sc_hd__dfxtp_1 _571_ (.CLK(clknet_2_1__leaf_sys_clk),
    .D(_000_[21]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[21]));
 sky130_fd_sc_hd__dfxtp_1 _572_ (.CLK(clknet_2_2__leaf_sys_clk),
    .D(_000_[22]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[22]));
 sky130_fd_sc_hd__dfxtp_1 _573_ (.CLK(clknet_2_2__leaf_sys_clk),
    .D(_000_[24]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[24]));
 sky130_fd_sc_hd__dfxtp_1 _574_ (.CLK(clknet_2_1__leaf_sys_clk),
    .D(_000_[29]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[29]));
 sky130_fd_sc_hd__dfxtp_1 _575_ (.CLK(clknet_2_1__leaf_sys_clk),
    .D(_009_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[18]));
 sky130_fd_sc_hd__clkbuf_4 clkbuf_0_sys_clk (.A(sys_clk),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(clknet_0_sys_clk));
 sky130_fd_sc_hd__clkbuf_4 clkbuf_2_0__f_sys_clk (.A(clknet_0_sys_clk),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(clknet_2_0__leaf_sys_clk));
 sky130_fd_sc_hd__clkbuf_4 clkbuf_2_1__f_sys_clk (.A(clknet_0_sys_clk),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(clknet_2_1__leaf_sys_clk));
 sky130_fd_sc_hd__clkbuf_4 clkbuf_2_2__f_sys_clk (.A(clknet_0_sys_clk),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(clknet_2_2__leaf_sys_clk));
 sky130_fd_sc_hd__clkbuf_4 clkbuf_2_3__f_sys_clk (.A(clknet_0_sys_clk),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(clknet_2_3__leaf_sys_clk));
 sky130_fd_sc_hd__clkinv_1 clkload0 (.A(clknet_2_0__leaf_sys_clk),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD));
 sky130_fd_sc_hd__clkinv_1 clkload1 (.A(clknet_2_1__leaf_sys_clk),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD));
 sky130_fd_sc_hd__clkdlybuf4s50_1 fanout1 (.A(_205_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(net1));
 sky130_fd_sc_hd__clkdlybuf4s50_1 fanout10 (.A(address[3]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(net10));
 sky130_fd_sc_hd__clkdlybuf4s50_1 fanout11 (.A(net12),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(net11));
 sky130_fd_sc_hd__clkdlybuf4s50_1 fanout12 (.A(address[2]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(net12));
 sky130_fd_sc_hd__clkdlybuf4s50_1 fanout13 (.A(address[1]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(net13));
 sky130_fd_sc_hd__clkdlybuf4s50_1 fanout14 (.A(address[0]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(net14));
 sky130_fd_sc_hd__clkdlybuf4s50_1 fanout2 (.A(address[6]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(net2));
 sky130_fd_sc_hd__clkdlybuf4s50_1 fanout3 (.A(address[5]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(net3));
 sky130_fd_sc_hd__clkdlybuf4s50_1 fanout4 (.A(net7),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(net4));
 sky130_fd_sc_hd__clkdlybuf4s50_1 fanout5 (.A(net7),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(net5));
 sky130_fd_sc_hd__clkdlybuf4s50_1 fanout6 (.A(net7),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(net6));
 sky130_fd_sc_hd__clkdlybuf4s50_1 fanout7 (.A(address[4]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(net7));
 sky130_fd_sc_hd__clkdlybuf4s50_1 fanout8 (.A(net10),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(net8));
 sky130_fd_sc_hd__clkdlybuf4s50_1 fanout9 (.A(net10),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(net9));
endmodule
