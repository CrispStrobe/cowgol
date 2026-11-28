/* SRAM-only Cortex-M0+ startup. SPDX-License-Identifier: BSD-2-Clause
 * Load PT_LOAD file bytes into SRAM, then start at the ELF Thumb entry.
 * The guest sets MSP and VTOR and clears BSS; the loader must not hide bugs
 * by clearing them on its behalf. No boot ROM call or flash XIP is needed.
 */
    .syntax unified
    .cpu cortex-m0plus
    .thumb
    .section .vectors,"a",%progbits
    .global __vectors
__vectors:
    .word __stack_top
    .word _start
    .rept 46
    .word fault_handler
    .endr

    .section .text._start,"ax",%progbits
    .balign 4
    .global _start
    .type _start,%function
    .thumb_func
_start:
    cpsid i
    ldr r0, =__stack_top
    mov sp, r0
    ldr r0, =__vectors
    ldr r1, =0xe000ed08
    str r0, [r1]
    dsb
    isb
    ldr r0, =__bss_start
    ldr r1, =__bss_end
    movs r2, #0
1:  cmp r0, r1
    bcs 2f
    str r2, [r0]
    adds r0, #4
    b 1b
2:  bl cowgol_rp2040_init
    bl cmain
    movs r0, #0
    bl exit
    .size _start, . - _start

    .section .text.fault_handler,"ax",%progbits
    .type fault_handler,%function
    .thumb_func
fault_handler:
    movs r0, #2
    bl exit
    .size fault_handler, . - fault_handler
