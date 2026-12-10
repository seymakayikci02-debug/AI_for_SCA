# ==================================================
# Directories
# ==================================================
PROJECT_DIR := $(CURDIR)
TFLM_DIR := $(HOME)/tflite-micro
TOOLCHAIN := /opt/riscv32f/bin
BUILD_DIR := $(PROJECT_DIR)/mac_accel_build
VERILATOR_DIR := $(HOME)/spike_model_test/hornet_verilator_gstl

# ==================================================
# Toolchain
# ==================================================
PREFIX := $(TOOLCHAIN)/riscv32-unknown-elf

CXX     := $(PREFIX)-g++
AR      := $(PREFIX)-ar
OBJCOPY := $(PREFIX)-objcopy
OBJDUMP := $(PREFIX)-objdump
NM      := $(PREFIX)-nm
READELF := $(PREFIX)-readelf

# ==================================================
# TFLite Micro directories
# ==================================================
GEN_DIR := $(TFLM_DIR)/gen_fp32_rv32imf_hello/riscv32_generic_x86_64_default_gcc
DOWNLOADS := $(TFLM_DIR)/tensorflow/lite/micro/tools/make/downloads

# ==================================================
# Libraries
# ==================================================
ORIGINAL_LIB := $(GEN_DIR)/lib/libtensorflow-microlite.a
MAC_LIB := $(BUILD_DIR)/libtensorflow-microlite-hornet-mac.a

# ==================================================
# Accelerated convolution kernel
# ==================================================
CONV_SRC := $(TFLM_DIR)/tensorflow/lite/micro/kernels/conv.cc
CONV_HEADER := $(TFLM_DIR)/tensorflow/lite/kernels/internal/reference/integer_ops/conv_hornet_mac.h
CONV_OBJ := $(BUILD_DIR)/conv.o

# ==================================================
# Output files
# ==================================================
TARGET := $(BUILD_DIR)/key_recovery_mac_accel

ELF := $(TARGET).elf
BIN := $(TARGET).bin
MEM := $(TARGET).mem
MAP := $(TARGET).map
ASM := $(TARGET).s

PATCHED_ELF := $(TARGET)_fma_separated.elf
PATCHED_MEM := $(TARGET)_fma_separated.mem

# ==================================================
# Compiler flags
# ==================================================
CXXFLAGS := -std=c++17 \
            -O2 \
            -g \
            -march=rv32imf \
            -mabi=ilp32f \
            -DTF_LITE_STATIC_MEMORY \
            -DTF_LITE_USE_CTIME \
            -ffunction-sections \
            -fdata-sections \
            -fno-exceptions \
            -fno-rtti \
            -fno-threadsafe-statics \
            -fno-use-cxa-atexit

# ==================================================
# Include directories
# ==================================================
INCLUDES := -I$(TFLM_DIR) \
            -I$(PROJECT_DIR) \
            -I$(GEN_DIR)/genfiles \
            -I$(DOWNLOADS)/flatbuffers/include \
            -I$(DOWNLOADS)/gemmlowp \
            -I$(DOWNLOADS)/ruy \
            -I$(DOWNLOADS)/kissfft

# ==================================================
# Accelerator compilation flags
# ==================================================
MAC_FLAGS := -DHORNET_MAC_ACCEL

# ==================================================
# SCA source files
# ==================================================
SOURCES := $(PROJECT_DIR)/startup.S \
           $(PROJECT_DIR)/bare_putchar.cc \
           $(PROJECT_DIR)/model_16x8_data.cc \
           $(PROJECT_DIR)/test_data_256shard_1trace.cc \
           $(PROJECT_DIR)/key_recovery_bare_256shard_1trace.cc

