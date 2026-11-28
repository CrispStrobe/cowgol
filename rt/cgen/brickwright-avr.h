/* ATmega328P / Uno and bare ATmega168P bindings for Cowgol cgen. BSD-2-Clause.
 * Fixed 16 MHz, USART0 9600 baud 8N1, digital pins 2..19 and blocking delays.
 * Include after cowgol.h, brickwright.h and brickwright-console.h. */
#ifndef COWGOL_BRICKWRIGHT_AVR_H
#define COWGOL_BRICKWRIGHT_AVR_H

#if defined(__AVR_ATmega328P__)
#define COWGOL_AVR_NAME "ATmega328P"
#if COWGOL_RAM_SIZE != 512
#error "The Cowgol ATmega328P profile reserves a 512-byte allocation arena."
#endif
#elif defined(__AVR_ATmega168P__)
#define COWGOL_AVR_NAME "ATmega168P"
#if COWGOL_RAM_SIZE != 128
#error "The Cowgol ATmega168P profile reserves a 128-byte allocation arena."
#endif
#else
#error "The Cowgol AVR binding requires an explicitly qualified ATmega328P or ATmega168P."
#endif
#if !defined(F_CPU) || F_CPU != 16000000UL
#error "The Cowgol AVR profiles require a 16 MHz clock."
#endif

#include <avr/io.h>
#include <avr/interrupt.h>

/* The execution harness observes these actual guest-written bytes. */
volatile uint8_t cowgol_avr_halted;
volatile uint8_t cowgol_avr_status;
static uint8_t cowgol_avr_transmitted;

static int cowgol_avr_putchar(char value, FILE *stream)
{
    (void)stream;
    while (!(UCSR0A & _BV(UDRE0))) {}
    UCSR0A = _BV(TXC0);
    UDR0 = (uint8_t)value;
    cowgol_avr_transmitted = 1;
    return 0;
}

static int cowgol_avr_getchar(FILE *stream)
{
    (void)stream;
    while (!(UCSR0A & _BV(RXC0))) {}
    return UDR0;
}

static FILE cowgol_avr_console = FDEV_SETUP_STREAM(
    cowgol_avr_putchar, cowgol_avr_getchar, _FDEV_SETUP_RW);

__attribute__((noreturn)) void cowgol_avr_exit(int status)
{
    if (cowgol_avr_transmitted)
        while (!(UCSR0A & _BV(TXC0))) {}
    cli();
    cowgol_avr_status = (uint8_t)status;
    cowgol_avr_halted = 1;
    for (;;) __asm__ volatile("nop");
}

static void cowgol_avr_bad_pin(void)
{
    cowgol_bw_print_text(COWGOL_AVR_NAME " GPIO requires pin 2..19; 0/1 are reserved for serial");
    cowgol_avr_exit(1);
}

static volatile uint8_t *cowgol_avr_port(int32_t pin)
{
    if (pin < 2 || pin > 19) cowgol_avr_bad_pin();
    if (pin < 8) return &PORTD;
    if (pin < 14) return &PORTB;
    return &PORTC;
}

static uint8_t cowgol_avr_mask(int32_t pin)
{
    return (uint8_t)(1U << (pin < 8 ? pin : pin < 14 ? pin - 8 : pin - 14));
}

void cowgol_bw_pin_mode(int32_t pin, int32_t mode)
{
    volatile uint8_t *port = cowgol_avr_port(pin);
    uint8_t mask = cowgol_avr_mask(pin);
    if (mode == 1) port[-1] |= mask;
    else if (mode == 0 || mode == 2)
    {
        port[-1] &= (uint8_t)~mask;
        if (mode == 2) *port |= mask;
        else *port &= (uint8_t)~mask;
    }
    else
    {
        cowgol_bw_print_text(COWGOL_AVR_NAME " pin mode must be 0 (input), 1 (output), or 2 (pull-up)");
        cowgol_avr_exit(1);
    }
}

void cowgol_bw_digital_write(int32_t pin, int32_t value)
{
    volatile uint8_t *port = cowgol_avr_port(pin);
    uint8_t mask = cowgol_avr_mask(pin);
    if (value) *port |= mask;
    else *port &= (uint8_t)~mask;
}

int32_t cowgol_bw_digital_read(int32_t pin)
{
    volatile uint8_t *port = cowgol_avr_port(pin);
    return (port[-2] & cowgol_avr_mask(pin)) != 0;
}

void cowgol_bw_digital_toggle(int32_t pin)
{
    volatile uint8_t *port = cowgol_avr_port(pin);
    /* PORT is the output latch; PIN is the externally measured input. */
    *port ^= cowgol_avr_mask(pin);
}

void cowgol_bw_delay(int32_t milliseconds)
{
    if (milliseconds < 0)
    {
        cowgol_bw_print_text(COWGOL_AVR_NAME " delay requires nonnegative milliseconds");
        cowgol_avr_exit(1);
    }
    /* A constant cycle count avoids 16-bit AVR integer truncation and any
     * floating-point delay calculation. The loop adds a small overhead to
     * each millisecond: this is a minimum wait, not a wall-clock API.
     * The fixed profile keeps interrupts disabled and owns no scheduler. */
    while (milliseconds > 0)
    {
        __builtin_avr_delay_cycles(16000UL);
        --milliseconds;
    }
}

static void *cowgol_avr_alloc(uint64_t length)
{
    /* Check before AVR's 16-bit size_t can truncate a Cowgol intptr. */
    if (length > COWGOL_RAM_SIZE) return NULL;
    return calloc(1, (size_t)length);
}

int main(void)
{
    cli();
    DDRB = DDRC = DDRD = 0;
    PORTB = PORTC = PORTD = 0;
    UBRR0H = 0;
    UBRR0L = 103;
    UCSR0A = 0;
    UCSR0B = _BV(RXEN0) | _BV(TXEN0);
    UCSR0C = _BV(UCSZ01) | _BV(UCSZ00);
    stdin = stdout = stderr = &cowgol_avr_console;
    /* avr-libc's allocator stays in this static arena, never in the gap
     * below SP. The linker independently reserves the top 512 bytes of RAM. */
    __malloc_heap_start = (char *)ram;
    __malloc_heap_end = (char *)ram + sizeof(ram);
    cmain();
    cowgol_avr_exit(0);
}

#define exit cowgol_avr_exit
#endif
