`timescale 1ns/1ps

module fpga_top_mac_hw_tb();

reg reset_i, clk_i;
reg rx_i;
wire tx_o, trigger;
wire led1, led2, led4, stb;

fpga_top_mac uut(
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
localparam [31:0] begin_signature = 32'h80000D40;
localparam TOTAL_MACS = 8192;

reg [63:0] cycle_count = 0;
reg [63:0] sw_start = 0;
reg [63:0] hw_start = 0;
reg [63:0] sw_cycles = 0;
reg [63:0] hw_cycles = 0;
reg sw_running = 0;
reg hw_running = 0;
reg completed = 0;

// Accelerator statistics
reg [63:0] mac_busy_cycles = 0;

// 100 MHz external clock
initial clk_i = 0;
always #5 clk_i = ~clk_i;

// Memory initialization and reset
initial begin
    reset_i = 0;
    rx_i = 1;
    #200;
    $readmemh("mac_benchmark_hw1.mem", uut.memory.mem);
    $display("[INIT] Memory loaded");
    wait (uut.locked == 1'b1);
    repeat (5) @(negedge uut.clk_i);
    reset_i = 1;
    $display("[INIT] Reset released");
end

// Performance monitoring
always @(posedge uut.clk_i) begin
    if (uut.reset && !completed) begin
        cycle_count = cycle_count + 1;

        if (hw_running && uut.mac0.busy)
            mac_busy_cycles = mac_busy_cycles + 1;

        if (uut.data_wb_cyc_o &&
            uut.data_wb_stb_o &&
            uut.data_wb_we_o &&
            uut.data_wb_sel_o == 4'b1111 &&
            uut.data_wb_adr_o == begin_signature) begin

            case (uut.data_wb_dat_o)
                32'h11110001: begin
                    if (!sw_running) begin
                        sw_running = 1;
                        sw_start = cycle_count;
                        $display("[SOFTWARE START]");
                        $display("Start cycle: %0d", sw_start);
                    end
                end

                32'h11110002: begin
                    if (sw_running) begin
                        sw_cycles = cycle_count - sw_start;
                        sw_running = 0;
                        $display("[SOFTWARE END]");
                        $display("Software cycles: %0d", sw_cycles);
                        $display("Cycles per MAC : %0.3f",
                                 sw_cycles / 8192.0);
                    end
                end

                32'h22220001: begin
                    if (!hw_running) begin
                        hw_running = 1;
                        hw_start = cycle_count;
                        mac_busy_cycles = 0;
                        $display("[HARDWARE START]");
                        $display("Start cycle: %0d", hw_start);
                    end
                end

                32'h22220002: begin
                    if (hw_running) begin
                        hw_cycles = cycle_count - hw_start;
                        hw_running = 0;
                        $display("[HARDWARE END]");
                        $display("Hardware cycles: %0d", hw_cycles);
                        $display("MAC busy cycles: %0d", mac_busy_cycles);
                        $display("Other cycles   : %0d",
                                 hw_cycles - mac_busy_cycles);
                        $display("Cycles per MAC : %0.3f",
                                 hw_cycles / 8192.0);
                    end
                end

                32'hC0DECAFE: begin
                    completed = 1;
                    $display("================================");
                    $display("ALL TESTS PASSED");
                    $display("Total MACs      : %0d", TOTAL_MACS);
                    $display("Software cycles : %0d", sw_cycles);
                    $display("Hardware cycles : %0d", hw_cycles);
                    $display("MAC busy cycles : %0d", mac_busy_cycles);

                    if (hw_cycles != 0) begin
                        $display("Speedup         : %0.3fx",
                                 (sw_cycles * 1.0) / hw_cycles);
                        $display("Cycle reduction : %0.2f percent",
                                 100.0 * (1.0 -
                                 (hw_cycles * 1.0) / sw_cycles));
                    end

                    $display("Total CPU cycles: %0d", cycle_count);
                    $display("================================");
                    $finish;
                end

                32'hBAD00001: begin
                    $display("SOFTWARE RESULT MISMATCH");
                    completed = 1;
                    $stop;
                end

                32'hBAD00002: begin
                    $display("ACCELERATOR TIMEOUT");
                    completed = 1;
                    $stop;
                end

                32'hBAD00003: begin
                    $display("HARDWARE RESULT MISMATCH");
                    completed = 1;
                    $stop;
                end

                32'hBAD0BAD0: begin
                    $display("PROCESSOR TRAP");
                end

                default: ;
            endcase
        end

        if (cycle_count % 100000 == 0) begin
            $display("[PROGRESS] Cycles=%0d PC=%08h MAC_BUSY=%b",
                     cycle_count, uut.inst_wb_adr_o, uut.mac0.busy);
            $fflush();
        end

        if (cycle_count >= 10000000 && !completed) begin
            completed = 1;
            $display("BENCHMARK TIMEOUT");
            $stop;
        end
    end
end

// Global timeout
initial begin
    #2000000000;
    if (!completed) begin
        $display("GLOBAL SIMULATION TIMEOUT");
        $stop;
    end
end

endmodule



