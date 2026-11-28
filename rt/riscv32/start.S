/* RV32IMAC SRAM startup. SPDX-License-Identifier: MIT
 * Adapted from CrispStrobe/stc-compiler, commit
 * bf9da5c4ef669e6039f6e53b326f5bbc3b2f2bd6, riscv-gcc/runtime/crt0.S.
 * Copyright (c) 2026 CrispStrobe. See LICENSE.startup.
 * The loader installs initialized data; startup owns stack/gp and BSS.
 */
    .section .text._start,"ax",@progbits
    .globl _start
    .type _start,@function
_start:
    .option push
    .option norelax
    la gp, __global_pointer$
    .option pop
    /* Absolute load avoids a transient out-of-range SP during AUIPC. */
    lui sp, %hi(__stack_top)
    addi sp, sp, %lo(__stack_top)
    la t0, __bss_start
    la t1, __bss_end
1:  bgeu t0, t1, 2f
    sw zero, 0(t0)
    addi t0, t0, 4
    j 1b
2:  call cmain
    li a0, 0
    call exit
    .size _start, . - _start
