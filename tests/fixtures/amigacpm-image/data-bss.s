| Original fixture: print initialized 'D', then the zeroed BSS byte as '0'.
| Literal instruction words make the absolute-address relocations explicit.
.text
.global _start
_start:
    .word 0x1239
    .long initial_byte
    .word 0x7002,0x4e42
    .word 0x1239
    .long empty_byte
    .word 0x0601,0x0030,0x7002,0x4e42,0x7000,0x4e42
.data
initial_byte:
    .byte 0x44
.bss
empty_byte:
    .space 33
