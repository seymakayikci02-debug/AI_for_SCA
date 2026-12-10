`timescale 1ns/1ps

module fpga_top_mac_tb();

reg reset_i, clk_i;
reg rx_i;
wire tx_o, trigger;
wire led1, led2, led4, stb;

fpga_top uut(
    .reset_i(reset_i),
    .M100_clk_i(clk_i),
    .rx_i(rx_i),
    .tx_o(tx_o),
    .led1(led1),
    .led2(led2),
    .led4(led4),
    .stb(stb),
    .trigger(trigger)
);

// Configuration
localparam [31:0] begin_signature = 32'h800006F0;
localparam TOTAL_MACS = 8192;

reg [63:0] cycle_count = 0;
reg [63:0] start_cycle = 0;
reg [63:0] software_cycles = 0;
reg started = 0;
reg completed = 0;

// 100 MHz external clock
initial clk_i = 0;
always #5 clk_i = ~clk_i;

// Memory initialization and reset
initial begin
    reset_i = 0;
    rx_i = 1;
    #200;
    $readmemh("mac_benchmark_hw0.mem", uut.memory.mem);
    $display("[INIT] Memory loaded");

    wait (uut.locked == 1'b1);
    repeat (5) @(negedge uut.clk_i);
    reset_i = 1;
    $display("[INIT] Reset released");
end

// CPU performance monitor
always @(posedge uut.clk_i) begin
    if (uut.reset == 1'b1 && !completed) begin
        cycle_count = cycle_count + 1;

        if (uut.data_wb_cyc_o &&
            uut.data_wb_stb_o &&
            uut.data_wb_we_o &&
            uut.data_wb_sel_o == 4'b1111 &&
            uut.data_wb_adr_o == begin_signature) begin

            case (uut.data_wb_dat_o)
                32'h11110001: begin
                    if (!started) begin
                        started = 1;
                        start_cycle = cycle_count;
                        $display("[SOFTWARE START]");
                        $display("Start cycle: %0d", start_cycle);
                    end
                end

                32'h11110002: begin
                    if (started) begin
                        software_cycles = cycle_count - start_cycle;
                        started = 0;
                        $display("[SOFTWARE END]");
                        $display("End cycle       : %0d", cycle_count);
                        $display("SOFTWARE CYCLES : %0d", software_cycles);
                        $display("Total MACs      : %0d", TOTAL_MACS);
                        $display("Cycles per MAC  : %0.3f",
                                 software_cycles / 8192.0);
                    end
                end

                32'hC0DECAFE: begin
                    completed = 1;
                    $display("ALL TESTS PASSED");
                    $display("Total CPU cycles: %0d", cycle_count);
                    $finish;
                end

                32'hBAD00001: begin
                    completed = 1;
                    $display("SOFTWARE RESULT MISMATCH");
                    $stop;
                end

                32'hBAD0BAD0: begin
                    $display("PROCESSOR TRAP");
                end

                default: ;
            endcase
        end

        if (cycle_count % 100000 == 0) begin
            $display("[PROGRESS] Cycles=%0d PC=%08h",
                     cycle_count, uut.inst_wb_adr_o);
            $fflush();
        end

        if (cycle_count >= 10000000 && !completed) begin
            completed = 1;
            $display("BENCHMARK TIMEOUT");
            $stop;
        end
    end
end

// Timeout even if the CPU clock or reset fails
initial begin
    #2000000000;
    if (!completed) begin
        $display("GLOBAL SIMULATION TIMEOUT");
        $stop;
    end
end

endmodule



