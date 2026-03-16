
module top(
 input clk,
 input rst,
 input ps2_clk,
 input ps2_data,
 output  [7:0] seg0,
 output  [7:0] seg1,
 output  [7:0] seg2,
 output  [7:0] seg3,
 output  [7:0] seg6,
 output  [7:0] seg7
  

);

wire [7:0] scancode;
wire [7:0] ascii_code;
wire [6:0] val;
wire [3:0] digit_val;
wire ps2_valid;
wire pressed;
wire [7:0] count;//修改一下把16位改为8位，从0000，改为00
wire scancode_valid;

seg seg_u0(
    .clk(clk),
    .rst(rst),
    .count(count), 
    .ascii_code( ascii_code),
    .scancode(scancode),
    .seg0(seg0),
    .seg1(seg1),
    .seg2(seg2),
    .seg3(seg3),
    .seg6(seg6),
    .seg7(seg7)
    
);
seg seg_u1(
    .clk(clk),
    .rst(rst),
    .ascii_code( ascii_code),
    .scancode(scancode),
    .count(count), 
    .seg0(seg0),
    .seg1(seg1),
    .seg2(seg2),
    .seg3(seg3),
    .seg6( seg6),
    .seg7( seg7)
);

seg seg_u2(
    .clk(clk),
    .rst(rst),
    .ascii_code( ascii_code),
    .scancode(scancode),
    .count(count), 
    .seg0(seg0),
    .seg1(seg1),
    .seg2(seg2),
    .seg3(seg3),
    .seg6(seg6),
    .seg7(seg7)
);
seg seg_u3(
    .clk(clk),
    .rst(rst),
    .ascii_code( ascii_code),
    .scancode(scancode),
    .count(count), 
    .seg0(seg0),
    .seg1(seg1),
    .seg2(seg2),
    .seg3(seg3),
    .seg6(seg6),
    .seg7(seg7)
    
);





ascii ascii_u(
    .clk(clk),
    .rst(rst),
    .scancode(key_u.current_key),
    .ascii_code(ascii_code));
    
ps2_keyboard m_keyboard(
    .clk(clk),
    .resetn(~rst),
    .ps2_clk(ps2_clk),
    .ps2_data(ps2_data),
    .scancode(scancode),
    .scancode_valid(scancode_valid)
);




key key_u(
    .clk(clk),
    .rst(rst),
    .scancode(scancode),
    .date_valid(scancode_valid),
    .current_key(),
    .pressed(pressed)
    
);
key_count key_count_u(
    
    .pressed(pressed),
    .clk(clk),
    .rst(rst),
    .count(count)
);

    
//3 20
always @(posedge clk) begin
    $display("scancode = %h, ascii_code = %h count = %h", scancode ,ascii_code ,count);
end


 endmodule




