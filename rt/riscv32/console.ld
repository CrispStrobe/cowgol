/* Brickwright RV32IMAC ELF and flat SRAM image, SPDX-License-Identifier: MIT
 * Adapted from stc-compiler bf9da5c4ef669e6039f6e53b326f5bbc3b2f2bd6.
 * Copyright (c) 2026 CrispStrobe. See LICENSE.startup.
 */
OUTPUT_ARCH(riscv)
ENTRY(_start)
MEMORY { RAM (rwx) : ORIGIN = 0x1000, LENGTH = 0x3ff000 }
PHDRS {
    code PT_LOAD FLAGS(5);
    data PT_LOAD FLAGS(6);
}
SECTIONS {
    .text ORIGIN(RAM) : {
        KEEP(*(.text._start))
        *(.text*) *(.rodata*) *(.srodata*)
    } > RAM :code
    . = ALIGN(16);
    .data : {
        __data_start = .;
        *(.data*) *(.sdata*)
        . = ALIGN(8);
        __data_end = .;
    } > RAM :data
    __global_pointer$ = __data_start + 0x800;
    .bss (NOLOAD) : {
        __bss_start = .;
        KEEP(*(.bss.cowgol_arena))
        *(.bss*) *(.sbss*) *(COMMON)
        . = ALIGN(8);
        __bss_end = .;
    } > RAM :data
    __stack_top = ORIGIN(RAM) + LENGTH(RAM);
    __stack_bottom = __stack_top - 0x8000;
    /DISCARD/ : { *(.comment) *(.note*) }
}
ASSERT(_start == 0x1000, "RV32 reset entry must be 0x1000")
ASSERT(__bss_end <= __stack_bottom, "RV32 static workspace and arena overlap the 32 KiB stack")
