/* Test-only SDK boundary; host.cpp and generated C run unchanged. */
#include "Arduino.h"
#include "runtime.h"
#include <cstdio>
#include <cstdlib>
TestSerial Serial;
static uint32_t now;
static uint32_t yields;
void TestSerial::begin(unsigned long baud) { if (baud != 115200) abort(); }
size_t TestSerial::write(uint8_t value) { putchar(value); return 1; }
void TestSerial::flush() { fflush(stdout); }
TestSerial::operator bool() const { return true; }
int TestSerial::available() { return 0; }
int TestSerial::read() { return -1; }
void yield() { ++yields; }
void vTaskDelay(uint32_t ticks)
{
    if (ticks == 0) abort();
    fprintf(stderr, "rtos-ticks %u\n", ticks);
    now += ticks * 10; /* Deliberately coarser than one millisecond. */
}
void delay(uint32_t count) { now += count; }
uint32_t millis() { return now; }
void pinMode(uint32_t pin, uint32_t mode) { fprintf(stderr, "mode %u %u\n", pin, mode); }
void digitalWrite(uint32_t pin, uint32_t value) { fprintf(stderr, "write %u %u\n", pin, value); }
int digitalRead(uint32_t pin) { fprintf(stderr, "read %u\n", pin); return 0; }
void setup();
void loop();
int main()
{
    setup();
    if (!cowgol_embedded_halted) return 99;
    loop();
    fprintf(stderr, "status %d ticks %u yields %u\n", (int)cowgol_embedded_status, now, yields);
    return cowgol_embedded_status;
}
