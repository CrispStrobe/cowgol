/* Freestanding console and bounded arena for Brickwright's RV32IMAC machine.
 * SPDX-License-Identifier: BSD-2-Clause
 *
 * Only the machine's documented ECALL write(64) and exit(93) are used.
 * This runtime needs GCC's libgcc arithmetic helpers, not a hosted C library.
 */
#include "runtime.h"

static uint64_t arena[COWGOL_RAM_SIZE / 8]
    __attribute__((section(".bss.cowgol_arena"), aligned(8), used));
uint64_t *__lomem = arena;
uint64_t *__himem = arena + COWGOL_RAM_SIZE / 8;
static uint64_t empty_argv[2];
uint64_t *global_argv = empty_argv;

static int32_t machine_call(int32_t number, int32_t a, int32_t b, int32_t c)
{
    register int32_t a0 __asm__("a0") = a;
    register int32_t a1 __asm__("a1") = b;
    register int32_t a2 __asm__("a2") = c;
    register int32_t a7 __asm__("a7") = number;
    __asm__ volatile("ecall" : "+r"(a0) : "r"(a1), "r"(a2), "r"(a7) : "memory");
    return a0;
}

int putchar(int value)
{
    unsigned char byte = (unsigned char)value;
    machine_call(64, 1, (int32_t)(uintptr_t)&byte, 1);
    return byte;
}

int getchar(void)
{
    /* This ECALL console has no input operation. Cowgol get_char sees 0xff. */
    return -1;
}

__attribute__((noreturn)) void exit(int status)
{
    machine_call(93, status, 0, 0);
    for (;;) __asm__ volatile("j .");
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

void *cowgol_riscv_alloc(uint64_t length)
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

void cowgol_riscv_free(void *pointer)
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

char *cowgol_riscv_strdup(const char *text)
{
    uint64_t length = 0;
    while (text[length]) {
        if (++length >= COWGOL_RAM_SIZE - sizeof(Block)) return NULL;
    }
    char *result = cowgol_riscv_alloc(length + 1);
    if (result) memcpy(result, text, (size_t)length + 1);
    return result;
}

uint64_t cowgol_riscv_free_bytes(void)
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
