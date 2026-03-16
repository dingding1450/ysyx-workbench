
module seg(
  input clk,
  input rst, 
  input [3:0] val,
  output reg [7:0] seg  
 
 
);



always @(posedge clk or negedge rst) begin
    case (val)
        4'h0: seg = 8'b10011111; // 0
        4'h1: seg = 8'b11111001; // 1
        4'h2: seg = 8'b10100101; // 2
        4'h3: seg = 8'b10110001; // 3
        4'h4: seg = 8'b10011001; // 4
        4'h5: seg = 8'b10010011; // 5
        4'h6: seg = 8'b10000011; // 6
        4'h7: seg = 8'b11111001; // 7
        4'h8: seg = 8'b10000001; // 8
        4'h9: seg = 8'b10010001; // 9
        4'hA: seg = 8'b10001001; // A
        4'hB: seg = 8'b10000011; // b
        4'hC: seg = 8'b11000111; // C
        4'hD: seg = 8'b10100001; // d
        4'hE: seg = 8'b10000111; // E
        4'hF: seg = 8'b10001111; // F
        default: seg = 8'b11000001; // 0i
     
    endcase
  $display("seg = %b" , seg);
end
/*
always @(posedge clk or negedge rst) begin
   if(rst)begin
      val <= 4'h0;
   end else begin
      val <= val +1;
   end       
   end

*/

 endmodule
