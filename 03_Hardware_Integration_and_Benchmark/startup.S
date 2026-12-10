.section .text.init
.global _start
.extern main
.extern begin_signature

_start:
    .option push
    .option norelax
    la gp, __global_pointer$
    .option pop

    /* Set stack pointer */
    la sp, _stack_top

    /* Set trap handler */
    la t0, trap_handler
    csrw mtvec, t0

    /* Enable FPU: mstatus.FS = Dirty */
    li t0, 0x00006000
    csrs mstatus, t0

    /* Clear floating-point status/control */
    csrwi fcsr, 0

    /* Clear .bss */
    la t0, _sbss
    la t1, _ebss

clear_bss:
    bgeu t0, t1, call_main
    sw zero, 0(t0)
    addi t0, t0, 4
    j clear_bss

call_main:
    call main

halt:
    j halt

.align 2
trap_handler:
    la t0, begin_signature

    li t1, 0xBAD0BAD0
    sw t1, 0(t0)

    csrr t1, mcause
    sw t1, 4(t0)

    csrr t1, mepc
    sw t1, 8(t0)

    csrr t1, mtval
    sw t1, 12(t0)

trap_loop:
    j trap_loop