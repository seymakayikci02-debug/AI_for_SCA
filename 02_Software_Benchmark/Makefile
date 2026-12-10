TOOLCHAIN := /opt/riscv32f/bin

PREFIX := $(TOOLCHAIN)/riscv32-unknown-elf

CXX     := $(PREFIX)-g++
OBJCOPY := $(PREFIX)-objcopy
OBJDUMP := $(PREFIX)-objdump
NM      := $(PREFIX)-nm

HW ?= 0

TARGET := mac_benchmark_hw$(HW)

FLAGS := -std=c++17 \
         -O3 \
         -g \
         -march=rv32imf_zicsr_zifencei_zicntr \
         -mabi=ilp32f \
         -ffp-contract=off \
         -ffreestanding \
         -fno-exceptions \
         -fno-rtti \
         -fno-builtin \
         -ffunction-sections \
         -fdata-sections \
         -DBENCH_HW=$(HW)


.PHONY: all elf mem asm sig

all: elf mem asm sig


elf:
	$(CXX) $(FLAGS) \
	    -nostdlib \
	    -T linker_spike.ld \
	    -Wl,--gc-sections \
	    -Wl,-Map=$(TARGET).map \
	    startup.S mac_benchmark.cc \
	    -lgcc \
	    -o $(TARGET).elf


mem: elf
	$(OBJCOPY) -O binary $(TARGET).elf $(TARGET).bin
	python3 -c 'from pathlib import Path; d=Path("$(TARGET).bin").read_bytes(); d+=bytes((-len(d))%4); Path("$(TARGET).mem").write_text("".join(format(int.from_bytes(d[i:i+4],"little"),"08x")+"\n" for i in range(0,len(d),4)))'


asm: elf
	$(OBJDUMP) -d -C -S $(TARGET).elf > $(TARGET).s


sig: elf
	$(NM) -n $(TARGET).elf | grep begin_signature
