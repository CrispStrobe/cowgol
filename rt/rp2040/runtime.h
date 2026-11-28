/* RP2040 SRAM runtime. SPDX-License-Identifier: BSD-2-Clause */
#ifndef COWGOL_RP2040_RUNTIME_H
#define COWGOL_RP2040_RUNTIME_H
#include <stdint.h>
#include <stddef.h>

#if !defined(__ARM_ARCH_6M__) || !defined(__thumb__)
#error "This runtime requires Cortex-M0+ / ARMv6-M Thumb."
#endif
#ifndef COWGOL_RAM_SIZE
#define COWGOL_RAM_SIZE 16384
#endif
#if COWGOL_RAM_SIZE < 32 || COWGOL_RAM_SIZE % 8
#error "COWGOL_RAM_SIZE must be a multiple of eight, at least 32 bytes."
#endif

int putchar(int value);
int getchar(void);
__attribute__((noreturn)) void exit(int status);
void cowgol_rp2040_init(void);
void *memset(void *destination, int value, size_t length);
void *memcpy(void *destination, const void *source, size_t length);
void *memmove(void *destination, const void *source, size_t length);
void *cowgol_rp2040_alloc(uint64_t length);
void cowgol_rp2040_free(void *pointer);
char *cowgol_rp2040_strdup(const char *text);
uint64_t cowgol_rp2040_free_bytes(void);
void cowgol_bw_pin_mode(int32_t pin, int32_t mode);
void cowgol_bw_digital_write(int32_t pin, int32_t value);
int32_t cowgol_bw_digital_read(int32_t pin);
void cowgol_bw_digital_toggle(int32_t pin);
void cowgol_bw_delay(int32_t milliseconds);

extern uint64_t *__lomem;
extern uint64_t *__himem;
extern uint64_t *global_argv;
#endif
