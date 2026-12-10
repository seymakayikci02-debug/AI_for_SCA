module integer_mac (

    input wire clk_i,
    input wire reset_n_i,

    input wire clear_i,
    input wire enable_i,

    input wire signed [15:0] activation_i,

    input wire signed [7:0] weight_i,

    output reg signed [63:0] accumulator_o

);

    // Full signed multiplication result

    wire signed [23:0] product;

    assign product =
        activation_i * weight_i;


    // Sign extension: 24 bits -> 64 bits

    wire signed [63:0] product_extended;

    assign product_extended =
        {{40{product[23]}}, product};


    // Accumulator register

    always @(posedge clk_i) begin

        if (!reset_n_i)

            accumulator_o <= 64'sd0;

        else if (clear_i)

            accumulator_o <= 64'sd0;

        else if (enable_i)

            accumulator_o <= accumulator_o
                             + product_extended;

    end

endmodule




