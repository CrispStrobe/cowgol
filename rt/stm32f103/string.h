/* Freestanding memory operations used by rt/embedded/runtime.c.
 * SPDX-License-Identifier: BSD-2-Clause */
#ifndef COWGOL_STM32_STRING_H
#define COWGOL_STM32_STRING_H
#include <stddef.h>
void *memset(void *dst, int value, size_t size);
void *memcpy(void *dst, const void *src, size_t size);
#endif
