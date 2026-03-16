module key(
 input clk,
 input rst,
 input [7:0] scancode,
 input date_valid,
 output reg [7:0] current_key,
 output reg pressed  
);
reg break_receive;
always @(posedge clk) begin
    if (rst) begin   
        break_receive <= 0;
        pressed <= 0;
        current_key <= 0;
        
    end else begin
        
    
    if(date_valid)begin    
        if (scancode == 8'hF0)begin
            break_receive <= 1;  
            
        end else if (break_receive) begin
            pressed <= 0;   
            break_receive <= 0; 
        end else begin
            current_key <= scancode;  
            pressed <= 1; 
         
        end
    end
end
end
 endmodule