HEADERS := $(wildcard $(PROJECT_DIR)/*.h)
LINKER := $(PROJECT_DIR)/linker_spike.ld

.DEFAULT_GOAL := all
.DELETE_ON_ERROR:

.PHONY: all lib elf bin mem asm sig check copy clean abi

all: mem asm sig check

# ==================================================
# Create build directory
# ==================================================
$(BUILD_DIR):
	mkdir -p "$@"

# ==================================================
# Check original library ABI
# ==================================================
abi:
	$(READELF) -h "$(ORIGINAL_LIB)" | grep Flags | sort | uniq -c

# ==================================================
# Compile accelerated convolution kernel
# ==================================================
$(CONV_OBJ): $(CONV_SRC) $(CONV_HEADER) Makefile | $(BUILD_DIR)
	$(CXX) $(CXXFLAGS) $(MAC_FLAGS) $(INCLUDES) \
	    -MMD -MP -MF "$(BUILD_DIR)/conv.d" \
	    -c "$(CONV_SRC)" -o "$@"
	@echo "Accelerated convolution compiled"

-include $(BUILD_DIR)/conv.d

# ==================================================
# Create accelerated TFLite Micro library
# ==================================================
$(MAC_LIB): $(CONV_OBJ) $(ORIGINAL_LIB) Makefile
	@test "$$($(AR) t "$(ORIGINAL_LIB)" | grep -xc 'conv.o')" -eq 1 || { echo "ERROR: Expected exactly one conv.o"; exit 1; }
	cp "$(ORIGINAL_LIB)" "$@"
	$(AR) rcs "$@" "$(CONV_OBJ)"
	@echo "Accelerated TFLite Micro library created"

lib: $(MAC_LIB)

# ==================================================
# Generate ELF and MAP
# ==================================================
$(ELF): $(SOURCES) $(HEADERS) $(LINKER) $(MAC_LIB) Makefile
	$(CXX) $(CXXFLAGS) $(INCLUDES) \
	    -nostartfiles \
	    -T "$(LINKER)" \
	    -Wl,--gc-sections \
	    -Wl,-Map="$(MAP)" \
	    $(SOURCES) \
	    "$(MAC_LIB)" \
	    -lgcc \
	    -o "$@"
	@echo "ELF created: $(ELF)"

elf: $(ELF)

# ==================================================
# Generate BIN
# ==================================================
$(BIN): $(ELF)
	$(OBJCOPY) -O binary "$<" "$@"
	@echo "BIN created: $(BIN)"

bin: $(BIN)

# ==================================================
# Generate assembly
# ==================================================
$(ASM): $(ELF)
	$(OBJDUMP) -d -C "$<" > "$@"
	@echo "Assembly created: $(ASM)"

asm: $(ASM)

# ==================================================
# Display FMA instructions - informational only
# ==================================================
check: $(ASM)
	@echo "========================================"
	@echo "Fused floating-point instructions:"
	@grep -nE '[[:space:]](fmadd|fmsub|fnmadd|fnmsub)\.s[[:space:]]' "$(ASM)" || true
	@echo "Total FMA instructions:"
	@grep -cE '[[:space:]](fmadd|fmsub|fnmadd|fnmsub)\.s[[:space:]]' "$(ASM)" || true
	@echo "========================================"

# ==================================================
# Generate original MEM with FMA instructions
# ==================================================
$(MEM): $(BIN)
	python3 -c 'from pathlib import Path; d=Path("$(BIN)").read_bytes(); d+=bytes((-len(d))%4); Path("$(MEM)").write_text("".join(format(int.from_bytes(d[i:i+4],"little"),"08x")+"\n" for i in range(0,len(d),4)))'
	@echo "MEM created: $(MEM)"

mem: $(MEM)

# ==================================================
# Signature address
# ==================================================
sig: $(ELF)
	$(NM) -n "$(ELF)" | grep begin_signature

# ==================================================
# Copy only current FMA-separated MEM to Verilator
# ==================================================
copy: $(ELF)
	@test -f "$(PATCHED_MEM)" || { echo "ERROR: FMA-separated MEM does not exist"; exit 1; }
	@test "$(PATCHED_MEM)" -nt "$(ELF)" || { echo "ERROR: Patched MEM is outdated. Separate FMA instructions again."; exit 1; }
	cp "$(PATCHED_MEM)" "$(VERILATOR_DIR)/"
	@echo "FMA-separated MEM copied to Verilator directory"

# ==================================================
# Clean accelerated build files
# ==================================================
clean:
	rm -rf "$(BUILD_DIR)"
	@echo "Accelerated build directory cleaned"