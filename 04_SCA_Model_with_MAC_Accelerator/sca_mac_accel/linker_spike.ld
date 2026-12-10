OUTPUT_ARCH(riscv)
ENTRY(_start)

MEMORY {
    RAM (rwx) : ORIGIN = 0x80000000, LENGTH = 0x40000000
}

PROVIDE(_stack_top  = ORIGIN(RAM) + LENGTH(RAM));
PROVIDE(__stack_top = _stack_top);
PROVIDE(__heap_end  = _stack_top);

SECTIONS {
    . = ORIGIN(RAM);

    .text : ALIGN(4) {
        KEEP(*(.text.init))
        KEEP(*(.text.startup))
        *(.text .text.*)
        *(.rodata .rodata.*)
        *(.srodata .srodata.*)
    } > RAM

    .signature (NOLOAD) : ALIGN(8) {
        PROVIDE(begin_signature = .);
        . += 8192;
    } > RAM

    .data : ALIGN(4) {
        PROVIDE(__global_pointer$ = . + 0x800);
        *(.data .data.*)
        *(.sdata .sdata.*)
    } > RAM

    .bss (NOLOAD) : ALIGN(4) {
        _sbss = .;
        __bss_start = .;
        *(.bss .bss.*)
        *(.sbss .sbss.*)
        *(COMMON)
        _ebss = .;
        __bss_end = .;
    } > RAM

    . = ALIGN(8);
    __heap_start = .;
    _end = .;
    PROVIDE(end = _end);

    /DISCARD/ : {
        *(.comment)
        *(.riscv.attributes)
        *(.note.*)
        *(.eh_frame.*)
        *(.debug*)
        *(.gnu_debug*)
    }
}