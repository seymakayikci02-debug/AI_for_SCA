// `timescale 1ns/1ps
// 
// module fpga_top_tb();
// 
// reg reset_i, clk_i;
// reg rx_i;
// wire tx_o, trigger;
// wire led1, led2, led4, stb;
// 
// fpga_top uut(
//     .reset_i(reset_i),
//     .M100_clk_i(clk_i),
//     .rx_i(rx_i),
//     .tx_o(tx_o),
//     .led1(led1),
//     .led2(led2),
//     .led4(led4),
//     .stb(stb),
//     .trigger(trigger)
// );
// 
// // Configuration
// localparam [31:0] begin_signature = 32'h813B4AC0;
// localparam TOTAL_OPS = 193;
// localparam TOTAL_CONVS = 46;
// localparam REPORT_CYCLES = 1000000;
// localparam STOP_AFTER_FIRST = 1'b0;
// 
// // Monitor variables
// reg [63:0] cycle_count = 0;
// reg [63:0] op_start_cycle = 0;
// 
// reg [31:0] stage = 0;
// reg [31:0] word_data;
// reg [31:0] previous_pc = 0;
// 
// reg [31:0] op_cycle_low = 0;
// reg [31:0] op_cycle_high = 0;
// reg [31:0] op_inst_low = 0;
// reg [31:0] op_inst_high = 0;
// 
// integer sig_index;
// integer sample_index = -1;
// integer completed_samples = 0;
// 
// integer header_index = -1;
// integer header_opcode = -1;
// integer header_subgraph = -1;
// integer header_total = 0;
// 
// integer current_op = -1;
// integer current_opcode = -1;
// integer completed_ops = 0;
// integer started_convs = 0;
// integer completed_convs = 0;
// integer pc_changes = 0;
// 
// reg active_op = 0;
// reg waiting_sample = 0;
// reg waiting_prediction = 0;
// 
// 
// // 100 MHz external clock
// initial clk_i = 0;
// always #5 clk_i = ~clk_i;
// 
// 
// // Memory initialization and reset
// initial begin
// 
//     reset_i = 0;
//     rx_i = 1;
// 
//     #200;
// 
//     $readmemh(
//         "key_recovery_bare_256shard_1trace_rv32f_nofma_progress_safe.mem",
//         uut.memory.mem
//     );
// 
//     $display("[INIT] Memory loaded");
// 
//     wait (uut.locked == 1'b1);
// 
//     repeat (5) @(negedge uut.clk_i);
// 
//     reset_i = 1;
// 
//     $display("[INIT] Reset released");
// 
// end
// 
// 
// // TFLite operator names
// function [159:0] op_name;
//     input integer opcode;
//     begin
//         case (opcode)
//             0:   op_name = "ADD";
//             3:   op_name = "CONV_2D";
//             6:   op_name = "DEQUANTIZE";
//             9:   op_name = "FULLY_CONNECTED";
//             17:  op_name = "MAX_POOL_2D";
//             18:  op_name = "MUL";
//             22:  op_name = "RESHAPE";
//             25:  op_name = "SOFTMAX";
//             40:  op_name = "MEAN";
//             70:  op_name = "EXPAND_DIMS";
//             114: op_name = "QUANTIZE";
//             default: op_name = "UNKNOWN";
//         endcase
//     end
// endfunction
// 
// 
// // CPU monitor
// always @(posedge uut.clk_i) begin
// 
//     if (uut.reset == 1'b1) begin
// 
//         cycle_count = cycle_count + 1;
// 
//         if (uut.inst_wb_adr_o != previous_pc) begin
//             pc_changes = pc_changes + 1;
//             previous_pc = uut.inst_wb_adr_o;
//         end
// 
//         // Completed Wishbone signature writes
//         if (uut.data_wb_cyc_o &&
//             uut.data_wb_stb_o &&
//             uut.data_wb_we_o  &&
//             uut.data_wb_ack_i &&
//             uut.data_wb_adr_o >= begin_signature &&
//             uut.data_wb_adr_o < begin_signature + 32'h2000 &&
//             uut.data_wb_adr_o[1:0] == 2'b00) begin
// 
//             sig_index = (uut.data_wb_adr_o - begin_signature) >> 2;
//             word_data = uut.data_wb_dat_o;
// 
//             case (sig_index)
// 
//                 // Model stage
//                 0: begin
//                     stage = word_data;
// 
//                     if (stage == 32'h11110004)
//                         waiting_sample = 1;
//                 end
// 
//                 // Inference start
//                 1: begin
//                     if (waiting_sample) begin
// 
//                         sample_index = word_data;
//                         completed_ops = 0;
//                         started_convs = 0;
//                         completed_convs = 0;
//                         current_op = -1;
//                         current_opcode = -1;
//                         active_op = 0;
//                         waiting_sample = 0;
//                         waiting_prediction = 0;
// 
//                         $display("\n[INFERENCE START] Sample %0d/256",
//                                  sample_index + 1);
//                     end
//                 end
// 
//                 // Inference completion
//                 2: begin
//                     if (stage == 32'h11110004 &&
//                         sample_index >= 0 &&
//                         !active_op &&
//                         completed_ops == TOTAL_OPS &&
//                         word_data == sample_index + 1 &&
//                         word_data > completed_samples) begin
// 
//                         completed_samples = word_data;
//                         waiting_prediction = 1;
//                     end
//                 end
// 
//                 // Prediction
//                 3: begin
//                     if (waiting_prediction) begin
// 
//                         $display("\n[INFERENCE COMPLETED]");
//                         $display("Sample    : %0d/256", completed_samples);
//                         $display("Prediction: %0d (0x%02h)",
//                                  word_data, word_data[7:0]);
// 
//                         waiting_prediction = 0;
// 
//                         if (STOP_AFTER_FIRST && completed_samples == 1)
//                             $finish;
//                     end
//                 end
// 
//                 // Operator header
//                 201: header_index = word_data;
//                 202: header_opcode = word_data;
//                 203: header_subgraph = word_data;
//                 204: header_total = word_data;
// 
//                 // Operator start
//                 205: begin
//                     if (stage == 32'h11110004 &&
//                         sample_index >= 0 &&
//                         header_subgraph == 0 &&
//                         header_total == TOTAL_OPS &&
//                         header_index >= 0 &&
//                         header_index < TOTAL_OPS &&
//                         word_data == header_index + 1 &&
//                         current_op != header_index) begin
// 
//                         current_op = header_index;
//                         current_opcode = header_opcode;
//                         active_op = 1;
//                         op_start_cycle = cycle_count;
// 
//                         op_cycle_low = 0;
//                         op_cycle_high = 0;
//                         op_inst_low = 0;
//                         op_inst_high = 0;
// 
//                         $display("\n[OP START] %0d/%0d %0s",
//                                  current_op + 1, TOTAL_OPS,
//                                  op_name(current_opcode));
// 
//                         if (current_opcode == 3) begin
//                             started_convs = started_convs + 1;
//                             $display("[CONV START] %0d/%0d",
//                                      started_convs, TOTAL_CONVS);
//                         end
//                     end
//                 end
// 
//                 // Operator profiling records
//                 default: begin
// 
//                     if (active_op &&
//                         sig_index >= 300 &&
//                         sig_index < 300 + 8*TOTAL_OPS &&
//                         (sig_index-300)/8 == current_op) begin
// 
//                         case ((sig_index-300)%8)
// 
//                             3: op_cycle_low = word_data;
//                             4: op_cycle_high = word_data;
//                             5: op_inst_low = word_data;
//                             6: op_inst_high = word_data;
// 
//                             2: begin
// 
//                                 if (word_data == 32'd2) begin
// 
//                                     active_op = 0;
//                                     completed_ops = completed_ops + 1;
// 
//                                     $display("[OP DONE] %0d/%0d %0s",
//                                              current_op + 1, TOTAL_OPS,
//                                              op_name(current_opcode));
// 
//                                     $display("Cycles       : %0d",
//                                              {op_cycle_high, op_cycle_low});
// 
//                                     $display("Instructions : %0d",
//                                              {op_inst_high, op_inst_low});
// 
//                                     if (current_opcode == 3) begin
//                                         completed_convs = completed_convs + 1;
// 
//                                         $display("[CONV DONE] %0d/%0d",
//                                                  completed_convs, TOTAL_CONVS);
//                                     end
// 
//                                 end
//                                 else if (word_data == 32'hBAD00000) begin
// 
//                                     active_op = 0;
// 
//                                     $display("[OP ERROR] %0d", current_op + 1);
// 
//                                 end
//                             end
// 
//                             default: ;
// 
//                         endcase
//                     end
//                 end
// 
//             endcase
//         end
// 
// 
//         // Periodic progress report
//         if (cycle_count % REPORT_CYCLES == 0) begin
// 
//             $display("\n[PROGRESS] Time=%0.2f ms | Cycles=%0d",
//                      $realtime/1000000.0, cycle_count);
// 
//             $display("Stage=%08h | PC=%08h | PC changes=%0d",
//                      stage, previous_pc, pc_changes);
// 
//             $display("Sample=%0d/256 | Ops=%0d/%0d | Convs=%0d/%0d",
//                      sample_index + 1,
//                      completed_ops, TOTAL_OPS,
//                      completed_convs, TOTAL_CONVS);
// 
//             if (active_op)
//                 $display("Current operator cycles: %0d",
//                          cycle_count - op_start_cycle);
// 
//             pc_changes = 0;
// 
//             $fflush();
// 
//         end
//     end
// end
// 
// endmodule
// 
// 
// 





