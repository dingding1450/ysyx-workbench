module top(
    input clk,
    input rst,
    output [6:0] seg0,
    output [6:0] seg1
);


// output declaration of module lfsr8
wire [7:0] random_num;
wire [3:0] bin0, bin1;

lfsr8 u_lfsr8(
    .clk        	(clk         ),
    .rst_n      	(~rst       ),//这里修改完后感觉有意思，好像对了，是关于代码的问题把rst_n修改为这样~rst高电位，将高电平复位转为低电平有效


    .random_num 	(random_num  )
);
// output declaration of module bcg
assign bin0 = random_num[3:0];  // 低4位驱动第一个数码管
assign bin1 = random_num[7:4];  // 高4位驱动第二个数码管

bcg u_bcg0(
    .bin 	(bin0  ),
    .seg 	(seg0  )
);
// output declaration of module bcg

bcg u_bcg1(
    .bin 	(bin1  ),
    .seg 	(seg1  )
);


endmodule