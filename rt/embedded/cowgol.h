/* Cowgol's eight-byte cgen cells; SDK native pointers remain native width.
 * SPDX-License-Identifier: BSD-2-Clause */
#ifndef COWGOL_EMBEDDED_CGEN_H
#define COWGOL_EMBEDDED_CGEN_H
#include "runtime.h"
typedef uint8_t i1;
typedef uint16_t i2;
typedef uint32_t i4;
typedef uint64_t i8;
typedef int8_t s1;
typedef int16_t s2;
typedef int32_t s4;
typedef int64_t s8;
typedef union data data;
union data {
    i8 i8;
    i4 i4[2];
    i2 i2[4];
    i1 i1[8];
    void *ptr;
};
#endif
