module top(
    input clk,
    input rst,
    input [3:0] val,
    output [7:0] seg0,
    output [7:0] seg1,
    output [7:0] seg2,
    output [7:0] seg3,
    output [7:0] seg4,
    output [7:0] seg5,
    output [7:0] seg6,
    output [7:0] seg7


);


 //seg seg_u0(.seg(seg0) ,.clk(clk) ,.rst(rst) , .val(val));
seg seg_u1(.seg(seg1) , .clk(clk) ,.rst(rst) , .val(val));
seg seg_u2(.seg(seg2) , .clk(clk) ,.rst(rst) , .val(val));
seg seg_u3(.seg(seg3) , .clk(clk) ,.rst(rst) , .val(val));
seg seg_u4(.seg(seg4) , .clk(clk) ,.rst(rst) , .val(val));
seg seg_u5(.seg(seg5) , .clk(clk) ,.rst(rst) , .val(val));
seg seg_u6(.seg(seg6) , .clk(clk) ,.rst(rst) , .val(val));
seg seg_u7(.seg(seg7) , .clk(clk) ,.rst(rst) , .val(val));



endmodule