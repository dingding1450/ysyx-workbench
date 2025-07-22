/* verilator lint_off UNUSEDSIGNAL */
module regfile(
    input  wire        clk,
    // READ PORT 1
    input  wire [ 4:0] raddr1,
    output wire [31:0] rdata1,
    // READ PORT 2
    input  wire [ 4:0] raddr2,
    output wire [31:0] rdata2,
    // WRITE PORT
    input  wire        we,       
    input  wire [ 4:0] waddr,
    input  wire [31:0] wdata

);
reg [31:0] RX[31:0];

always @(posedge clk) begin
    if(we)begin
        RX[waddr] <= wdata;
    end
end

assign rdata1 = (raddr1 == 5'b0) ?  32'h0: RX[raddr1] ;
assign rdata2 = (raddr2 == 5'b0) ?  32'h0: RX[raddr2] ;

export "DPI-C" function gpr;
function int gpr(input int index);
     gpr = RX[index];
endfunction

endmodule
