/* STC89C52RC board services called by the EM22 wrappers in brickwright.coh. */
#include <stc89.h>
#include <stdio.h>
#include <unistd.h>

void cowgol_stc89_print_text(const char *text)
{
    puts(text);
}

void cowgol_stc89_print_number(long value)
{
    unsigned long magnitude = (unsigned long)value;
    char digits[10];
    unsigned int count = 0;

    if (value < 0) {
        putchar('-');
        magnitude = 0UL - magnitude;
    }
    do {
        digits[count++] = '0' + magnitude % 10UL;
        magnitude /= 10UL;
    } while (magnitude);
    while (count)
        putchar(digits[--count]);
    putchar('\n');
}

/* P1 powers up with all eight quasi-bidirectional latches released. Keep
 * their output state separate from pin reads, which include external loads. */
static unsigned char p1_latch = 0xff;

static unsigned char pin_mask(long pin)
{
    if (pin < 0 || pin > 7)
        _exit(4);
    return 1U << (unsigned int)pin;
}

void cowgol_stc89_pin_mode(long pin, long mode)
{
    unsigned char mask = pin_mask(pin);
    if (mode == 0) {
        p1_latch |= mask;
        P1 = p1_latch;
    } else if (mode != 1) {
        _exit(4);
    }
}

void cowgol_stc89_digital_write(long pin, long value)
{
    unsigned char mask = pin_mask(pin);
    if (value)
        p1_latch |= mask;
    else
        p1_latch &= ~mask;
    P1 = p1_latch;
}

void cowgol_stc89_digital_toggle(long pin)
{
    p1_latch ^= pin_mask(pin);
    P1 = p1_latch;
}

long cowgol_stc89_digital_read(long pin)
{
    unsigned char mask = pin_mask(pin);
    return (P1 & mask) != 0;
}

/* The ACK startup configures Timer 1 for the 9600-baud console. Timer 0 in
 * mode 1 counts 922 machine cycles per interval (11.0592 MHz, 12T). */
void cowgol_stc89_delay(long milliseconds)
{
    if (milliseconds < 0)
        _exit(4);
    if (milliseconds == 0)
        return;
    TMOD = (TMOD & 0xf0) | 1;
    while (milliseconds--) {
        CLRB(TR0);
        CLRB(TF0);
        TH0 = 0xfc;
        TL0 = 0x66;
        SETB(TR0);
        while (!GETB(TF0)) {}
        CLRB(TR0);
    }
}
