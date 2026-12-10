# Bare-metal MAC benchmark (reconstructed build recipe).
# Run make HW=1 for the hardware/software comparison.
TOOLCHAIN ?= /opt/riscv32f/bin
PREFIX := $(TOOLCHAIN)/riscv32-unknown-elf
CXX := $(PREFIX)-g++
OBJCOPY := $(PREFIX)-objcopy
OBJDUMP := $(PREFIX)-objdump
NM := $(PREFIX)-nm

HW ?= 0
TARGET := mac_benchmark_hw$(HW)
OPT ?= -O2
CXXFLAGS := -std=c++17 $(OPT) -g \
    -march=rv32imf_zicsr_zifencei_zicntr -mabi=ilp32f \
    -ffp-contract=off -DBENCH_HW=$(HW) \
    -ffunction-sections -fdata-sections -fno-exceptions -fno-rtti \
    -fno-threadsafe-statics -fno-use-cxa-atexit
SOURCES := startup.S mac_benchmark.cc
LINKER := linker_spike.ld

.DEFAULT_GOAL := all
.DELETE_ON_ERROR:
.PHONY: all elf mem asm sig copy clean
all: mem asm sig

$(TARGET).elf: $(SOURCES) $(LINKER) Makefile
	$(CXX) $(CXXFLAGS) -nostartfiles -T $(LINKER) \
	    -Wl,--gc-sections -Wl,-Map=$(TARGET).map \
	    $(SOURCES) -lgcc -o $@

$(TARGET).bin: $(TARGET).elf
	$(OBJCOPY) -O binary $< $@

$(TARGET).mem: $(TARGET).bin
	python3 -c 'from pathlib import Path; d=Path("$<").read_bytes(); d+=bytes((-len(d))%4); Path("$@").write_text("".join(format(int.from_bytes(d[i:i+4],"little"),"08x")+"\n" for i in range(0,len(d),4)))'

$(TARGET).s: $(TARGET).elf
	$(OBJDUMP) -d -C $< > $@

elf: $(TARGET).elf
mem: $(TARGET).mem
asm: $(TARGET).s
sig: $(TARGET).elf
	$(NM) -n $< | grep begin_signature

# Copy the selected MEM to the parent simulation directory.
copy: mem
	cp $(TARGET).mem ../

clean:
	rm -f $(TARGET).elf $(TARGET).bin $(TARGET).mem $(TARGET).map $(TARGET).s
