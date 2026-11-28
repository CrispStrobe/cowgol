/* RP2040 freestanding SRAM runtime. SPDX-License-Identifier: BSD-2-Clause */
#include "runtime.h"

#define REG32(address) (*(volatile uint32_t *)(uintptr_t)(address))
#define UART0 0x40034000U
#define SIO 0xd0000000U
#define IO_BANK0 0x40014000U
#define PADS_BANK0 0x4001c000U
#define CLOCKS 0x40008000U
#define XOSC 0x40024000U
#define MAILBOX 0x2003dff0U
#define HALTED_MAGIC 0x4357474cU

static uint64_t arena[COWGOL_RAM_SIZE / 8]
    __attribute__((section(".bss.cowgol_arena"), aligned(8), used));
uint64_t *__lomem = arena;
uint64_t *__himem = arena + COWGOL_RAM_SIZE / 8;
static uint64_t empty_argv[2];
uint64_t *global_argv = empty_argv;

void cowgol_rp2040_init(void)
{
    /* Completion is a debugger/loader contract, not an OS syscall. Clear it
     * before peripherals: a dirty SRAM word must never look like completion. */
    for (uint32_t i = 0; i < 16; i += 4) REG32(MAILBOX + i) = 0;

    /* Use the Pico's 12 MHz crystal directly: no PLL, SDK or boot-ROM calls.
     * The simulator host must select the same 12 MHz execution clock, because
     * rp2040js 1.3.3 does not derive clkSys/clkPeri from its clock registers. */
    REG32(XOSC + 0x0c) = 47;       /* roughly 1 ms startup at 12 MHz */
    REG32(XOSC) = 0x00fabaa0;      /* enable, 1–15 MHz frequency range */
    while (!(REG32(XOSC + 4) & 0x80000000U)) {}
    REG32(CLOCKS + 0x3c) = 0;     /* clk_sys <- clk_ref */
    while (!(REG32(CLOCKS + 0x44) & 1)) {}
    REG32(CLOCKS + 0x40) = 0x100; /* sys divisor 1 */
    REG32(CLOCKS + 0x34) = 0x100; /* ref divisor 1 */
    REG32(CLOCKS + 0x30) = 2;     /* clk_ref <- XOSC */
    while (!(REG32(CLOCKS + 0x38) & 4)) {}
    REG32(CLOCKS + 0x48) = 1U << 11; /* enable clk_peri <- clk_sys */

    const uint32_t resets = (1U << 5) | (1U << 8) | (1U << 21) | (1U << 22);
    REG32(0x4000f000U) = resets;  /* RESETS atomic clear: IO/PADS/TIMER/UART0 */
    while ((REG32(0x4000c008U) & resets) != resets) {}
    REG32(0x4005802cU) = (1U << 9) | 12; /* watchdog tick -> timer, 1 us */

    REG32(UART0 + 0x30) = 0;
    REG32(UART0 + 0x38) = 0;
    REG32(UART0 + 0x44) = 0x7ff;
    REG32(UART0 + 0x24) = 78;
    REG32(UART0 + 0x28) = 8;     /* 12 MHz / (16 * 78.125) = 9600 baud */
    REG32(UART0 + 0x2c) = 0x70;  /* eight data bits, FIFO, one stop, no parity */
    REG32(PADS_BANK0 + 4) = 0x42;
    REG32(PADS_BANK0 + 8) = 0x42;
    REG32(IO_BANK0 + 4) = 2;     /* GP0 UART0 TX */
    REG32(IO_BANK0 + 12) = 2;    /* GP1 UART0 RX */
    REG32(UART0 + 0x30) = 0x301; /* enable UART, TX, RX */
}

int putchar(int value)
{
    while (REG32(UART0 + 0x18) & (1U << 5)) {}
    REG32(UART0) = (unsigned char)value;
    return (unsigned char)value;
}

