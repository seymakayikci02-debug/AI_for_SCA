5) Recompile microlite
cd ~/tflite-micro

rm -rf gen/riscv32_generic_x86_64_default_gcc

make -f tensorflow/lite/micro/tools/make/Makefile \
  TARGET=riscv32_generic \
  microlite

ls -lh gen/riscv32_generic_x86_64_default_gcc/lib/libtensorflow-microlite.a
6) Compile ELF
cd ~/tflite-micro

export PATH=/opt/riscv32f/bin:$PATH

PROJECT_DIR=/home/seyma/spike_model_test/tflite_16x8_model_vivado_updated_linker/new

riscv32-unknown-elf-g++ \
  -std=c++17 \
  -g \
  -O3 \
  -march=rv32imf_zicsr_zifencei_zicntr \
  -mabi=ilp32f \
  -DTF_LITE_STATIC_MEMORY \
  -DTF_LITE_USE_CTIME \
  -ffunction-sections \
  -fdata-sections \
  -fno-rtti \
  -fno-exceptions \
  -fno-threadsafe-statics \
  -fno-use-cxa-atexit \
  -nostartfiles \
  -T "$PROJECT_DIR/linker_spike.ld" \
  -Wl,--gc-sections \
  -Wl,-Map="$PROJECT_DIR/key_recovery_bare_256shard_1trace_rv32f.map" \
  -I. \
  -I"$PROJECT_DIR" \
  -Igen/riscv32_generic_x86_64_default_gcc/genfiles \
  -Itensorflow/lite/micro/tools/make/downloads/flatbuffers/include \
  -Itensorflow/lite/micro/tools/make/downloads/gemmlowp \
  -Itensorflow/lite/micro/tools/make/downloads/ruy \
  -Itensorflow/lite/micro/tools/make/downloads/kissfft \
  "$PROJECT_DIR/startup.S" \
  "$PROJECT_DIR/key_recovery_bare_256shard_1trace.cc" \
  "$PROJECT_DIR/model_16x8_data.cc" \
  "$PROJECT_DIR/test_data_256shard_1trace.cc" \
  "$PROJECT_DIR/bare_putchar.cc" \
  gen/riscv32_generic_x86_64_default_gcc/lib/libtensorflow-microlite.a \
  -lm \
  -lgcc \
  -o "$PROJECT_DIR/key_recovery_bare_256shard_1trace_rv32f.elf"
7) Check ELF
cd "$PROJECT_DIR"

ls -lh key_recovery_bare_256shard_1trace_rv32f.elf

riscv32-unknown-elf-size key_recovery_bare_256shard_1trace_rv32f.elf

riscv32-unknown-elf-nm -S key_recovery_bare_256shard_1trace_rv32f.elf | grep tensor_arena

riscv32-unknown-elf-nm -n key_recovery_bare_256shard_1trace_rv32f.elf | grep begin_signature

tensor_arena should show B or b, not .noinit.

8) Run Spike
spike -d --isa=RV32IMF_Zicsr_Zifencei_Zicntr \
"$PROJECT_DIR/key_recovery_bare_256shard_1trace_rv32f.elf"
