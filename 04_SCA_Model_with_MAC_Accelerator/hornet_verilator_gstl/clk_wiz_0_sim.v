`timescale 1ns/1ps

module clk_wiz_0(
    input wire clk_in1,
    input wire reset,
    output reg clk_out1,
    output wire locked
);

initial clk_out1 = 1'b0;

always begin
    #25;
    if (reset)
        clk_out1 = 1'b0;
    else
        clk_out1 = ~clk_out1;
end

assign locked = ~reset;

endmodule
