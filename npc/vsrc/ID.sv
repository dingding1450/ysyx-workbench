/* verilator lint_off UNUSEDSIGNAL */
import "DPI-C" function void exit_erbreak();
import "DPI-C" function void pmem_write(
  input int waddr, input int wdata, input byte wmask);
//import "DPI-C" function int pmem_read(input int raddr);
module ID(
  input wire clk,

  input wire [31:0] pc_id,
  input wire [31:0] inst_id,

  //输入的是对应的寄存器的符号的值
  input wire[31:0] regfile1_data_i,
  input wire [31:0] regfile2_data_i,
 //这里我的是寄存器对应的值，不是寄存器的号码 
  output wire [31:0] rs1_id,
  output wire [31:0] rs2_id,
    
  //把这个添加到pc的模块中
  output wire        jump_en_id,
  output wire [31:0] jump_target_o,

  //对应的目的寄存器和是否要写入目的寄存器
  output wire      wreg_id, 
  output wire  [4:0] wd_id,

   //整一个分配的函数数组（整个选择器）
   output wire [15:0] alu_op,

   //
   output wire [31:0] lw_data_to_ex,
   output wire [31:0] lh_data_to_ex,
   output wire [31:0] lhu_data_to_ex,
   output wire [31:0] lb_data_to_ex,
   output wire [31:0] lbu_data_to_ex,
// //这些针对的为寄存器  

 output wire  [4:0] regfile1_addr_o,
 output wire  [4:0] regfile2_addr_o,
  
  output wire [31:0] link_id_o,

  output wire        csr_en_id,
output wire        csrrw_id,
output wire        csrrs_id,
output wire [11:0] csr_addr_id_o,
output wire        rs1_is_x0_o,
output wire        ecall_id,
output wire        mret_id
);

wire     src2_is_imm;
//wire     inst_lui;
wire     inst_addi;
wire     inst_auipc;
wire     inst_ebreak;
wire [6:0] op_6_0;
wire [2:0] funct3_op_14_12;
wire [6:0] op_25_31 ;
wire [4:0] rd;
wire [31:0] rd_id;
wire [4:0] rs1;
wire [4:0] rs2;
wire [11:0] imm;
//wire [1:0] alu_op;//添加一个选择器
// wire [63:0] rs2_d;
wire [127:0] op_6_0_d;
wire [127:0] op_25_31_d;
wire [7:0] funct3_op_14_12_d;
wire I_addi_inst;
wire [31:0] imm_sext ;
wire [31:0] imm_31_12_shift;
wire [31:0] imm_j_sext;
//wire [3:0]   imm_14_12;
wire [19:0] imm_31_12_imm;
assign  op_6_0 = inst_id[6:0];
assign  funct3_op_14_12 = inst_id[14:12];
assign  op_25_31 = inst_id[31:25];

//assign  imm_14_12 = inst_id[14:12];
assign  rd = inst_id[11:7];
assign  rs1 = inst_id[19:15];
assign  rs2 = inst_id[24:20];
assign  imm = inst_id[31:20];
assign imm_sext= {{20{imm[11]}},imm};

