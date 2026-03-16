module key_count(
    input pressed,
    input clk,
    input rst,
    output reg [7:0] count//修改一下把16位改为8位，从0000，改为00
);
reg pressed_new;
always @(posedge clk) begin
    pressed_new <= pressed;
    if (pressed_new && !pressed)begin
        count <= count + 1;
        if(count[3:0] >= 4'd9)begin  
            count[3:0] <= 0; //归0
            count[7:4] <= count[7:4] +1; 
        end 
    end
end

 endmodule
 