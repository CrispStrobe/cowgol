/* SRAM-loaded RP2040 program, not a flash image. BSD-2-Clause. */
OUTPUT_ARCH(arm)
ENTRY(_start)
MEMORY { RAM (rwx) : ORIGIN = 0x20000000, LENGTH = 0x3dff0 }
PHDRS {
    code PT_LOAD FLAGS(5);
    data PT_LOAD FLAGS(6);
}
SECTIONS {
    .vectors ORIGIN(RAM) : { KEEP(*(.vectors)) } > RAM :code
    .text : {
        KEEP(*(.text._start))
        *(.text*) *(.rodata*)
        . = ALIGN(8);
    } > RAM :code
    .data : {
        *(.data*)
        . = ALIGN(8);
    } > RAM :data
    .bss (NOLOAD) : {
        __bss_start = .;
        KEEP(*(.bss.cowgol_arena))
        *(.bss*) *(COMMON)
        . = ALIGN(8);
        __bss_end = .;
    } > RAM :data
    __status_mailbox = 0x2003dff0;
    __stack_bottom = 0x2003e000;
    __stack_top = 0x20042000;
    /DISCARD/ : { *(.comment) *(.note*) *(.ARM.exidx*) *(.ARM.extab*) }
}
ASSERT(SIZEOF(.vectors) == 0xc0, "RP2040 requires all 48 vector entries")
ASSERT((_start & ~1) == 0x200000c0, "RP2040 SRAM reset entry must follow the vector table")
ASSERT(__bss_end <= __status_mailbox, "RP2040 static workspace and arena overlap the mailbox / 16 KiB stack")
