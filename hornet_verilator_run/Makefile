
TOP := fpga_top_tb
OUT_DIR := logs

build:
	rm -rf obj_dir
	verilator -Wall -sv --binary --timing \
	-f filelist.f \
	--top-module $(TOP) \
	-Wno-fatal -Wno-LATCH

run:
	mkdir -p $(OUT_DIR)
	OUT="$(OUT_DIR)/sim_output_$$(date +%Y%m%d_%H%M%S).txt"; \
	echo "Saving output to $$OUT"; \
	stdbuf -oL ./obj_dir/V$(TOP) | tee "$$OUT"

all: build run

clean:
	rm -rf obj_dir