int getchar(void)
{
    /* Nonblocking UART receive; 0xff in Cowgol means no byte was available. */
    if (REG32(UART0 + 0x18) & (1U << 4)) return -1;
    return REG32(UART0) & 0xff;
}

__attribute__((noreturn)) void exit(int status)
{
    while (REG32(UART0 + 0x18) & (1U << 3)) {} /* UART BUSY, drain last byte */
    __asm__ volatile("cpsid i" ::: "memory");
    REG32(MAILBOX + 4) = (uint32_t)status;
    REG32(MAILBOX + 8) = ~(uint32_t)status;
    __asm__ volatile("dmb" ::: "memory");
    REG32(MAILBOX) = HALTED_MAGIC;  /* publish completion last */
    for (;;) __asm__ volatile("wfi");
}

static uint32_t pin_mask(int32_t pin)
{
    if (!((pin >= 2 && pin <= 22) || (pin >= 25 && pin <= 28))) {
        const char *p = "RP2040 GPIO requires GP2..GP22 or GP25..GP28\n";
        while (*p) putchar(*p++);
        exit(1);
    }
    return 1U << pin;
}

void cowgol_bw_pin_mode(int32_t pin, int32_t mode)
{
    uint32_t mask = pin_mask(pin);
    if (mode < 0 || mode > 3) {
        const char *p = "RP2040 pin mode must be 0..3\n";
        while (*p) putchar(*p++);
        exit(1);
    }
    REG32(SIO + 0x28) = mask; /* disable output before changing function */
    REG32(PADS_BANK0 + 4 + 4 * pin) = 0x42 | (mode == 2 ? 8 : mode == 3 ? 4 : 0);
    REG32(IO_BANK0 + 4 + 8 * pin) = 5; /* SIO */
    if (mode == 1) REG32(SIO + 0x24) = mask;
}

void cowgol_bw_digital_write(int32_t pin, int32_t value)
{
    uint32_t mask = pin_mask(pin);
    REG32(SIO + (value ? 0x14 : 0x18)) = mask;
}

int32_t cowgol_bw_digital_read(int32_t pin)
{
    uint32_t mask = pin_mask(pin);
    return (REG32(SIO + 4) & mask) != 0;
}

void cowgol_bw_digital_toggle(int32_t pin)
{
    REG32(SIO + 0x1c) = pin_mask(pin); /* XOR output latch, not sampled input */
}

void cowgol_bw_delay(int32_t milliseconds)
{
    if (milliseconds < 0) {
        const char *p = "RP2040 delay requires nonnegative milliseconds\n";
        while (*p) putchar(*p++);
        exit(1);
    }
    while (milliseconds--) {
        uint32_t start = REG32(0x40054028U); /* TIMERAWL, microseconds */
        while ((uint32_t)(REG32(0x40054028U) - start) < 1000) {}
    }
}

void *memset(void *destination, int value, size_t length)
{
    unsigned char *out = destination;
    for (size_t i = 0; i < length; ++i) out[i] = (unsigned char)value;
    return destination;
}

void *memcpy(void *destination, const void *source, size_t length)
{
    unsigned char *out = destination;
    const unsigned char *in = source;
    for (size_t i = 0; i < length; ++i) out[i] = in[i];
    return destination;
}

void *memmove(void *destination, const void *source, size_t length)
{
    unsigned char *out = destination;
    const unsigned char *in = source;
    if ((uintptr_t)out <= (uintptr_t)in) return memcpy(out, in, length);
    while (length) { --length; out[length] = in[length]; }
    return destination;
}

/* EABI aggregate-copy helpers normally supplied by a hosted C library. */
void __aeabi_memcpy(void *d, const void *s, size_t n) { memcpy(d, s, n); }
void __aeabi_memcpy4(void *d, const void *s, size_t n) { memcpy(d, s, n); }
void __aeabi_memcpy8(void *d, const void *s, size_t n) { memcpy(d, s, n); }
void __aeabi_memset(void *d, size_t n, int c) { memset(d, c, n); }
void __aeabi_memset4(void *d, size_t n, int c) { memset(d, c, n); }
void __aeabi_memset8(void *d, size_t n, int c) { memset(d, c, n); }
void __aeabi_memclr(void *d, size_t n) { memset(d, 0, n); }
void __aeabi_memclr4(void *d, size_t n) { memset(d, 0, n); }
void __aeabi_memclr8(void *d, size_t n) { memset(d, 0, n); }

