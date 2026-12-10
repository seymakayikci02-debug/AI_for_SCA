`timescale 1ns/1ps

module fpga_top_sca_mac_tb();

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
localparam [31:0] begin_signature = 32'h813BE500;
localparam TOTAL_OPS = 193;
localparam TOTAL_SAMPLES = 256;
localparam STOP_AFTER_FIRST = 1'b1;

// Cycle counters
reg [63:0] cycle_count = 0;
reg [63:0] inference_start_cycle = 0;
reg [63:0] mac_busy_cycles = 0;
reg [63:0] mac_jobs = 0;
reg [63:0] op_mac_start = 0;
reg [63:0] inference_mac_start = 0;
reg [63:0] inference_jobs_start = 0;
reg previous_busy = 0;

// Signature monitoring
reg [31:0] stage = 0;
reg [31:0] word_data;
integer sig_index;
integer sample_index = -1;
integer completed_samples = 0;
integer correct_predictions = 0;
reg waiting_sample = 0;
reg waiting_prediction = 0;
reg inference_running = 0;

// Operator monitoring
integer header_index = -1;
integer header_opcode = -1;
integer header_subgraph = -1;
integer header_total = 0;
integer current_op = -1;
integer current_opcode = -1;
integer completed_ops = 0;
reg active_op = 0;
reg [31:0] op_cycle_low = 0;
reg [31:0] op_cycle_high = 0;

// Error monitoring
reg error_detected = 0;
reg [63:0] error_cycle = 0;

// External clock: 100 MHz
initial clk_i = 0;
always #5 clk_i = ~clk_i;

// Memory initialization
initial begin
    reset_i = 0;
    rx_i = 1;
    #200;
    $readmemh("key_recovery_mac_accel_profile_safe.mem",
              uut.memory.mem);
    $display("[INIT] Memory loaded");

    wait (uut.locked == 1'b1);
    repeat (5) @(negedge uut.clk_i);
    reset_i = 1;
    $display("[INIT] Reset released");
end

// TFLite operator names
function [159:0] op_name;
    input integer opcode;
    begin
        case (opcode)
            0:   op_name = "ADD";
            3:   op_name = "CONV_2D";
            6:   op_name = "DEQUANTIZE";
            9:   op_name = "FULLY_CONNECTED";
            17:  op_name = "MAX_POOL_2D";
            18:  op_name = "MUL";
            22:  op_name = "RESHAPE";
            25:  op_name = "SOFTMAX";
            40:  op_name = "MEAN";
            70:  op_name = "EXPAND_DIMS";
            114: op_name = "QUANTIZE";
            default: op_name = "UNKNOWN";
        endcase
    end
endfunction

// CPU and accelerator monitoring
always @(posedge uut.clk_i) begin
    if (uut.reset) begin
        cycle_count = cycle_count + 1;

        if (uut.mac0.busy)
            mac_busy_cycles = mac_busy_cycles + 1;

        if (previous_busy && !uut.mac0.busy)
            mac_jobs = mac_jobs + 1;

        previous_busy = uut.mac0.busy;

        // Monitor signature writes
        if (uut.wb_cyc_i[1] &&
            uut.wb_stb_i[1] &&
            uut.wb_we_i[1] &&
            !uut.wb_stall_o[1] &&
            uut.wb_sel_i[1] == 4'b1111 &&
            uut.wb_adr_i[1] >= begin_signature &&
            uut.wb_adr_i[1] < begin_signature + 32'h2000 &&
            uut.wb_adr_i[1][1:0] == 2'b00) begin

            sig_index = (uut.wb_adr_i[1] - begin_signature) >> 2;
            word_data = uut.wb_dat_i[1];

            case (sig_index)

                // Application stage
                0: begin
                    stage = word_data;
                    case (stage)
                        32'h11110000:
                            $display("[BOOT] Application started");
                        32'h11110001:
                            $display("[MODEL] Loading model");
                        32'h11110002:
                            $display("[ALLOCATE] Allocating tensors");
                        32'h11110003:
                            $display("[READY] Model initialized");

                        32'h11110004: begin
                            if (!inference_running) begin
                                waiting_sample = 1;
                                inference_running = 1;
                                inference_start_cycle = cycle_count;
                                inference_mac_start = mac_busy_cycles;
                                inference_jobs_start = mac_jobs;
                            end
                        end

                        32'hC0DECAFE:
                            $display("[DONE] All samples completed");

                        default: begin
                            if (stage[31:16] == 16'hBAD0) begin
                                $display("[ERROR] Stage=%08h PC=%08h",
                                         stage, uut.inst_wb_adr_o);
                                error_detected = 1;
                                error_cycle = cycle_count;
                            end
                        end
                    endcase
                end

                // Sample index
                1: begin
                    if (waiting_sample) begin
                        sample_index = word_data;
                        completed_ops = 0;
                        current_op = -1;
                        active_op = 0;
                        waiting_sample = 0;
                        waiting_prediction = 0;

                        $display("\n========================================");
                        $display("[INFERENCE START] Sample %0d/%0d",
                                 sample_index + 1, TOTAL_SAMPLES);
                        $display("========================================");
                    end
                    else if (inference_running ||
                             stage == 32'hC0DECAFE)
                        correct_predictions = word_data;
                end

                // Completed samples
                2: begin
                    if (inference_running &&
                        !waiting_sample &&
                        sample_index >= 0 &&
                        word_data == sample_index + 1 &&
                        word_data > completed_samples) begin

                        completed_samples = word_data;
                        waiting_prediction = 1;
                    end
                end

                // Prediction
                3: begin
                    if (waiting_prediction) begin
                        $display("\n========================================");
                        $display("[INFERENCE COMPLETED]");
                        $display("Sample index     : %0d", sample_index);
                        $display("Predicted class  : %0d", word_data);
                        $display("Predicted HEX    : %02h", word_data[7:0]);
                        $display("Completed samples: %0d/%0d",
                                 completed_samples, TOTAL_SAMPLES);
                        $display("Completed ops    : %0d/%0d",
                                 completed_ops, TOTAL_OPS);
                        $display("Inference cycles : %0d",
                                 cycle_count - inference_start_cycle);
                        $display("MAC busy cycles  : %0d",
                                 mac_busy_cycles - inference_mac_start);
                        $display("MAC jobs         : %0d",
                                 mac_jobs - inference_jobs_start);
                        $display("Correct results  : %0d",
                                 correct_predictions);
                        $display("========================================");

                        waiting_prediction = 0;
                        inference_running = 0;

                        if (STOP_AFTER_FIRST &&
                            completed_samples == 1)
                            $finish;
                    end
                    else if (stage == 32'hC0DECAFE)
                        $display("Final accuracy: %0.2f percent",
                                 word_data / 100.0);
                end

                4: begin
                    if (stage == 32'hC0DECAFE)
                        $finish;
                end

                // Operator header
                201: header_index = word_data;
                202: header_opcode = word_data;
                203: header_subgraph = word_data;
                204: header_total = word_data;

                // Operator start
                205: begin
                    if (inference_running &&
                        header_subgraph == 0 &&
                        header_total == TOTAL_OPS &&
                        header_index >= 0 &&
                        header_index < TOTAL_OPS &&
                        word_data == header_index + 1 &&
                        current_op != header_index) begin

                        current_op = header_index;
                        current_opcode = header_opcode;
                        active_op = 1;
                        op_mac_start = mac_busy_cycles;
                        op_cycle_low = 0;
                        op_cycle_high = 0;

                        $display("\n[OP START] Sample=%0d Operator=%0d/%0d Type=%0s",
                                 sample_index, current_op + 1,
                                 TOTAL_OPS, op_name(current_opcode));
                        $display("Cycle count: %0d", cycle_count);
                    end
                end

                // Operator profiling records
                default: begin
                    if (active_op &&
                        sig_index >= 300 + 8*current_op &&
                        sig_index < 308 + 8*current_op) begin

                        case (sig_index - 300 - 8*current_op)

                            3: op_cycle_low = word_data;
                            4: op_cycle_high = word_data;

                            2: begin
                                if (word_data == 32'd2) begin
                                    active_op = 0;
                                    completed_ops = completed_ops + 1;

                                    $display("[OP DONE] Sample=%0d Operator=%0d/%0d Type=%0s",
                                             sample_index, current_op + 1,
                                             TOTAL_OPS, op_name(current_opcode));
                                    $display("Operator cycles: %0d",
                                             {op_cycle_high, op_cycle_low});
                                    $display("MAC busy=%b MAC jobs=%0d",
                                             uut.mac0.busy, mac_jobs);
                                    $display("MAC busy cycles: %0d",
                                             mac_busy_cycles - op_mac_start);
                                end
                                else if (word_data == 32'hBAD00000) begin
                                    $display("[OP ERROR] Operator=%0d",
                                             current_op + 1);
                                    active_op = 0;
                                end
                            end

                            default: ;
                        endcase
                    end
                end
            endcase

            // Error diagnostics
            if (error_detected && sig_index != 0)
                $display("Error sig[%0d] = %08h",
                         sig_index, word_data);
        end

        if (error_detected &&
            cycle_count - error_cycle >= 64)
            $finish;
    end
end

endmodule



