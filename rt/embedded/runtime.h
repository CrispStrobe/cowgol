/* Arduino SDK runtime contract. SPDX-License-Identifier: BSD-2-Clause */
#ifndef COWGOL_EMBEDDED_RUNTIME_H
#define COWGOL_EMBEDDED_RUNTIME_H
#include <stdint.h>
#include <stddef.h>
#include <string.h>

#ifndef COWGOL_RAM_SIZE
#define COWGOL_RAM_SIZE 4096
#endif
#if COWGOL_RAM_SIZE < 32 || COWGOL_RAM_SIZE % 8
#error "COWGOL_RAM_SIZE must be a multiple of eight, at least 32 bytes"
#endif

#ifdef __cplusplus
extern "C" {
#endif
int cowgol_embedded_putchar(int value);
int cowgol_embedded_getchar(void);
__attribute__((noreturn)) void cowgol_embedded_exit(int status);
void cowgol_embedded_yield(void);
void *cowgol_embedded_alloc(uint64_t length);
void cowgol_embedded_free(void *pointer);
char *cowgol_embedded_strdup(const char *text);
uint64_t cowgol_embedded_free_bytes(void);
void cowgol_embedded_memset(void *pointer, int value, uint64_t length);
void cowgol_bw_print_text(const char *text);
void cowgol_bw_print_number(int32_t value);
void cowgol_bw_pin_mode(int32_t pin, int32_t mode);
void cowgol_bw_digital_write(int32_t pin, int32_t value);
int32_t cowgol_bw_digital_read(int32_t pin);
void cowgol_bw_digital_toggle(int32_t pin);
void cowgol_bw_delay(int32_t milliseconds);
int32_t cowgol_bw_millis(void);
extern uint64_t *__lomem;
extern uint64_t *__himem;
extern uint64_t *global_argv;
extern volatile uint8_t cowgol_embedded_halted;
extern volatile int32_t cowgol_embedded_status;
void cmain(void);
#ifdef __cplusplus
}
#endif
#endif
