/* Direct STM32F103C8 Blue Pill host, from ST RM0008 and Arm PM0056.
 * SPDX-License-Identifier: BSD-2-Clause */
#include "runtime.h"
#include "direct-pins.h"
#define MMIO(addr) (*(volatile uint32_t *)(uintptr_t)(addr))
#define RCC_APB2ENR MMIO(0x40021018)
#define USART_SR    MMIO(0x40013800)
#define USART_DR    MMIO(0x40013804)
#define USART_BRR   MMIO(0x40013808)
#define USART_CR1   MMIO(0x4001380c)
#define SYST_CSR    MMIO(0xe000e010)
#define SYST_RVR    MMIO(0xe000e014)
#define SYST_CVR    MMIO(0xe000e018)
#define SCB_VTOR    MMIO(0xe000ed08)

volatile uint8_t cowgol_embedded_halted;
volatile int32_t cowgol_embedded_status;
static volatile uint32_t ticks;
static uint16_t outputs[3];

void *memset(void *dst, int value, size_t size)
{
    uint8_t *d = dst;
    while (size--) *d++ = (uint8_t)value;
    return dst;
}
void *memcpy(void *dst, const void *src, size_t size)
{
    uint8_t *d = dst;
    const uint8_t *s = src;
    while (size--) *d++ = *s++;
    return dst;
}

static uintptr_t port(unsigned pin) { return 0x40010800u + (pin / 16) * 0x400u; }
static uint32_t mask(unsigned pin) { return 1u << (pin % 16); }
static void configure(unsigned pin, uint32_t mode)
{
    volatile uint32_t *cr = (volatile uint32_t *)(port(pin) + ((pin % 16) / 8) * 4);
    unsigned shift = (pin % 8) * 4;
    *cr = (*cr & ~(15u << shift)) | (mode << shift);
}

int cowgol_embedded_putchar(int value)
{
    while (!(USART_SR & (1u << 7))) {}
    USART_DR = (uint8_t)value;
    return (uint8_t)value;
}
int cowgol_embedded_getchar(void)
{
    return (USART_SR & (1u << 5)) ? (int)(uint8_t)USART_DR : -1;
}
void cowgol_embedded_yield(void) {}
void cowgol_embedded_exit(int status)
{
    while (!(USART_SR & (1u << 6))) {}
    cowgol_embedded_status = status;
    cowgol_embedded_halted = 1;
    for (;;) __asm__ volatile("wfi");
}
static void fail(const char *message)
{
    cowgol_bw_print_text(message);
    cowgol_embedded_exit(1);
}
static unsigned checked(int32_t pin)
{
    if ((uint32_t)pin >= 48 || !(input_pins[(unsigned)pin / 16] & mask((unsigned)pin)))
        fail("Cowgol: pin is outside this board profile");
    return (unsigned)pin;
}
void cowgol_bw_pin_mode(int32_t pin, int32_t mode)
{
    unsigned p = checked(pin);
    uint32_t bit = mask(p);
    if (mode < 0 || mode > 2) fail("Cowgol: pin mode must be 0, 1, or 2");
    if (mode == 1 && !(output_pins[p / 16] & bit)) fail("Cowgol: this pin is input-only");
    outputs[p / 16] &= ~bit;
    if (mode == 1) {
        MMIO(port(p) + 0x10) = bit << 16; /* idle low before driving */
        outputs[p / 16] |= bit;
    } else if (mode == 2) {
        MMIO(port(p) + 0x10) = bit;
    }
    configure(p, mode == 0 ? 4 : mode == 1 ? 2 : 8);
}
void cowgol_bw_digital_write(int32_t pin, int32_t value)
{
    unsigned p = checked(pin);
    if (!(outputs[p / 16] & mask(p))) fail("Cowgol: set output mode before writing a pin");
    MMIO(port(p) + 0x10) = value ? mask(p) : mask(p) << 16;
}
int32_t cowgol_bw_digital_read(int32_t pin)
{
    unsigned p = checked(pin);
    return (MMIO(port(p) + 8) & mask(p)) != 0;
}
void cowgol_bw_digital_toggle(int32_t pin)
{
    unsigned p = checked(pin);
    cowgol_bw_digital_write(pin, !(MMIO(port(p) + 0xc) & mask(p)));
}

void SysTick_Handler(void) { ++ticks; }
int32_t cowgol_bw_millis(void)
{
    uint32_t t = ticks;
    return t <= INT32_MAX ? (int32_t)t : -1 - (int32_t)(UINT32_MAX - t);
}
void cowgol_bw_delay(int32_t duration)
{
    if (duration < 0) fail("Cowgol: delay must be nonnegative");
    uint32_t start = ticks;
    while (ticks - start < (uint32_t)duration) __asm__ volatile("wfi");
}

extern uint32_t _sidata, _sdata, _edata, _sbss, _ebss, _stack_top;
static void fault(void) { for (;;) __asm__ volatile("wfi"); }
void Reset_Handler(void);
__attribute__((section(".vectors"), used))
static const uintptr_t vectors[16 + 43] = {
    [0] = (uintptr_t)&_stack_top, [1] = (uintptr_t)Reset_Handler,
    [2 ... 6] = (uintptr_t)fault, [11 ... 12] = (uintptr_t)fault,
    [14] = (uintptr_t)fault, [15] = (uintptr_t)SysTick_Handler,
    [16 ... 58] = (uintptr_t)fault,
};

void Reset_Handler(void)
{
    const uint32_t *src = &_sidata;
    for (volatile uint32_t *p = &_sdata; (uintptr_t)p < (uintptr_t)&_edata;) *p++ = *src++;
    for (volatile uint32_t *p = &_sbss; (uintptr_t)p < (uintptr_t)&_ebss;) *p++ = 0;
    SCB_VTOR = (uintptr_t)vectors;
    RCC_APB2ENR |= (7u << 2) | (1u << 14); /* GPIO A/B/C and USART1 */
    (void)RCC_APB2ENR; /* ensure APB clock write takes effect */
    configure(9, 10); /* PA9 alternate-function push-pull, 2 MHz */
    configure(10, 4); /* PA10 floating input */
    USART_BRR = 69; /* reset HSI/PCLK2 8 MHz, nearest divisor to 115200 */
    USART_CR1 = (1u << 13) | (1u << 3) | (1u << 2);
    SYST_RVR = 7999;
    SYST_CVR = 0;
    SYST_CSR = 7; /* core clock, interrupt, counter enabled */
    cmain();
    cowgol_embedded_exit(0);
}
