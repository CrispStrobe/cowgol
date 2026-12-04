/* ATmega328P, ATmega168P and Mega 2560 bindings for Cowgol cgen. BSD-2-Clause.
 * Fixed 16 MHz, USART0 9600 baud 8N1, digital GPIO and blocking delays.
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
#elif defined(__AVR_ATmega2560__)
#define COWGOL_AVR_NAME "ATmega2560"
#if COWGOL_RAM_SIZE != 1024
#error "The Cowgol ATmega2560 profile reserves a 1024-byte allocation arena."
#endif
#else
#error "The Cowgol AVR binding requires a qualified ATmega328P, ATmega168P or ATmega2560."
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

static uint8_t cowgol_avr_write_byte(uint8_t value)
{
    while (!(UCSR0A & _BV(UDRE0))) {}
    UCSR0A = _BV(TXC0);
    UDR0 = value;
    cowgol_avr_transmitted = 1;
    return value;
}

static uint8_t cowgol_avr_read_byte(void)
{
    while (!(UCSR0A & _BV(RXC0))) {}
    return UDR0;
}

#ifdef COWGOL_AVR_DIRECT_USART0
/* avr-libc defines these as standard-stream macros. In this generated AVR
 * translation unit both Cowgol's byte I/O and its console use USART0. */
#undef putchar
#undef getchar
#define putchar(value) cowgol_avr_write_byte((uint8_t)(value))
#define getchar() cowgol_avr_read_byte()
#else
static int cowgol_avr_putchar(char value, FILE *stream)
{
    (void)stream;
    cowgol_avr_write_byte((uint8_t)value);
    return 0; /* avr-libc's stream callback reports success with zero. */
}

static int cowgol_avr_getchar(FILE *stream)
{
    (void)stream;
    return cowgol_avr_read_byte();
}

static FILE cowgol_avr_console = FDEV_SETUP_STREAM(
    cowgol_avr_putchar, cowgol_avr_getchar, _FDEV_SETUP_RW);
#endif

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
#if defined(__AVR_ATmega2560__)
    cowgol_bw_print_text(COWGOL_AVR_NAME " GPIO requires pin 2..69; 0/1 are reserved for serial");
#else
    cowgol_bw_print_text(COWGOL_AVR_NAME " GPIO requires pin 2..19; 0/1 are reserved for serial");
#endif
    cowgol_avr_exit(1);
}

static volatile uint8_t *cowgol_avr_port(int32_t pin)
{
#if defined(__AVR_ATmega2560__)
    /* Arduino Mega header numbering; H/J/K/L live in extended I/O.
     * Hardware mapping source: ArduinoCore-avr 1.8.6 variants/mega. */
    if (pin < 2 || pin > 69) cowgol_avr_bad_pin();
    if (pin >= 62) return &PORTK;
    if (pin >= 54) return &PORTF;
    if (pin >= 50) return &PORTB;
    if (pin >= 42) return &PORTL;
    if (pin >= 39) return &PORTG;
    if (pin == 38) return &PORTD;
    if (pin >= 30) return &PORTC;
    if (pin >= 22) return &PORTA;
    if (pin >= 18) return &PORTD;
    if (pin >= 16) return &PORTH;
    if (pin >= 14) return &PORTJ;
    if (pin >= 10) return &PORTB;
    if (pin >= 6) return &PORTH;
    return pin == 4 ? &PORTG : &PORTE;
#else
    if (pin < 2 || pin > 19) cowgol_avr_bad_pin();
    if (pin < 8) return &PORTD;
    if (pin < 14) return &PORTB;
    return &PORTC;
#endif
}

static uint8_t cowgol_avr_mask(int32_t pin)
{
#if defined(__AVR_ATmega2560__)
    uint8_t bit;
    if (pin >= 62) bit = pin - 62;
    else if (pin >= 54) bit = pin - 54;
    else if (pin >= 50) bit = 53 - pin;
    else if (pin >= 42) bit = 49 - pin;
    else if (pin >= 39) bit = 41 - pin;
    else if (pin == 38) bit = 7;
    else if (pin >= 30) bit = 37 - pin;
    else if (pin >= 22) bit = pin - 22;
    else if (pin >= 18) bit = 21 - pin;
    else if (pin >= 16) bit = 17 - pin;
    else if (pin >= 14) bit = 15 - pin;
    else if (pin >= 10) bit = pin - 6;
    else if (pin >= 6) bit = pin - 3;
    else bit = pin == 2 ? 4 : pin == 5 ? 3 : 5;
    return (uint8_t)(1U << bit);
#else
    return (uint8_t)(1U << (pin < 8 ? pin : pin < 14 ? pin - 8 : pin - 14));
#endif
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
#if defined(__AVR_ATmega2560__)
    DDRA = DDRE = DDRF = DDRG = DDRH = DDRJ = DDRK = DDRL = 0;
    PORTA = PORTE = PORTF = PORTG = PORTH = PORTJ = PORTK = PORTL = 0;
#endif
    UBRR0H = 0;
    UBRR0L = 103;
    UCSR0A = 0;
    UCSR0B = _BV(RXEN0) | _BV(TXEN0);
    UCSR0C = _BV(UCSZ01) | _BV(UCSZ00);
#ifndef COWGOL_AVR_DIRECT_USART0
    stdin = stdout = stderr = &cowgol_avr_console;
#endif
    /* avr-libc's allocator stays in this static arena, never in the gap
     * below SP. The linker independently reserves the profile's stack area. */
    __malloc_heap_start = (char *)ram;
    __malloc_heap_end = (char *)ram + sizeof(ram);
    cmain();
    cowgol_avr_exit(0);
}

#define exit cowgol_avr_exit
#endif
