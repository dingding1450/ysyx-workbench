/* verilator lint_off UNDRIVEN */
// top.v  (或任何一个 .sv 文件，保证仅此一条)
import "DPI-C" context function int pmem_read(input int raddr);

// import "DPI-C" function void pmem_write(
//   input int waddr, input int wdata, input byte wmask);
module top(
    input wire clk,
    input wire rst,
    //input wire [31:0]    rom_data_id,

    output wire [31:0]   data_wdata, 
    output wire [31:0]   rom_pc,
    output wire ce_id
);


//第一个模块例化关于pc
wire [31:0] pc;
wire [31:0] jump_target_o;
wire jump_en_id;
pc u_pc(
    .clk(clk),
    .rst(rst),
    .addr_pc(pc),
    .we_pc(ce_id),
	.jump_en(jump_en_id),
    .jump_target(jump_target_o)

     
);
assign rom_pc = pc;


//第二个链接IF/ID  与rom_IF_ID之间的
// wire [31:0] IF_pc;
// wire [31:0] IF_inst;

wire [31:0] IF_pc;
reg [31:0] IF_inst;

assign IF_pc   = pc;
//assign IF_inst =ce_id ? pmem_read(pc):32'h0;
assign IF_inst =pmem_read(pc);//修改一下,否则这个的时序是对不上的，不能及时获取正确的指令
// always @(posedge clk) begin
// 	if(ce_id)begin
// 		IF_inst <= pmem_read(pc);
// 	end else if(rst)begin
// 		IF_inst <= 32'h0;
// 	end
// end


//链接译码的输入和输出 以及寄存器的输入
wire [31:0] rs1_id_o;
wire [31:0] rs2_id_o;
wire [31:0] regfile1_data_i;
wire [31:0] regfile2_data_i;
wire wreg_id;
wire [4:0] wd_id_o;
wire [4:0] wd_id_output;
wire jump_en_id;
//wire [31:0] jump_target_o;
wire [31:0] link_id_singal;
wire [31:0] lh;
wire [31:0] lw;
wire [31:0] lhu;
wire [31:0] lb;
wire [31:0] lbu;

ID u_ID(
    .clk(clk),
    .inst_id(IF_inst),
    .pc_id(IF_pc),
    .regfile1_data_i(regfile1_data_i),
    .regfile2_data_i(regfile2_data_i),
    .rs1_id(rs1_id_o),
    .rs2_id(rs2_id_o),
    .wreg_id(wreg_id),
    .wd_id(wd_id_o),
    .regfile1_addr_o(raddr1_o),
    .regfile2_addr_o(raddr2_o),
	.jump_en_id(jump_en_id),
	.jump_target_o(jump_target_o),
	.alu_op(alu_op_io),
	.lw_data_to_ex(lw),
	.lh_data_to_ex(lh),
	.lhu_data_to_ex(lhu),
	.lb_data_to_ex(lb),
	.lbu_data_to_ex(lbu),
	.link_id_o(link_id_singal)
);

//关于执行的模块
//wire [31:0] link_i_o;
wire [31:0] wd_result;
wire [15:0]  alu_op_io;
EX u_EX(
    .rs1_i(rs1_id_o),
    .rs2_i(rs2_id_o),
    .wreg_i(wreg_id),
    .wd_i(wd_id_o),
    .wdata_i(wd_result),
    .wd_o_i(wd_id_output),
	.link_i(link_id_singal),
	.lh_data_result(lh),
	.lw_data_result(lw),
	.lhu_data_result(lhu),
	.lb_data_result(lb),
	.lbu_data_result(lbu),
	.alu_op_i(alu_op_io)

);

//关于寄存器regfile
wire [4:0] raddr1_o;
wire [4:0] raddr2_o; 


regfile u_regfile(
     .clk(clk),
     .raddr1(raddr1_o),
     .rdata1(regfile1_data_i),
     .raddr2(raddr2_o),
     .rdata2(regfile2_data_i),
     .we(wreg_id),
     .waddr(wd_id_output),
     .wdata(wd_result)
);
assign data_wdata = wd_result;//应为我在寄存器中没有读取的功能，导致无法读取上一次的寄存器的值，因此我需要自己自行读取一下


endmodule
