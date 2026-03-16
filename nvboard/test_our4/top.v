module top (
    input clk,
    input rst,
    input [1:0] Y,          
    input [1:0] X0, X1, X2, X3, 
    output reg [1:0] F    
);

always @(posedge clk ) begin
    
    $display("Y = %b, X0 = %b, X1 = %b, X2 = %b, X3 = %b, F = %b", Y, X0, X1, X2, X3, F);
    case (Y)
        2'b00: F = X0; 
        2'b01: F = X1; 
        2'b10: F = X2; 
        2'b11: F = X3; 
        default: F = 2'b00; 
    endcase
end
always @(posedge clk or posedge rst) begin
    $display("Y = %b, X0 = %b, X1 = %b, X2 = %b, X3 = %b, F = %b", Y, X0, X1, X2, X3, F);
end

module top (
    input clk,
    input rst,
    input [1:0] Y,          
    input [1:0] X0, X1, X2, X3, 
    output reg [1:0] F    
);

always @(posedge clk or posedge rst) begin
    if (rst) begin
        F <= 2'b00; 
    end else begin
        $display("Y = %b, X0 = %b, X1 = %b, X2 = %b, X3 = %b, F = %b", Y, X0, X1, X2, X3, F);
        // 检查 Y 的值是否有效
        if (Y == 2'b00) begin
            F <= X0; 
            $display("Selected X0: %b", X0);
        end else if (Y == 2'b01) begin
            F <= X1; 
            $display("Selected X1: %b", X1);
        end else if (Y == 2'b10) begin
            F <= X2;
            $display("Selected X2: %b", X2);
        end else if (Y == 2'b11) begin
            F <= X3;
            $display("Selected X3: %b", X3);
        end else begin
            F <= 2'b00;
            $display("Invalid Y value: %b", Y);
            
        end
    end
end


endmodule

endmodule