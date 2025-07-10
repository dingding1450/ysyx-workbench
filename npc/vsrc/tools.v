/* verilator lint_off DECLFILENAME */
module decoder_7_128(
    input wire [6:0] in,
    output wire [127:0] co
);
genvar i;
generate for (i=0; i<128; i=i+1) begin : gen_for_dec_7_128
    assign co[i] = (in == i);
end endgenerate
endmodule


module decoder_3_8(
    input wire [2:0] in,
    output wire [7:0] co
);
genvar i;
generate for (i=0; i<8; i=i+1) begin : gen_for_dec_3_8
    assign co[i] = (in == i);
end endgenerate
endmodule

module decoder_6_64(
    input wire [5:0] in,
    output wire [63:0] co
);
genvar i;
generate for (i=0; i<64; i=i+1) begin : gen_for_dec_6_64
    assign co[i] = (in == i);
end endgenerate
endmodule

