/* Portable console implementation of the Brickwright cgen host callbacks.
 * BSD-2-Clause, like Cowgol. Include in exactly one translation unit, after
 * brickwright.h. The host must provide a working standard C putchar().
 * No GPIO, graphics, input or clock operation is synthesized here. */
#ifndef COWGOL_BRICKWRIGHT_CONSOLE_H
#define COWGOL_BRICKWRIGHT_CONSOLE_H

#include <stdint.h>
#include <stdio.h>

void cowgol_bw_print_text(const char *text)
{
    while (*text)
        putchar((unsigned char)*text++);
    putchar('\n');
}

void cowgol_bw_print_number(int32_t value)
{
    char digits[10];
    unsigned count = 0;
    uint32_t magnitude = (uint32_t)value;
    if (value < 0)
    {
        putchar('-');
        /* Negate in the unsigned domain: INT32_MIN has no positive int32. */
        magnitude = (uint32_t)0 - magnitude;
    }
    do
    {
        digits[count++] = (char)('0' + magnitude % 10);
        magnitude /= 10;
    } while (magnitude);
    while (count)
        putchar(digits[--count]);
    putchar('\n');
}

#endif /* COWGOL_BRICKWRIGHT_CONSOLE_H */
