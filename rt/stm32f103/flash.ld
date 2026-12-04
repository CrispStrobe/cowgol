/* STM32F103C8, on-chip flash and SRAM. SPDX-License-Identifier: BSD-2-Clause */
ENTRY(Reset_Handler)
MEMORY {
    FLASH (rx) : ORIGIN = 0x08000000, LENGTH = 64K
    RAM (rw)   : ORIGIN = 0x20000000, LENGTH = 20K
}
_stack_top = ORIGIN(RAM) + LENGTH(RAM);
SECTIONS {
    .vectors : { KEEP(*(.vectors)) } > FLASH
    .text : { *(.text*) *(.rodata*) } > FLASH
    .ARM.exidx : { *(.ARM.exidx*) } > FLASH
    .data : ALIGN(4) {
        _sdata = .; *(.data*); . = ALIGN(4); _edata = .;
    } > RAM AT> FLASH
    _sidata = LOADADDR(.data);
    .bss (NOLOAD) : ALIGN(8) {
        _sbss = .; *(.bss*) *(COMMON); . = ALIGN(8); _ebss = .;
    } > RAM
    ASSERT(_ebss + _stack_reservation <= _stack_top, "static RAM exceeds stack reservation")
}
