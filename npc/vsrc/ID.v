/* verilator lint_off UNUSEDSIGNAL */
import "DPI-C" function void exit_erbreak();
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
   output wire [1:0] alu_op,

// //这些针对的为寄存器  

 output wire  [4:0] regfile1_addr_o,
 output wire  [4:0] regfile2_addr_o,
  
  output wire [31:0] link_id_o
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
						 32'h0;
assign  jump_en_d      = inst_jal | inst_jalr;

//针对jalr指令
wire inst_jalr;
assign inst_jalr = op_6_0_d[7'h67] & funct3_op_14_12_d[3'h0];


//针对addi的指令
assign inst_addi = op_6_0_d[7'h13] & funct3_op_14_12_d[3'h0];

//这里采用的是DPI-C的命令
assign inst_ebreak = ((inst_id == 32'h00100073 ) | (inst_id == 32'h00008067));
always @(posedge clk) begin
  if(inst_ebreak)begin
    
  
    exit_erbreak();
  end
  
end

//判断rs1_id
assign rs1_id  =inst_auipc ? pc_id: 
                inst_lui   ? 0    :
                regfile1_data_i; 

//来选择控制信号（立即数）采用这种形式
assign rs2_id = inst_addi  ?  imm_sext :
                (inst_auipc | inst_lui) ?  imm_31_12_shift:
                regfile2_data_i;
    
  assign alu_op[0] = inst_addi | inst_auipc | inst_lui;
  assign alu_op[1] = inst_jal | inst_jalr;
  assign wreg_id = inst_addi | inst_auipc | inst_lui | inst_jal | inst_jalr;

  wire [31:0] link_id;
  assign link_id = pc_id + 4;
  assign link_id_o = link_id;   


// assign rd_id = alu_op[0]?rs1_id + rs2_id:
//                alu_op[1]?pc_id + 4:
// 			   rs1_id + rs2_id;

assign wd_id = rd;
assign jump_en_id = jump_en_d;
assign jump_target_o = jump_target_id;

// 放在 ID 模块最后，endmodule 之前(bug调疯了)
// always @(*) begin
//   if (jump_en_d) begin
//     $display("===== ID Jump Debug =====");
//     $display("  PC_ID          = 0x%08h", pc_id);
//     $display("  INST_ID        = 0x%08h", inst_id);
//     $display("  opcode[6:0]    = %b", inst_id[6:0]);
//     $display("  funct3[14:12]  = %b", inst_id[14:12]);
//     $display("  op25_31[31:25] = %b", inst_id[31:25]);
//     $display("  inst_jal       = %b", inst_jal);
//     $display("  inst_jalr      = %b", inst_jalr);
//     $display("  imm_j_sext     = 0x%08h", imm_j_sext);
//     $display("  imm_target_jalr= 0x%08h", imm_target_jalr);
//     $display("重点: jump_target_id = 0x%08h", jump_target_id);
// 	$display("  wreg_id        = %b",wreg_id);
// 	$display("  wd_id          = %b",wd_id);
// 	$display("  alu_op         = %b",alu_op);
// 	$display("  jump_en_d      = %b",jump_en_d); 
//     $display("============================");
//   end
// end



endmodule
