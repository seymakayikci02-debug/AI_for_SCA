module wb_mac_accelerator (

    input wire wb_cyc_i,

    input wire wb_stb_i,

    input wire wb_we_i,

    input wire [31:0] wb_adr_i,

    input wire [31:0] wb_dat_i,

    input wire [3:0] wb_sel_i,


    output wire wb_stall_o,

    output reg wb_ack_o,

    output reg [31:0] wb_dat_o,

    output wire wb_err_o,


    input wire wb_rst_i,

    input wire wb_clk_i

);


    parameter BASE_ADDR = 32'h2000_0000;


    // ===================================
    // WISHBONE ADDRESS DECODING
    // ===================================

    wire [31:0] offset;

    assign offset = wb_adr_i - BASE_ADDR;


    wire request;

    assign request =

        wb_cyc_i && wb_stb_i;


    wire write_request;

    assign write_request =

        request &&

        wb_we_i &&

        (wb_sel_i == 4'b1111);


    wire read_request;

    assign read_request =

        request && !wb_we_i;


    // Match Hornet's existing zero-stall
    // synchronous RAM response timing

    assign wb_stall_o = 1'b0;

    assign wb_err_o = 1'b0;


    // ===================================
    // ACCELERATOR SIGNALS
    // ===================================

    reg [9:0] length_reg;

    wire busy;

    wire done;

    wire [255:0] result;


    wire reset_n;

    assign reset_n = ~wb_rst_i;


    // ===================================
    // CONTROL REGISTER
    // ===================================

    wire start;

    assign start =

        write_request &&

        (offset == 32'h0000_0000) &&

        wb_dat_i[0] &&

        !busy;


    wire accumulate;

    assign accumulate = wb_dat_i[1];


    // ===================================
    // ACTIVATION MEMORY WINDOW
    // ===================================

    wire act_we;

    assign act_we =

        write_request &&

        !busy &&

        (offset >= 32'h0000_1000) &&

        (offset < 32'h0000_1800);


    wire [8:0] act_addr;

    assign act_addr = offset[10:2];


    // ===================================
    // WEIGHT MEMORY WINDOW
    // ===================================

    wire weight_we;

    assign weight_we =

        write_request &&

        !busy &&

        (offset >= 32'h0000_2000) &&

        (offset < 32'h0000_2800);


    wire [8:0] weight_addr;

    assign weight_addr = offset[10:2];


    // ===================================
    // DOT-PRODUCT ACCELERATOR
    // ===================================

    dot_product_accelerator accelerator (

        .clk_i(wb_clk_i),

        .reset_n_i(reset_n),


        .act_we_i(act_we),

        .act_addr_i(act_addr),

        .act_data_i(wb_dat_i[15:0]),


        .weight_we_i(weight_we),

        .weight_addr_i(weight_addr),

        .weight_data_i(wb_dat_i),


        .start_i(start),

        .accumulate_i(accumulate),

        .length_i(length_reg),


        .busy_o(busy),

        .done_o(done),

        .result_o(result)

    );


    // ===================================
    // WISHBONE ACK AND REGISTER ACCESS
    // ===================================

    always @(posedge wb_clk_i
             or posedge wb_rst_i) begin

        if (wb_rst_i) begin

            wb_ack_o <= 1'b0;

            wb_dat_o <= 32'd0;

            length_reg <= 10'd0;

        end

        else begin

            wb_ack_o <= request;


            // LENGTH register write

            if (

                write_request &&

                !busy &&

                offset == 32'h0000_0004

            ) begin

                if (wb_dat_i <= 32'd512)

                    length_reg <= wb_dat_i[9:0];

                else

                    length_reg <= 10'd0;

            end


            // Registered read response

            if (read_request) begin

                case (offset)

                    32'h0000_0004:
                        wb_dat_o <=
                            {22'd0, length_reg};


                    // STATUS:
                    // bit 0 = DONE
                    // bit 1 = BUSY

                    32'h0000_0008:
                        wb_dat_o <=
                            {30'd0, busy, done};


                    // Accumulator 0

                    32'h0000_0010:
                        wb_dat_o <= result[31:0];

                    32'h0000_0014:
                        wb_dat_o <= result[63:32];


                    // Accumulator 1

                    32'h0000_0018:
                        wb_dat_o <= result[95:64];

                    32'h0000_001C:
                        wb_dat_o <= result[127:96];


                    // Accumulator 2

                    32'h0000_0020:
                        wb_dat_o <= result[159:128];

                    32'h0000_0024:
                        wb_dat_o <= result[191:160];


                    // Accumulator 3

                    32'h0000_0028:
                        wb_dat_o <= result[223:192];

                    32'h0000_002C:
                        wb_dat_o <= result[255:224];


                    default:
                        wb_dat_o <= 32'd0;

                endcase

            end

        end

    end

endmodule
