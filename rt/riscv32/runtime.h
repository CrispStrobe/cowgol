/* Brickwright RV32IMAC console runtime. SPDX-License-Identifier: BSD-2-Clause */
#ifndef COWGOL_RISCV_RUNTIME_H
#define COWGOL_RISCV_RUNTIME_H
#include <stdint.h>
#include <stddef.h>

#if !defined(__riscv) || __riscv_xlen != 32
#error "This runtime requires 32-bit RISC-V."
#endif
#ifndef COWGOL_RAM_SIZE
#define COWGOL_RAM_SIZE 65536
#endif
#if COWGOL_RAM_SIZE < 32 || COWGOL_RAM_SIZE % 8
#error "COWGOL_RAM_SIZE must be a multiple of eight, at least 32 bytes."
#endif

int putchar(int value);
int getchar(void);
__attribute__((noreturn)) void exit(int status);
void *memset(void *destination, int value, size_t length);
void *memcpy(void *destination, const void *source, size_t length);
void *memmove(void *destination, const void *source, size_t length);
void *cowgol_riscv_alloc(uint64_t length);
void cowgol_riscv_free(void *pointer);
char *cowgol_riscv_strdup(const char *text);
uint64_t cowgol_riscv_free_bytes(void);

extern uint64_t *__lomem;
extern uint64_t *__himem;
extern uint64_t *global_argv;
#endif