/* Blocks cover the complete arena, including their eight-byte headers.
 * Payloads are eight-aligned, matching cgen's 64-bit storage cells.
 * Requests are checked in their original 64-bit type before narrowing.
 */
typedef struct { uint32_t size, used; } Block;
static uint32_t heap_ready;

static Block *block_at(uint32_t offset)
{
    return (Block *)((unsigned char *)arena + offset);
}

static void heap_init(void)
{
    if (!heap_ready) {
        Block *first = block_at(0);
        first->size = COWGOL_RAM_SIZE;
        first->used = 0;
        heap_ready = 1;
    }
}

static uint32_t block_size(uint32_t offset)
{
    uint32_t size = block_at(offset)->size;
    if (size < sizeof(Block) || (size & 7) || size > COWGOL_RAM_SIZE - offset)
        exit(1);
    return size;
}

void *cowgol_rp2040_alloc(uint64_t length)
{
    if (length > COWGOL_RAM_SIZE - sizeof(Block)) return NULL;
    uint32_t payload = ((uint32_t)length + 7U) & ~7U;
    if (!payload) payload = 8;
    uint32_t needed = payload + sizeof(Block);
    heap_init();
    for (uint32_t offset = 0; offset < COWGOL_RAM_SIZE;) {
        Block *block = block_at(offset);
        uint32_t size = block_size(offset);
        if (!block->used && size >= needed) {
            uint32_t remaining = size - needed;
            if (remaining >= sizeof(Block) + 8) {
                Block *next = block_at(offset + needed);
                next->size = remaining;
                next->used = 0;
                block->size = needed;
            }
            block->used = 1;
            void *result = block + 1;
            memset(result, 0, block->size - sizeof(Block));
            return result;
        }
        offset += size;
    }
    return NULL;
}

void cowgol_rp2040_free(void *pointer)
{
    if (!pointer) return;
    heap_init();
    uint32_t found = 0;
    for (uint32_t offset = 0; offset < COWGOL_RAM_SIZE;) {
        Block *block = block_at(offset);
        uint32_t size = block_size(offset);
        if ((void *)(block + 1) == pointer) {
            if (!block->used) exit(1);
            block->used = 0;
            found = 1;
            break;
        }
        offset += size;
    }
    if (!found) exit(1);
    /* Coalesce both neighbors, including recovery after the whole arena was
     * occupied. No auxiliary allocator can spill into the stack reservation. */
    for (uint32_t offset = 0; offset < COWGOL_RAM_SIZE;) {
        Block *block = block_at(offset);
        uint32_t size = block_size(offset);
        while (!block->used && offset + size < COWGOL_RAM_SIZE) {
            Block *next = block_at(offset + size);
            uint32_t following = block_size(offset + size);
            if (next->used) break;
            size += following;
            block->size = size;
        }
        offset += size;
    }
}

char *cowgol_rp2040_strdup(const char *text)
{
    uint64_t length = 0;
    while (text[length]) {
        if (++length >= COWGOL_RAM_SIZE - sizeof(Block)) return NULL;
    }
    char *result = cowgol_rp2040_alloc(length + 1);
    if (result) memcpy(result, text, (size_t)length + 1);
    return result;
}

uint64_t cowgol_rp2040_free_bytes(void)
{
    heap_init();
    uint64_t total = 0;
    for (uint32_t offset = 0; offset < COWGOL_RAM_SIZE;) {
        Block *block = block_at(offset);
        uint32_t size = block_size(offset);
        if (!block->used) total += size - sizeof(Block);
        offset += size;
    }
    return total;
}
