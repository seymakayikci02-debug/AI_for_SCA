module dot_product_accelerator (

    input wire clk_i,
    input wire reset_n_i,

    // Activation RAM write interface

    input wire act_we_i,

    input wire [8:0] act_addr_i,

    input wire [15:0] act_data_i,


    // Weight RAM write interface

    input wire weight_we_i,

    input wire [8:0] weight_addr_i,

    input wire [31:0] weight_data_i,


    // Control interface

    input wire start_i,

    input wire accumulate_i,

    input wire [9:0] length_i,

    output wire busy_o,

    output reg done_o,


    // Four independent INT64 accumulators

    output wire [255:0] result_o

);


    // ===================================
    // LOCAL MEMORY
    // ===================================

    reg [15:0] activation_mem [0:511];

    reg [31:0] weight_mem [0:511];


    // Registered memory outputs

    reg signed [15:0] activation_q;

    reg [31:0] weight_q;


    // ===================================
    // FSM
    // ===================================

    localparam IDLE  = 2'd0;

    localparam FETCH = 2'd1;

    localparam MAC   = 2'd2;


    reg [1:0] state;

    reg [8:0] index;

    reg [9:0] length_q;


    wire start_accepted;

    wire mac_clear;

    wire mac_enable;


    assign busy_o = (state != IDLE);


    assign start_accepted =

        (state == IDLE) &&

        start_i &&

        (length_i != 10'd0) &&

        (length_i <= 10'd512);


    assign mac_clear =

        start_accepted && !accumulate_i;


    assign mac_enable =

        (state == MAC);


    // ===================================
    // MEMORY ACCESS
    // ===================================

    always @(posedge clk_i) begin

        if (reset_n_i) begin

            // CPU writes only while idle

            if (state == IDLE) begin

                if (act_we_i)

                    activation_mem[act_addr_i]
                        <= act_data_i;


                if (weight_we_i)

                    weight_mem[weight_addr_i]
                        <= weight_data_i;

            end


            // Accelerator reads local memory

            if (state == FETCH) begin

                activation_q <=
                    activation_mem[index];

                weight_q <=
                    weight_mem[index];

            end

        end

    end


    // ===================================
    // FOUR PARALLEL MAC UNITS
    // ===================================

    genvar lane;

    generate

        for (lane = 0; lane < 4; lane = lane + 1)

        begin : MAC_LANES

            integer_mac mac_unit (

                .clk_i(clk_i),

                .reset_n_i(reset_n_i),

                .clear_i(mac_clear),

                .enable_i(mac_enable),

                .activation_i(activation_q),

                .weight_i(weight_q[lane*8 +: 8]),

                .accumulator_o(
                    result_o[lane*64 +: 64]
                )

            );

        end

    endgenerate


    // ===================================
    // CONTROLLER
    // ===================================

    always @(posedge clk_i) begin

        if (!reset_n_i) begin

            state    <= IDLE;

            index    <= 9'd0;

            length_q <= 10'd0;

            done_o   <= 1'b0;

        end

        else begin

            case (state)


                IDLE: begin

                    if (start_accepted) begin

                        index <= 9'd0;

                        length_q <= length_i;

                        done_o <= 1'b0;

                        state <= FETCH;

                    end

                end


                FETCH: begin

                    state <= MAC;

                end


                MAC: begin

                    if (

                        ({1'b0, index} + 10'd1)

                        == length_q

                    ) begin

                        done_o <= 1'b1;

                        state <= IDLE;

                    end

                    else begin

                        index <= index + 9'd1;

                        state <= FETCH;

                    end

                end


                default: begin

                    state <= IDLE;

                    done_o <= 1'b0;

                end

            endcase

        end

    end

endmodule






