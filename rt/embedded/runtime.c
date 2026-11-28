/* Bounded Arduino SDK arena. SPDX-License-Identifier: BSD-2-Clause */
#include "runtime.h"
static uint64_t arena[COWGOL_RAM_SIZE / 8] __attribute__((aligned(8)));
uint64_t *__lomem = arena;
uint64_t *__himem = arena + COWGOL_RAM_SIZE / 8;
static uint64_t empty_argv[2];
uint64_t *global_argv = empty_argv;

void cowgol_embedded_memset(void *pointer, int value, uint64_t length)
{
    if (length > SIZE_MAX) cowgol_embedded_exit(1);
    memset(pointer, value, (size_t)length);
}

void cowgol_bw_print_text(const char *text)
{
    while (*text) cowgol_embedded_putchar((unsigned char)*text++);
    cowgol_embedded_putchar('\n');
}

void cowgol_bw_print_number(int32_t value)
{
    char digits[10];
    unsigned count = 0;
    uint32_t magnitude = (uint32_t)value;
    if (value < 0) {
        cowgol_embedded_putchar('-');
        magnitude = 0U - magnitude;
    }
    do {
        digits[count++] = (char)('0' + magnitude % 10);
        magnitude /= 10;
    } while (magnitude);
    while (count) cowgol_embedded_putchar(digits[--count]);
    cowgol_embedded_putchar('\n');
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
        cowgol_embedded_exit(1);
    return size;
}

void *cowgol_embedded_alloc(uint64_t length)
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

void cowgol_embedded_free(void *pointer)
{
    if (!pointer) return;
    heap_init();
    uint32_t found = 0;
    for (uint32_t offset = 0; offset < COWGOL_RAM_SIZE;) {
        Block *block = block_at(offset);
        uint32_t size = block_size(offset);
        if ((void *)(block + 1) == pointer) {
            if (!block->used) cowgol_embedded_exit(1);
            block->used = 0;
            found = 1;
            break;
        }
        offset += size;
    }
    if (!found) cowgol_embedded_exit(1);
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

char *cowgol_embedded_strdup(const char *text)
{
    uint64_t length = 0;
    while (text[length]) {
        if (++length >= COWGOL_RAM_SIZE - sizeof(Block)) return NULL;
    }
    char *result = cowgol_embedded_alloc(length + 1);
    if (result) memcpy(result, text, (size_t)length + 1);
    return result;
}

uint64_t cowgol_embedded_free_bytes(void)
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