`timescale 1ns/1ps

module fpga_top_tb();

reg reset_i, clk_i;
wire clk_o;
wire trigger;
wire irq_ack_o;
reg rx_i;
wire tx_o;
wire led1, led2, led4;
wire stb;
reg meip_i;
reg [15:0] fast_irq_i;

integer i;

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


// ============================================================
// CLOCK GENERATION - 100 MHz
// ============================================================

always begin
    clk_i = 1'b0;
    #5;
    clk_i = 1'b1;
    #5;
end


// ============================================================
// MEMORY INITIALIZATION AND RESET
// ============================================================

initial begin

    rx_i = 1'b1;
    reset_i = 1'b0;
    fast_irq_i = 16'b0;
    meip_i = 1'b0;

    for (i = 0; i < uut.memory.RAM_DEPTH; i = i + 1) begin
        uut.memory.mem[i] = {uut.memory.DATA_WIDTH{1'b0}};
    end

    #200;

    $readmemh(
        "key_recovery_bare_256shard_1trace_rv32f_nofma_progress_safe.mem",
        uut.memory.mem
    );

    #25;

    reset_i = 1'b1;

end


// ============================================================
// MONITOR CONFIGURATION
// ============================================================

localparam [31:0] begin_signature = 32'h813B4AC0;

localparam TOTAL_OPS   = 193;
localparam TOTAL_CONVS = 46;

// 1800 seconds = 30 minutes of real time.
localparam real REPORT_SECONDS = 1800.0;

// 1: Stop after first inference.
// 0: Continue all inferences.
localparam STOP_AFTER_FIRST = 1'b0;


// ============================================================
// MONITOR VARIABLES
// ============================================================

reg [63:0] cycle_count;
reg [63:0] previous_cycle_count;

reg [63:0] pc_change_count;
reg [63:0] previous_pc_change_count;

reg [63:0] last_pc_change_cycle;

reg [63:0] data_bus_cycles;
reg [63:0] previous_data_bus_cycles;

reg [63:0] op_start_cycle;

reg [31:0] current_pc;
reg [31:0] previous_pc;
reg [31:0] last_data_address;

reg [31:0] stage;
reg [31:0] word_data;

reg [31:0] op_cycle_low;
reg [31:0] op_cycle_high;

reg [31:0] op_inst_low;
reg [31:0] op_inst_high;

integer sig_index;
integer sample_index;
integer completed_samples;

integer header_index;
integer header_opcode;
integer header_subgraph;
integer header_total;

integer current_op;
integer current_opcode;

integer completed_ops;
integer started_convs;
integer completed_convs;

integer record_offset;

reg active_op;
reg waiting_sample;
reg waiting_prediction;
reg host_warning;

real current_host_time;
real start_host_time;
real last_report_time;
real simulation_speed;


// ============================================================
// INITIALIZE MONITOR VARIABLES
// ============================================================

initial begin

    cycle_count = 0;
    previous_cycle_count = 0;

    pc_change_count = 0;
    previous_pc_change_count = 0;

    last_pc_change_cycle = 0;

    data_bus_cycles = 0;
    previous_data_bus_cycles = 0;

    op_start_cycle = 0;

    current_pc = 0;
    previous_pc = 0;
    last_data_address = 0;

    stage = 0;

    op_cycle_low = 0;
    op_cycle_high = 0;

    op_inst_low = 0;
    op_inst_high = 0;

    sample_index = -1;
    completed_samples = 0;

    header_index = -1;
    header_opcode = -1;
    header_subgraph = -1;
    header_total = 0;

    current_op = -1;
    current_opcode = -1;

    completed_ops = 0;
    started_convs = 0;
    completed_convs = 0;

    active_op = 0;
    waiting_sample = 0;
    waiting_prediction = 0;
    host_warning = 0;

    current_host_time = -1.0;
    start_host_time = -1.0;
    last_report_time = -1.0;

    simulation_speed = 0.0;

end


// ============================================================
// TFLITE OPERATOR NAME
// ============================================================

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


// ============================================================
// READ REAL HOST TIME FROM LINUX
// ============================================================

function real host_seconds;

    input dummy;

    integer fd;
    integer status;

    real seconds;

    begin

        seconds = -1.0;

        fd = $fopen("/proc/uptime", "r");

        if (fd != 0) begin

            status = $fscanf(fd, "%f", seconds);

            $fclose(fd);

            if (status != 1)
                seconds = -1.0;

        end

        host_seconds = seconds;

    end

endfunction


// ============================================================
// MAIN PROGRESS MONITOR
// ============================================================

always @(posedge clk_i) begin

    if (reset_i) begin


        // ----------------------------------------------------
        // CLOCK CYCLE COUNTER
        // ----------------------------------------------------

        cycle_count = cycle_count + 1;


        // ----------------------------------------------------
        // PROGRAM COUNTER ACTIVITY
        // ----------------------------------------------------

        current_pc = uut.inst_wb_adr_o;

        if (current_pc != previous_pc) begin

            pc_change_count = pc_change_count + 1;

            last_pc_change_cycle = cycle_count;

            previous_pc = current_pc;

        end


        // ----------------------------------------------------
        // DATA BUS ACTIVITY
        // ----------------------------------------------------

        if (uut.data_wb_cyc_o &&
            uut.data_wb_stb_o) begin

            data_bus_cycles = data_bus_cycles + 1;

            last_data_address = uut.data_wb_adr_o;

        end


        // ----------------------------------------------------
        // SIGNATURE MEMORY MONITOR
        // ----------------------------------------------------

        if (uut.data_wb_cyc_o &&
            uut.data_wb_stb_o &&
            uut.data_wb_we_o) begin

            if ((uut.data_wb_adr_o >= begin_signature) &&
                (uut.data_wb_adr_o <
                 begin_signature + 32'h2000) &&
                (uut.data_wb_adr_o[1:0] == 2'b00)) begin


                sig_index =
                    (uut.data_wb_adr_o - begin_signature) >> 2;

                word_data = uut.data_wb_dat_o;


                // Original signature output.

                if (sig_index < 32) begin

                    $display(
                        "sig[%0d]:%0h address:%0h pc:%0h",
                        sig_index,
                        word_data,
                        uut.data_wb_adr_o,
                        current_pc
                    );

                end


                case (sig_index)

                    // ----------------------------------------
                    // MODEL STAGE
                    // ----------------------------------------

                    0: begin

                        stage = word_data;

                        if (stage == 32'h11110004)
                            waiting_sample = 1;

                    end


                    // ----------------------------------------
                    // NEW INFERENCE
                    // ----------------------------------------

                    1: begin

                        if (waiting_sample) begin

                            sample_index = word_data;

                            completed_ops = 0;
                            started_convs = 0;
                            completed_convs = 0;

                            current_op = -1;
                            current_opcode = -1;

                            active_op = 0;
                            waiting_sample = 0;
                            waiting_prediction = 0;

                            $display("");
                            $display("===========================");
                            $display(
                                "[INFERENCE START] Sample %0d/256",
                                sample_index + 1
                            );
                            $display("===========================");

                            $fflush();

                        end

                    end


                    // ----------------------------------------
                    // INFERENCE COMPLETED
                    // ----------------------------------------

                    2: begin

                        if ((stage == 32'h11110004) &&
                            (sample_index >= 0) &&
                            (!active_op) &&
                            (completed_ops == TOTAL_OPS) &&
                            (word_data == sample_index + 1) &&
                            (word_data > completed_samples)) begin

                            completed_samples = word_data;

                            waiting_prediction = 1;

                        end

                    end


                    // ----------------------------------------
                    // PREDICTED CLASS
                    // ----------------------------------------

                    3: begin

                        if (waiting_prediction) begin

                            $display("");
                            $display("===========================");
                            $display("[INFERENCE COMPLETED]");

                            $display(
                                "Sample index      : %0d",
                                sample_index
                            );

                            $display(
                                "Predicted class   : %0d",
                                word_data
                            );

                            $display(
                                "Predicted HEX     : %02h",
                                word_data[7:0]
                            );

                            $display(
                                "Completed samples : %0d/256",
                                completed_samples
                            );

                            $display("===========================");

                            waiting_prediction = 0;

                            $fflush();

                            if (STOP_AFTER_FIRST &&
                                completed_samples == 1)
                                $finish;

                        end

                    end


                    // ----------------------------------------
                    // OPERATOR PROFILING HEADER
                    // ----------------------------------------

                    201: header_index = word_data;

                    202: header_opcode = word_data;

                    203: header_subgraph = word_data;

                    204: header_total = word_data;


                    // ----------------------------------------
                    // OPERATOR START
                    // ----------------------------------------

                    205: begin

                        if ((stage == 32'h11110004) &&
                            (sample_index >= 0) &&
                            (header_subgraph == 0) &&
                            (header_total == TOTAL_OPS) &&
                            (header_index >= 0) &&
                            (header_index < TOTAL_OPS) &&
                            (word_data == header_index + 1) &&
                            (current_op != header_index)) begin

                            current_op = header_index;
                            current_opcode = header_opcode;

                            active_op = 1;

                            op_start_cycle = cycle_count;

                            op_cycle_low = 0;
                            op_cycle_high = 0;

                            op_inst_low = 0;
                            op_inst_high = 0;


                            // CONV_2D opcode = 3.

                            if (current_opcode == 3)
                                started_convs = started_convs + 1;


                            $display("");

                            $display(
                                "[OP START] Sample=%0d Operator=%0d/%0d Type=%0s",
                                sample_index,
                                current_op + 1,
                                TOTAL_OPS,
                                op_name(current_opcode)
                            );

                            if (current_opcode == 3) begin

                                $display(
                                    "[CONV START] Convolution=%0d/%0d",
                                    started_convs,
                                    TOTAL_CONVS
                                );

                            end

                            $display(
                                "Cycle count: %0d",
                                cycle_count
                            );

                            $fflush();

                        end

                    end


                    // ----------------------------------------
                    // INDIVIDUAL OPERATOR PROFILING RECORDS
                    // ----------------------------------------

                    default: begin

                        if (active_op &&
                            (sig_index >= 300) &&
                            (sig_index < 300 + 8*TOTAL_OPS) &&
                            ((sig_index-300)/8 == current_op)) begin

                            record_offset = (sig_index-300)%8;

                            case (record_offset)

                                3: op_cycle_low = word_data;

                                4: op_cycle_high = word_data;

                                5: op_inst_low = word_data;

                                6: op_inst_high = word_data;


                                // Operator status.

                                2: begin

                                    if (word_data == 32'd2) begin

                                        active_op = 0;

                                        completed_ops =
                                            completed_ops + 1;

                                        if (current_opcode == 3)
                                            completed_convs =
                                                completed_convs + 1;

                                        $display(
                                            "[OP DONE] Operator=%0d/%0d Type=%0s",
                                            current_op + 1,
                                            TOTAL_OPS,
                                            op_name(current_opcode)
                                        );

                                        $display(
                                            "Operator cycles       : %0d",
                                            {op_cycle_high,
                                             op_cycle_low}
                                        );

                                        $display(
                                            "Operator instructions : %0d",
                                            {op_inst_high,
                                             op_inst_low}
                                        );

                                        if (current_opcode == 3) begin

                                            $display(
                                                "[CONV DONE] %0d/%0d",
                                                completed_convs,
                                                TOTAL_CONVS
                                            );

                                        end

                                        $fflush();

                                    end

                                    else if (
                                        word_data == 32'hBAD00000
                                    ) begin

                                        active_op = 0;

                                        $display(
                                            "[OP ERROR] Operator=%0d",
                                            current_op + 1
                                        );

                                        $fflush();

                                    end

                                end

                                default: ;

                            endcase

                        end

                    end

                endcase

            end

        end


        // ====================================================
        // REAL-TIME PROGRESS REPORT
        // ====================================================

        // Check host time every 65,536 simulated cycles.
        // Avoid accessing the host file on every clock cycle.

        if ((cycle_count == 1) ||
            (cycle_count[15:0] == 16'b0)) begin

            current_host_time = host_seconds(1'b0);


            if (current_host_time < 0.0) begin

                if (!host_warning) begin

                    $display(
                        "[WARNING] Cannot read /proc/uptime"
                    );

                    host_warning = 1;

                    $fflush();

                end

            end


            // Initialize the real-time timer.

            else if (start_host_time < 0.0) begin

                start_host_time = current_host_time;

                last_report_time = current_host_time;

                previous_cycle_count = cycle_count;

                previous_pc_change_count = pc_change_count;

                previous_data_bus_cycles = data_bus_cycles;

                $display(
                    "[MONITOR] Report interval: %0.0f seconds",
                    REPORT_SECONDS
                );

                $fflush();

            end


            // Print every 30 minutes of real-world time.

            else if (
                current_host_time - last_report_time
                >= REPORT_SECONDS
            ) begin

                simulation_speed =
                    (cycle_count - previous_cycle_count) /
                    (current_host_time - last_report_time);


                $display("");
                $display("========================================");
                $display("          SCA PROGRESS REPORT");
                $display("========================================");

                $display(
                    "Real elapsed time      : %0.2f minutes",
                    (current_host_time - start_host_time)/60.0
                );

                $display(
                    "Model stage            : %08h",
                    stage
                );

                $display(
                    "Current sample         : %0d/256",
                    sample_index + 1
                );

                $display(
                    "Completed samples      : %0d/256",
                    completed_samples
                );

                $display(
                    "Last started operator  : %0d/%0d",
                    current_op + 1,
                    TOTAL_OPS
                );

                $display(
                    "Operator type          : %0s",
                    op_name(current_opcode)
                );

                $display(
                    "Operator active        : %0d",
                    active_op
                );

                $display(
                    "Completed operators    : %0d/%0d",
                    completed_ops,
                    TOTAL_OPS
                );

                $display(
                    "Started convolutions   : %0d/%0d",
                    started_convs,
                    TOTAL_CONVS
                );

                $display(
                    "Completed convolutions : %0d/%0d",
                    completed_convs,
                    TOTAL_CONVS
                );

                $display(
                    "Total clock cycles     : %0d",
                    cycle_count
                );

                $display(
                    "Simulation speed       : %0.2f cycles/s",
                    simulation_speed
                );

                $display(
                    "Current fetch address  : %08h",
                    current_pc
                );

                if (active_op) begin

                    $display(
                        "Current operator cycles: %0d",
                        cycle_count - op_start_cycle
                    );

                end

                $display(
                    "PC changes in interval : %0d",
                    pc_change_count -
                    previous_pc_change_count
                );

                $display(
                    "Cycles since PC change : %0d",
                    cycle_count -
                    last_pc_change_cycle
                );

                $display(
                    "Data bus active cycles : %0d",
                    data_bus_cycles -
                    previous_data_bus_cycles
                );

                $display(
                    "Last data address      : %08h",
                    last_data_address
                );


                // Possible processor stall warning.

                if (
                    pc_change_count ==
                    previous_pc_change_count
                ) begin

                    $display(
                        "[WARNING] No fetch address changes!"
                    );

                    $display(
                        "[WARNING] Possible processor stall."
                    );

                end

                $display("========================================");
                $display("");


                // Save values for the next report.

                last_report_time = current_host_time;

                previous_cycle_count = cycle_count;

                previous_pc_change_count = pc_change_count;

                previous_data_bus_cycles = data_bus_cycles;

                $fflush();

            end

        end

    end

end

endmodule
