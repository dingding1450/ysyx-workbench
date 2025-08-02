module pc(
    input wire clk,
    input wire rst,
    output reg [31:0]addr_pc,
	// 新增 从我的id中↓↓↓
    input  wire        jump_en,         // = jump_en_o
    input  wire [31:0] jump_target,     // = jump_target_o
    // ↑↑↑
    output reg we_pc
);
reg [31:0] pc_i = 32'h80000000;


reg        valid;


// always @(posedge clk) begin
//     if (rst == 1'b1) begin
//      valid <= 1'b0;
	
//     end
//     else begin
//         valid <= 1'b1;
// end
// end

// always @(posedge clk) begin
//    if (valid == 1'b0) begin
//   pc_i <= 32'h80000000;
 
//   end
//   else if (jump_en) begin
//     pc_i <= jump_target;
//   end  
//   else begin
//   pc_i <= pc_i + 4;
  
//  end
// end

always @(posedge clk) begin
	if (rst) begin
       pc_i <= 32'h80000000;
	   valid <= 1'b0;
	end else  begin
		valid <= 1'b1;
		if(jump_en)begin
			  pc_i <= jump_target;
		end  else begin
        pc_i <= pc_i + 4;
		
	end
	end
end

export "DPI-C" function get_pc;
function int get_pc();
  //$display("[SV] get_pc() called, pc_i = %08x", addr_pc);
  get_pc = pc_i;
endfunction

// always @(posedge clk) begin
//   $display("[SV] clk↑ PC = 0x%08x valid = %b rst = %b", pc_i, valid, rst);
// end

assign addr_pc = pc_i;
assign we_pc = valid;



endmodule

