| Original fixture: COMMON follows the explicit BSS; both start zeroed.
.text
.global _start
_start:
    .word 0x1239
    .long local_zero
    .word 0x0601,0x0030,0x7002,0x4e42
    .word 0x1239
    .long common_zero
    .word 0x0601,0x0030,0x7002,0x4e42,0x7000,0x4e42
.bss
local_zero:
    .space 3
.comm common_zero,7
