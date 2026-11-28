/* STC89C52RC runtime for Cowgol's unchanged 64-bit cgen data ABI.
 * SPDX-License-Identifier: BSD-2-Clause */
#ifndef COWGOL_MCS51_H
#define COWGOL_MCS51_H
#if !defined(__SDCC_mcs51)
#error "This runtime requires SDCC's MCS51 target"
#endif
#include <stdint.h>
#include <8052.h>

typedef uint8_t i1;
typedef uint16_t i2;
typedef uint32_t i4;
typedef uint64_t i8;
typedef int8_t s1;
typedef int16_t s2;
typedef int32_t s4;
typedef int64_t s8;
typedef union data {
    i8 number;
    i4 dwords[2];
    i2 words[4];
    i1 bytes[8];
    void *ptr;
} data;
typedef char cowgol_i8_is_eight_bytes[sizeof(i8) == 8 ? 1 : -1];
typedef char cowgol_pointer_is_three_bytes[sizeof(void *) == 3 ? 1 : -1];
typedef char cowgol_pointer_integer_is_four_bytes[sizeof(intptr_t) == 4 ? 1 : -1];
typedef char cowgol_data_is_eight_bytes[sizeof(data) == 8 ? 1 : -1];

#define COWGOL_MCS51_ARENA_SIZE 32
static __xdata i8 cowgol_mcs51_arena[COWGOL_MCS51_ARENA_SIZE / 8];
static __bit cowgol_mcs51_allocated;
/* These are expressions, not initialized generic pointers in scarce RAM. */
#define __lomem cowgol_mcs51_arena
#define __himem (cowgol_mcs51_arena + COWGOL_MCS51_ARENA_SIZE / 8)

/* Exposed for debuggers and the execution oracle. Zero means normal exit. */
volatile __data uint8_t cowgol_mcs51_status;
void cowgol_mcs51_stopped(void) { for (;;) {} }
void cowgol_mcs51_halt(uint8_t status)
{
    cowgol_mcs51_status = status;
    cowgol_mcs51_stopped();
}

void cowgol_mcs51_putchar(uint8_t value)
{
    SBUF = value;
    while (!TI) {}
    TI = 0;
}

uint8_t cowgol_mcs51_getchar(void)
{
    uint8_t value;
    while (!RI) {}
    value = SBUF;
    RI = 0;
    return value;
}

void cowgol_mcs51_memset(void *buffer, uint8_t value, uint64_t length)
{
    uint8_t *next = buffer;
    /* Check the complete Cowgol length before conversion to the C ABI. */
    if (length > 65535UL) cowgol_mcs51_halt(2);
    for (uint16_t count = (uint16_t)length; count; --count) *next++ = value;
}

void *cowgol_mcs51_alloc(uint64_t length)
{
    if (!length || length > COWGOL_MCS51_ARENA_SIZE || cowgol_mcs51_allocated)
        return (void *)0;
    cowgol_mcs51_allocated = 1;
    for (uint8_t index = 0; index < COWGOL_MCS51_ARENA_SIZE; ++index)
        ((__xdata uint8_t *)cowgol_mcs51_arena)[index] = 0;
    return (void *)cowgol_mcs51_arena;
}

void cowgol_mcs51_free(void *block)
{
    if (!block) return;
    if (block != (void *)cowgol_mcs51_arena || !cowgol_mcs51_allocated)
        cowgol_mcs51_halt(3);
    cowgol_mcs51_allocated = 0;
}

void cowgol_bw_print_text(const char *text)
{
    while (*text) cowgol_mcs51_putchar((uint8_t)*text++);
    cowgol_mcs51_putchar('\n');
}

void cowgol_bw_print_number(int32_t value)
{
    char digits[10];
    uint8_t count = 0;
    uint32_t magnitude = (uint32_t)value;
    if (value < 0) {
        cowgol_mcs51_putchar('-');
        magnitude = 0UL - magnitude;
    }
    do {
        digits[count++] = '0' + magnitude % 10;
        magnitude /= 10;
    } while (magnitude);
    while (count) cowgol_mcs51_putchar(digits[--count]);
    cowgol_mcs51_putchar('\n');
}

/* Pins 0..7 mean P1.0..P1.7. P1's quasi-bidirectional input mode releases
 * the latch high; output mode retains its latch. P3.0/P3.1 stay UART-owned. */
static uint8_t cowgol_mcs51_mask(int32_t pin)
{
    if (pin < 0 || pin > 7) cowgol_mcs51_halt(4);
    return (uint8_t)(1U << (uint8_t)pin);
}
void cowgol_bw_pin_mode(int32_t pin, int32_t mode)
{
    uint8_t mask = cowgol_mcs51_mask(pin);
    if (mode == 0) P1 |= mask;
    else if (mode != 1) cowgol_mcs51_halt(4);
}
void cowgol_bw_digital_write(int32_t pin, int32_t value)
{
    uint8_t mask = cowgol_mcs51_mask(pin);
    if (value) P1 |= mask;
    else P1 &= (uint8_t)~mask;
}
int32_t cowgol_bw_digital_read(int32_t pin)
{
    return (P1 & cowgol_mcs51_mask(pin)) ? 1 : 0;
}
void cowgol_bw_digital_toggle(int32_t pin)
{
    P1 ^= cowgol_mcs51_mask(pin);
}

/* Timer 0, 16-bit mode, fixed 11.0592 MHz crystal and 12T machine cycles.
 * 922 ticks round 921.6 ticks/ms upward; software overhead makes a delay
 * at least the requested duration. Timer 1 remains the UART baud clock. */
void cowgol_bw_delay(int32_t milliseconds)
{
    if (milliseconds < 0) cowgol_mcs51_halt(4);
    while (milliseconds--) {
        TR0 = 0;
        TF0 = 0;
        TH0 = 0xfc;
        TL0 = 0x66;
        TR0 = 1;
        while (!TF0) {}
        TR0 = 0;
    }
}

void cmain(void);
void main(void)
{
    /* UART mode 1, 9600 baud: 11,059,200 / 12 / 32 / 3.
     * STC's reset state enables its internal MOVX RAM; do not select 6T. */
    EA = 0;
    PCON &= 0x7f;
    TMOD = 0x21;
    TH1 = 0xfd;
    TL1 = 0xfd;
    SCON = 0x50;
    TR1 = 1;
    cmain();
    cowgol_mcs51_halt(0);
}
#endif