assign imm_31_12_imm = inst_id[31:12];//auipc lui
assign imm_31_12_shift = {imm_31_12_imm,12'b0};//偏移
assign imm_j_sext = {{12{inst_id[31]}},  // imm[20]
                          inst_id[19:12],     // imm[19:12]
                          inst_id[20],        // imm[11]
                          inst_id[30:21],     // imm[10:1]
                          1'b0};              // imm[0]

//这是我的的一个的操作，进行jalr的指令单独列出来,他是寄存器的加减
wire [31:0] imm_jalr;
wire [31:0] imm_target_jalr;
assign  imm_target_jalr =(regfile1_data_i + imm_sext )&~1;

assign regfile1_addr_o = rs1;
assign regfile2_addr_o = rs2;


//采用独断热码
decoder_7_128 u_decoder_7_128(
  .in(op_6_0),
  .co(op_6_0_d)
);

decoder_7_128 X_decoder_7_128(
  .in 	(op_25_31  ),
  .co 	( op_25_31_d)
);

decoder_3_8 u_decoder_3_8(
  .in(funct3_op_14_12),
  .co(funct3_op_14_12_d)
);

//针对auipc的指令
wire    src_auipc_imm;
assign inst_auipc = op_6_0_d[7'h17]; 

//针对lui的指令
wire   inst_lui;
assign inst_lui = op_6_0_d[7'h37];

//针对jar指令
wire inst_jal;
wire [31:0] jump_target_id;
wire      jump_en_d;
assign   inst_jal = op_6_0_d[7'h6f];
assign  jump_target_id = inst_jal?pc_id + imm_j_sext:
                         inst_jalr?imm_target_jalr:
						 branch_taken ? pc_id + imm_beq_sext :
						 branch_taken_bne ? pc_id + imm_bne_sext:
						 branch_taken_bge ? pc_id + imm_bge_sext:
						 branch_taken_bgeu? pc_id + imm_bgeu_sext:
						 branch_taken_blt ? pc_id + imm_blt_sext:
						 branch_taken_bltu? pc_id + imm_bltu_sext:
						 32'h0;
assign  jump_en_d      = inst_jal | inst_jalr | branch_taken | branch_taken_bne | branch_taken_bge | branch_taken_bgeu | branch_taken_blt | branch_taken_bltu;


//针对jalr指令
wire inst_jalr;
assign inst_jalr = op_6_0_d[7'h67] & funct3_op_14_12_d[3'h0];

//针对addi的指令
assign inst_addi = op_6_0_d[7'h13] & funct3_op_14_12_d[3'h0];

//针对add
wire inst_add;
assign inst_add = op_6_0_d[7'h33] & funct3_op_14_12_d[3'h0] & op_25_31_d[7'h0];

//针对sb指令
wire inst_sb;
wire [7:0] sb_wmask;
wire [31:0] sb_waddr;
wire [31:0] sb_wdata;
wire [31:0] sb_sext;
assign inst_sb =  op_6_0_d[7'h23] & funct3_op_14_12_d[3'h0];
assign sb_sext =  {{20{inst_id[31]}},inst_id[31:25],inst_id[11:7]};
assign sb_waddr = regfile1_data_i + sb_sext;
assign sb_wmask = inst_sb ? (8'b00000001 << sb_waddr[1:0]) : 8'b00000000;
assign sb_wdata = {24'b0 , regfile2_data_i[7:0] }<< (sb_waddr[1:0] * 8);

//针对sh指令
wire inst_sh;
wire [31:0] sh_sext;
wire [7:0] sh_wmask;  
wire [31:0] sh_wdata ;
wire [31:0] sh_waddr;
assign sh_sext = {{20{inst_id[31]}},inst_id[31:25],inst_id[11:7]};
assign inst_sh = op_6_0_d[7'h23] & funct3_op_14_12_d[3'h1];
assign sh_waddr = regfile1_data_i + sh_sext;
assign  sh_wmask  = inst_sh?   ((sh_waddr[1] == 1'b1 )? 8'b00001100 : 8'b00000011) : 8'b00000000;
assign  sh_wdata = (sh_waddr[1] == 1'b1)? (regfile2_data_i << 16) : regfile2_data_i;
//针对sw指令
wire inst_sw;
wire [7:0] wmask;
wire [31:0] imm_sw_sext;
wire [31:0] sw_waddr;
wire [31:0] sw_wdata;
assign imm_sw_sext = {{20{inst_id[31]}} , inst_id[31:25],inst_id[11:7]};
assign inst_sw = op_6_0_d[7'h23] & funct3_op_14_12_d[3'h2];
assign  wmask  = inst_sw? 8'b00001111:8'b00000000;
assign  sw_waddr= regfile1_data_i + imm_sw_sext;
assign sw_wdata= regfile2_data_i;
always @(*) begin
    if(inst_sw)begin
		pmem_write(sw_waddr, sw_wdata, wmask);
		//  $display("SW: pc=%08x rs1=%08x rs2=%08x imm=%08x eff=%08x data=%08x",
        //      pc_id, regfile1_data_i, regfile2_data_i, imm_sw_sext, sw_waddr, sw_wdata);
	end else if(inst_sh) begin
		pmem_write(sh_waddr, sh_wdata, sh_wmask);
		//  $display("SH: pc=%08x rs1=%08x rs2=%08x imm=%08x eff=%08x data=%08x mask=%02x",
        //      pc_id, regfile1_data_i, regfile2_data_i, sh_sext, sh_waddr, sh_wdata, sh_wmask);
	end else if(inst_sb) begin
		pmem_write(sb_waddr, sb_wdata, sb_wmask);
		//   $display("SB: pc=%08x rs1=%08x rs2=%08x imm=%08x eff=%08x data=%02x mask=%02x",
        //      pc_id, regfile1_data_i, regfile2_data_i, sb_sext, sb_waddr, regfile2_data_i[7:0], sb_wmask);
	end
end

//针对lw指令
wire inst_lw;
wire [31:0] imm_lw_sext;
wire [31:0] lw_addr;
reg  [31:0] lw_data;//使用lw的时候的返回值
//wire [31:0] lw_data_to_ex;
assign imm_lw_sext = {{20{inst_id[31]}},inst_id[31:20]};
assign inst_lw = op_6_0_d[7'h3] & funct3_op_14_12_d[3'h2];
assign lw_addr = regfile1_data_i + imm_lw_sext;
assign lw_data = inst_lw ?  pmem_read(lw_addr):32'h0;
assign lw_data_to_ex = lw_data;

//针对lh指令
wire inst_lh;
wire [31:0] imm_lh_sext;
wire [31:0] lh_addr;
wire [31:0] word_data;
wire [31:0] lh_data;
//wire [31:0] lh_data_to_ex;
assign inst_lh = op_6_0_d[7'h3] & funct3_op_14_12_d[3'h1];
assign imm_lh_sext = {{20{inst_id[31]}},inst_id[31:20]};
assign lh_addr =  regfile1_data_i + imm_lh_sext; 
assign word_data =   pmem_read(lh_addr);
assign lh_data = (lh_addr[1] == 1'b0) ?
                 {{16{word_data[15]}}, word_data[15:0]} :
                 {{16{word_data[31]}}, word_data[31:16]};
assign lh_data_to_ex = lh_data;
// always @(*) begin
//   if(inst_lh) begin
//     $display("LH: addr=%08x, data=%08x", lh_addr, lh_data_to_ex);
//   end
//   if(inst_lw) begin
//     $display("LW: addr=%08x, data=%08x", lw_addr, lw_data_to_ex);
//   end
// end

//针对lhu
wire inst_lhu;
wire [31:0] lhu_data;
assign inst_lhu = op_6_0_d[7'h3] & funct3_op_14_12_d[3'h5] ;
assign lhu_data = (lh_addr[1] == 1'b0) ?
                  {16'b0, word_data[15:0]} :
                  {16'b0, word_data[31:16]};
assign lhu_data_to_ex = lhu_data;

//针对lb
wire inst_lb;
wire [31:0] lb_data;
assign inst_lb = op_6_0_d[7'h3] & funct3_op_14_12_d[3'h0];
assign lb_data =  (lh_addr[1:0] == 2'b00) ? {{24{word_data[7]}},  word_data[7:0]}   :
                  (lh_addr[1:0] == 2'b01) ? {{24{word_data[15]}}, word_data[15:8]}  :
                  (lh_addr[1:0] == 2'b10) ? {{24{word_data[23]}}, word_data[23:16]} :
                                            {{24{word_data[31]}}, word_data[31:24]} ;
assign lb_data_to_ex = lb_data;

//针对lbu
wire inst_lbu;
wire [31:0] lbu_data;
assign inst_lbu = op_6_0_d[7'h3] & funct3_op_14_12_d[3'h4];
assign lbu_data =  (lh_addr[1:0] == 2'b00) ? {24'b0,  word_data[7:0]}  :
                   (lh_addr[1:0] == 2'b01) ? {24'b0, word_data[15:8]}  :
                   (lh_addr[1:0] == 2'b10) ? {24'b0, word_data[23:16]} :
                                             {24'b0, word_data[31:24]} ;
assign lbu_data_to_ex = lbu_data;

//针对sub的指令
wire inst_sub;
assign inst_sub = op_6_0_d[7'h33] & funct3_op_14_12_d[3'h0] & op_25_31_d[7'h20];

//针对sltiu
wire inst_sltiu;
wire [31:0] sltiu_data;
assign inst_sltiu = op_6_0_d[7'h13] & funct3_op_14_12_d[3'h3];
//针对sltu
wire inst_sltu;
assign inst_sltu = op_6_0_d[7'h33] & funct3_op_14_12_d[3'h3] & op_25_31_d[7'h0];


//针对beq 
wire inst_beq;
wire [31:0] imm_beq_sext;
wire branch_taken;
assign inst_beq = op_6_0_d[7'h63] & funct3_op_14_12_d[3'h0];
assign imm_beq_sext = { {20{inst_id[31]}} ,inst_id[7],inst_id[30:25],inst_id[11:8],1'b0 };
assign branch_taken = inst_beq && ((regfile1_data_i - regfile2_data_i) == 0); 

//针对bne
wire inst_bne;
wire branch_taken_bne;
wire [31:0] imm_bne_sext;
assign inst_bne =  op_6_0_d[7'h63] & funct3_op_14_12_d[3'h1];
assign imm_bne_sext = { {20{inst_id[31]}} ,inst_id[7],inst_id[30:25],inst_id[11:8],1'b0 };
assign branch_taken_bne = inst_bne && ((regfile1_data_i - regfile2_data_i) != 0); 

//针对bge
wire inst_bge;
wire branch_taken_bge;
wire [31:0] imm_bge_sext;
assign inst_bge =  op_6_0_d[7'h63] & funct3_op_14_12_d[3'h5];
assign imm_bge_sext = { {20{inst_id[31]}} ,inst_id[7],inst_id[30:25],inst_id[11:8],1'b0 };
assign branch_taken_bge = inst_bge &&  ($signed(regfile1_data_i) >= $signed(regfile2_data_i));

//针对bgeu
wire inst_bgeu;
wire branch_taken_bgeu;
wire [31:0] imm_bgeu_sext;
assign inst_bgeu =  op_6_0_d[7'h63] & funct3_op_14_12_d[3'h7];
assign imm_bgeu_sext =  { {20{inst_id[31]}} ,inst_id[7],inst_id[30:25],inst_id[11:8],1'b0 };
assign branch_taken_bgeu = inst_bgeu && (regfile1_data_i >= regfile2_data_i);


//针对blt
wire inst_blt;
wire branch_taken_blt;
wire [31:0] imm_blt_sext;
assign inst_blt = op_6_0_d[7'h63] & funct3_op_14_12_d[3'h4];
assign imm_blt_sext =   { {20{inst_id[31]}} ,inst_id[7],inst_id[30:25],inst_id[11:8],1'b0 };
assign branch_taken_blt = inst_blt &&  ($signed(regfile1_data_i) < $signed(regfile2_data_i));


//针对bltu
wire inst_bltu;
wire branch_taken_bltu;
wire [31:0] imm_bltu_sext;
assign inst_bltu = op_6_0_d[7'h63] & funct3_op_14_12_d[3'h6];
assign imm_bltu_sext =  { {20{inst_id[31]}} ,inst_id[7],inst_id[30:25],inst_id[11:8],1'b0 };
assign branch_taken_bltu = inst_bltu &&(regfile1_data_i < regfile2_data_i);

//针对srai
wire inst_srai;
wire [5:0] shamt;
wire [31:0] shamt_ext;
//wire inst_shamt_srai;
assign inst_srai = op_6_0_d[7'h13] & funct3_op_14_12_d[3'h5] &  op_25_31_d[7'h20];
assign shamt = inst_id[25:20];
assign shamt_ext = {26'b0,shamt};
//针对sra
wire inst_sra;
assign inst_sra = op_6_0_d[7'h33] & funct3_op_14_12_d[3'h5] & op_25_31_d[7'h20]; 

//针对and
wire inst_and;
assign inst_and = op_6_0_d[7'h33] & funct3_op_14_12_d[3'h7] & op_25_31_d[7'h0];
//针对andi(立即数)
wire inst_andi;
assign inst_andi = op_6_0_d[7'h13] & funct3_op_14_12_d[3'h7];

//针对xor
wire inst_xor;
assign inst_xor = op_6_0_d[7'h33] & funct3_op_14_12_d[3'h4] & op_25_31_d[7'h0];
//针对xori(立即数）
wire inst_xori;
assign inst_xori = op_6_0_d[7'h13] & funct3_op_14_12_d[3'h4];

//针对or
wire inst_or;
assign inst_or = op_6_0_d[7'h33] & funct3_op_14_12_d[3'h6] & op_25_31_d[7'h0];
//针对ori(立即数)
wire inst_ori;
assign inst_ori = op_6_0_d[7'h13] & funct3_op_14_12_d[3'h6];

//针对srl
wire inst_srl ;
assign inst_srl = op_6_0_d[7'h33] & funct3_op_14_12_d[3'h5] & op_25_31_d[7'h0];
//针对srli
wire inst_srli;
assign inst_srli = op_6_0_d[7'h13] & funct3_op_14_12_d[3'h5] & op_25_31_d[7'h0];

//针对slt
wire inst_slt;
assign inst_slt = op_6_0_d[7'h33] & funct3_op_14_12_d[3'h2] & op_25_31_d[7'h0];
//针对slti
wire inst_slti;
assign inst_slti = op_6_0_d[7'h13] & funct3_op_14_12_d[3'h2] ;


//这里采用的是DPI-C的命令
// assign inst_ebreak = ((inst_id == 32'h00100073 ) | (inst_id == 32'h00008067));
assign inst_ebreak = (inst_id == 32'h00100073);
always @(posedge clk) begin
  if(inst_ebreak)begin
     exit_erbreak();
  end
  
end

//针对sll
wire inst_sll;
assign inst_sll = op_6_0_d[7'h33] & funct3_op_14_12_d[3'h1] & op_25_31_d[7'h0];
//针对slli
wire inst_slli;
assign inst_slli = op_6_0_d[7'h13] & funct3_op_14_12_d[3'h1] & op_25_31_d[7'h0];



// SYSTEM
wire inst_system = (op_6_0 == 7'h73);

// CSR
wire inst_csrrw = inst_system & (funct3_op_14_12 == 3'b001);
wire inst_csrrs = inst_system & (funct3_op_14_12 == 3'b010);
wire [11:0] csr_addr_id = inst_id[31:20];
wire rs1_is_x0_id = (rs1 == 5'd0);

// ECALL / MRET
wire inst_ecall = inst_system & (funct3_op_14_12 == 3'b000) & (inst_id[31:20] == 12'h000);
wire inst_mret  = inst_system & (funct3_op_14_12 == 3'b000) & (inst_id[31:20] == 12'h302);

// 导出控制
assign csr_en_id = inst_csrrw | inst_csrrs;


//判断rs1_id
assign rs1_id  =inst_auipc ? pc_id: 
                inst_lui   ? 0    :
				// inst_lw    ? lw_data:
				// inst_lh   ? lh_data:
                regfile1_data_i; 

//来选择控制信号（立即数）采用这种形式
assign rs2_id = inst_addi  ?  imm_sext :
                (inst_auipc | inst_lui) ?  imm_31_12_shift:
				// (inst_lw | inst_lh)   ? 32'b0:	
				inst_srai ? shamt_ext:
				inst_sltiu? imm_sext:	
				inst_slti ? imm_sext:
				(inst_andi | inst_ori | inst_xori) ? imm_sext:		
				inst_slli ? shamt_ext:
				inst_srli ? shamt_ext:
                regfile2_data_i;
    
  assign alu_op[0] = inst_addi | inst_auipc | inst_lui | inst_add;
  assign alu_op[1] = inst_jal | inst_jalr;
  assign alu_op[2] = inst_lw  ;
  assign alu_op[3] = inst_sub ;
  assign alu_op[4] = inst_sltiu | inst_sltu;
  assign alu_op[5] = inst_srai | inst_sra;
  assign alu_op[6] = inst_and | inst_andi;
  assign alu_op[7] = inst_or  | inst_ori ;
  assign alu_op[8] = inst_xor | inst_xori;
  assign alu_op[9] = inst_sll | inst_slli;
  assign alu_op[10] = inst_srl | inst_srli;
  assign alu_op[11] = inst_slt | inst_slti;
  assign alu_op[12] = inst_lh;
  assign alu_op[13] = inst_lhu;
  assign alu_op[14] = inst_lb;
  assign alu_op[15] = inst_lbu;
  //插播一条测试
  wire rd_is_x0;
  assign rd_is_x0 = (rd == 5'd0);
  assign wreg_id =( inst_addi | inst_lbu | inst_lb | inst_slt |inst_lhu | inst_lh | inst_slti |inst_sltu | inst_srl | inst_srli | inst_sra | inst_slli | inst_sll | inst_andi | inst_ori | inst_xori | inst_or | inst_xor | inst_and  | inst_auipc | inst_lui | inst_jal | inst_jalr | inst_lw | inst_sub | inst_sltiu | inst_srai | inst_add | csr_en_id) & ~rd_is_x0  & ~rd_is_x0 & ~inst_ecall & ~inst_mret;

  wire [31:0] link_id;
  assign link_id = pc_id + 4;
  assign link_id_o = link_id;   



assign wd_id = rd;
assign jump_en_id = jump_en_d;
assign jump_target_o = jump_target_id;
// +++ 在模块末尾连线 +++
assign csrrw_id       = inst_csrrw;
assign csrrs_id       = inst_csrrs;
assign csr_addr_id_o  = csr_addr_id;
assign rs1_is_x0_o    = rs1_is_x0_id;
assign csr_en_id      = inst_csrrw | inst_csrrs;

assign ecall_id       = inst_ecall;
assign mret_id        = inst_mret;



endmodule
