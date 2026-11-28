/* Arduino's C++ SDK boundary; generated Cowgol remains C.
 * SPDX-License-Identifier: BSD-2-Clause */
#include <Arduino.h>
#include <setjmp.h>
#include "runtime.h"
#include "profile.h"
#if defined(ARDUINO_ARCH_ESP32)
#include <freertos/FreeRTOS.h>
#include <freertos/task.h>
#endif

volatile uint8_t cowgol_embedded_halted;
volatile int32_t cowgol_embedded_status;
static jmp_buf completion;
static uint8_t output_mode[64];
static uint8_t output_latch[64];

void cowgol_embedded_yield(void)
{
#if defined(ARDUINO_ARCH_ESP32)
    /* Arduino-ESP32's yield() only switches equal-priority tasks. Block for
     * one tick so the idle task can run and service the watchdog, also on C3. */
    vTaskDelay(1);
#else
    yield();
#endif
}

int cowgol_embedded_putchar(int value)
{
    Serial.write((uint8_t)value);
    cowgol_embedded_yield();
    return (uint8_t)value;
}

int cowgol_embedded_getchar(void)
{
    cowgol_embedded_yield();
    return Serial.available() ? Serial.read() : -1;
}

__attribute__((noreturn)) void cowgol_embedded_exit(int status)
{
    cowgol_embedded_status = status;
    Serial.flush();
    cowgol_embedded_halted = 1;
    /* The jump crosses only the generated C call chain and trivial SDK
     * wrappers. It does not unwind C++ objects or interrupt handlers. */
    longjmp(completion, 1);
}

static void fail(const char *message)
{
    cowgol_bw_print_text(message);
    cowgol_embedded_exit(1);
}

static uint32_t checked_pin(int32_t pin, bool output)
{
    int32_t native = cowgol_native_pin(pin);
    if (native < 0 || pin < 0 || pin >= 64)
        fail("Cowgol: pin is outside this board profile");
    if (output && !cowgol_output_pin(pin))
        fail("Cowgol: this pin is input-only");
    return (uint32_t)native;
}

void cowgol_bw_pin_mode(int32_t pin, int32_t mode)
{
    uint32_t native = checked_pin(pin, mode == 1);
    if (mode < 0 || mode > 2) fail("Cowgol: pin mode must be 0, 1, or 2");
    if (mode == 2 && !cowgol_pullup_pin(pin))
        fail("Cowgol: this pin has no supported internal pull-up");
    pinMode(native, mode == 0 ? INPUT : mode == 1 ? OUTPUT : INPUT_PULLUP);
    output_mode[pin] = mode == 1;
    if (mode == 1) {
        output_latch[pin] = 0;
        digitalWrite(native, LOW);
    }
}

void cowgol_bw_digital_write(int32_t pin, int32_t value)
{
    uint32_t native = checked_pin(pin, true);
    if (!output_mode[pin]) fail("Cowgol: set output mode before writing a pin");
    output_latch[pin] = value != 0;
    digitalWrite(native, value ? HIGH : LOW);
}

int32_t cowgol_bw_digital_read(int32_t pin)
{
    return digitalRead(checked_pin(pin, false)) != LOW;
}

void cowgol_bw_digital_toggle(int32_t pin)
{
    checked_pin(pin, true);
    if (!output_mode[pin]) fail("Cowgol: set output mode before toggling a pin");
    cowgol_bw_digital_write(pin, !output_latch[pin]);
}

void cowgol_bw_delay(int32_t milliseconds)
{
    if (milliseconds < 0) fail("Cowgol: delay must be nonnegative");
    delay((uint32_t)milliseconds);
    cowgol_embedded_yield();
}

int32_t cowgol_bw_millis(void)
{
    /* Return the low 32-bit pattern without implementation-defined signed
     * conversion. This signed API wraps after approximately 24.9 days. */
    uint32_t value = millis();
    return value <= INT32_MAX ? (int32_t)value : -1 - (int32_t)(UINT32_MAX - value);
}

void setup(void)
{
    Serial.begin(115200);
#if COWGOL_USB_CONSOLE
    const uint32_t start = millis();
    while (!Serial && (uint32_t)(millis() - start) < 2000U) delay(1);
#else
    delay(50);
#endif
    cowgol_embedded_halted = 0;
    cowgol_embedded_status = 0;
    if (setjmp(completion) == 0) {
        cmain();
        cowgol_embedded_exit(0);
    }
}

void loop(void)
{
    /* The program runs once. Completion leaves the core/USB/watchdog alive. */
    delay(1);
    cowgol_embedded_yield();
}
