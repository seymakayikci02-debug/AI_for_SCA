`timescale 1ns/1ps

module wb_mac_accelerator_tb;

    reg clk;
    reg rst;

    reg cyc;
    reg stb;
    reg we;

    reg [31:0] adr;
    reg [31:0] dat_i;

    reg [3:0] sel;

    wire [31:0] dat_o;

    wire ack;
    wire stall;
    wire err;

    reg [31:0] status;

    integer i;


    wb_mac_accelerator uut (

        .wb_clk_i(clk),
        .wb_rst_i(rst),

        .wb_cyc_i(cyc),
        .wb_stb_i(stb),
        .wb_we_i(we),

        .wb_adr_i(adr),
        .wb_dat_i(dat_i),
        .wb_sel_i(sel),

        .wb_dat_o(dat_o),
        .wb_ack_o(ack),
        .wb_stall_o(stall),
        .wb_err_o(err)

    );


    initial clk = 0;

    always #5 clk = ~clk;


    // Wishbone write transaction

    task wb_write;

        input [31:0] address;
        input [31:0] value;

        begin

            @(negedge clk);

            cyc = 1;
            stb = 1;
            we  = 1;

            adr = address;
            dat_i = value;
            sel = 4'b1111;

            @(posedge clk);

            #1;

            if (!ack) begin
                $display("WRITE ACK ERROR");
                $stop;
            end

            @(negedge clk);

            cyc = 0;
            stb = 0;
            we  = 0;

        end

    endtask


    // Wishbone read transaction

    task wb_read;

        input [31:0] address;

        output [31:0] value;

        begin

            @(negedge clk);

            cyc = 1;
            stb = 1;
            we  = 0;

            adr = address;
            sel = 4'b1111;

            @(posedge clk);

            #1;

            if (!ack) begin
                $display("READ ACK ERROR");
                $stop;
            end

            value = dat_o;

            @(negedge clk);

            cyc = 0;
            stb = 0;

        end

    endtask


    task check_result;

        input [31:0] address;

        input [31:0] expected;

        reg [31:0] value;

        begin

            wb_read(address, value);

            if (value !== expected) begin

                $display(
                    "FAIL: ADDR=%h GOT=%h EXPECTED=%h",
                    address, value, expected
                );

                $stop;

            end

        end

    endtask


    task wait_done;

        begin

            status = 0;

            while (!status[0])

                wb_read(32'h20000008, status);

        end

    endtask


    initial begin

        rst = 1;

        cyc = 0;
        stb = 0;
        we  = 0;

        adr = 0;
        dat_i = 0;
        sel = 0;

        repeat (4) @(negedge clk);

        rst = 0;


        // ===================================
        // TEST 1: Signed arithmetic
        // ===================================

        wb_write(32'h20001000, 32'h00000002);
        wb_write(32'h20001004, 32'h0000FFFD);
        wb_write(32'h20001008, 32'h00000004);


        wb_write(32'h20002000, 32'h04030201);
        wb_write(32'h20002004, 32'h04FD02FF);
        wb_write(32'h20002008, 32'hFE00FF02);


        // Length = 3

        wb_write(32'h20000004, 32'd3);


        // Start and clear accumulators

        wb_write(32'h20000000, 32'd1);

        wait_done();


        // ACC0 = 13

        check_result(32'h20000010, 32'h0000000D);
        check_result(32'h20000014, 32'h00000000);


        // ACC1 = -6

        check_result(32'h20000018, 32'hFFFFFFFA);
        check_result(32'h2000001C, 32'hFFFFFFFF);


        // ACC2 = 15

        check_result(32'h20000020, 32'h0000000F);
        check_result(32'h20000024, 32'h00000000);


        // ACC3 = -12

        check_result(32'h20000028, 32'hFFFFFFF4);
        check_result(32'h2000002C, 32'hFFFFFFFF);


        $display("SIGNED ARITHMETIC TEST PASSED");


        // ===================================
        // TEST 2: Result exceeding INT32
        // ===================================

        for (i = 0; i < 512; i = i + 1) begin

            wb_write(

                32'h20001000 + i*4,

                32'h00008000

            );

            wb_write(

                32'h20002000 + i*4,

                32'h80808080

            );

        end


        wb_write(32'h20000004, 32'd512);

        wb_write(32'h20000000, 32'd1);

        wait_done();


        // Every result must equal 2147483648

        for (i = 0; i < 4; i = i + 1) begin

            check_result(

                32'h20000010 + i*8,

                32'h80000000

            );

            check_result(

                32'h20000014 + i*8,

                32'h00000000

            );

        end

        $display("INT64 ACCUMULATION TEST PASSED");


        // ===================================
        // TEST 3: Preserve accumulator
        // ===================================

        wb_write(32'h20000000, 32'd3);

        wait_done();


        // Every result must equal 4294967296

        for (i = 0; i < 4; i = i + 1) begin

            check_result(

                32'h20000010 + i*8,

                32'h00000000

            );

            check_result(

                32'h20000014 + i*8,

                32'h00000001

            );

        end

        $display("PRESERVE ACCUMULATOR TEST PASSED");

        $display("ALL TESTS PASSED");

        $finish;

    end


    // Global simulation timeout

    initial begin

        #1000000;

        $display("SIMULATION TIMEOUT");

        $stop;

    end

endmodule




