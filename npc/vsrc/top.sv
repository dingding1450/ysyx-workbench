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

wire trap_req = ecall_id;
wire ret_req  = mret_id;

wire [31:0] sys_target =
  trap_req ? csr_mtvec :
  ret_req  ? csr_mepc  :
             jump_target_o;

wire sys_jump_en = trap_req | ret_req | jump_en_id;

//第一个模块例化关于pc
wire [31:0] pc;
wire [31:0] jump_target_o;
wire jump_en_id;
// pc u_pc(
//     .clk(clk),
//     .rst(rst),
//     .addr_pc(pc),
//     .we_pc(ce_id),
// 	.jump_en(jump_en_id),
//     .jump_target(jump_target_o)

     
// );

// 改 pc 的例化：用仲裁后的信号喂进去
pc u_pc(
  .clk(clk), .rst(rst),
  .addr_pc(pc), .we_pc(ce_id),
  .jump_en(sys_jump_en),
  .jump_target(sys_target)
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

wire        csr_en_id, csrrw_id, csrrs_id, rs1_is_x0_o;
wire [11:0] csr_addr_id_o;
wire        ecall_id, mret_id;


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
	.link_id_o(link_id_singal),
	.csr_en_id(csr_en_id),
  .csrrw_id(csrrw_id),
  .csrrs_id(csrrs_id),
  .csr_addr_id_o(csr_addr_id_o),
  .rs1_is_x0_o(rs1_is_x0_o),
  .ecall_id(ecall_id),
  .mret_id(mret_id)
);

// ---- Minimal CSR set ----
reg [31:0] csr_mstatus, csr_mtvec, csr_mepc, csr_mcause;

// 读旧值（组合）
wire [31:0] csr_rdata =
  (csr_addr_id_o == 12'h300) ? csr_mstatus :
  (csr_addr_id_o == 12'h305) ? csr_mtvec   :
  (csr_addr_id_o == 12'h341) ? csr_mepc    :
  (csr_addr_id_o == 12'h342) ? csr_mcause  :
                               32'h0;

// 写（时序）
always @(posedge clk) begin
  if (rst) begin
    csr_mstatus <= 32'h0;
    csr_mtvec   <= 32'h0;
    csr_mepc    <= 32'h0;
    csr_mcause  <= 32'h0;
  end else begin
    // CSRRW
    if (csr_en_id && csrrw_id) begin
      case (csr_addr_id_o)
        12'h300: csr_mstatus <= regfile1_data_i;
        12'h305: csr_mtvec   <= regfile1_data_i;
        12'h341: csr_mepc    <= regfile1_data_i;
        12'h342: csr_mcause  <= regfile1_data_i;
		  default: /* 其它未实现CSR返回默认值 */ ;
      endcase
    end
    // CSRRS（rs1=x0 只读）
    if (csr_en_id && csrrs_id && !rs1_is_x0_o) begin
      case (csr_addr_id_o)
        12'h300: csr_mstatus <= csr_mstatus | regfile1_data_i;
        12'h305: csr_mtvec   <= csr_mtvec   | regfile1_data_i;
        12'h341: csr_mepc    <= csr_mepc    | regfile1_data_i;
        12'h342: csr_mcause  <= csr_mcause  | regfile1_data_i;
		  default: /* 其它未实现CSR返回默认值 */ ;
      endcase
    end

    // ECALL：设置 cause/epc 与最小 mstatus 变化
    if (ecall_id) begin
      csr_mcause <= 32'd11;       // M-mode ecall
      csr_mepc   <= IF_pc;        // ★ 不要 +4；AM 会在 C 里加
      csr_mstatus[7]     <= csr_mstatus[3]; // MPIE <- MIE
      csr_mstatus[3]     <= 1'b0;           // MIE  <- 0
      csr_mstatus[12:11] <= 2'b11;          // MPP  <- M
    end

    // MRET：最小 mstatus 变化
    if (mret_id) begin
      csr_mstatus[3]     <= csr_mstatus[7]; // MIE  <- MPIE
      csr_mstatus[7]     <= 1'b1;           // MPIE <- 1
      csr_mstatus[12:11] <= 2'b00;          // MPP  <- U（也可保持 M）
    end
  end
end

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
	.alu_op_i(alu_op_io),
	// +++ 新增 +++
  .csr_en_i(csr_en_id),
  .csr_rdata_i(csr_rdata)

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
