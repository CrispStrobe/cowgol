/* Test-only Arduino boundary: no claim of MCU/peripheral emulation. */
#ifndef TEST_ARDUINO_H
#define TEST_ARDUINO_H
#include <stdint.h>
#include <stddef.h>
#define INPUT 0
#define OUTPUT 1
#define INPUT_PULLUP 2
#define LOW 0
#define HIGH 1
class TestSerial {
public:
    void begin(unsigned long);
    size_t write(uint8_t);
    int available();
    int read();
    void flush();
    operator bool() const;
};
extern TestSerial Serial;
void yield();
void delay(uint32_t);
uint32_t millis();
void pinMode(uint32_t, uint32_t);
void digitalWrite(uint32_t, uint32_t);
int digitalRead(uint32_t);
/* Deliberately distinct from public IDs: catches accidental STM32 direct use. */
enum {
    PA0 = 1000, PA1, PA2, PA3, PA4, PA5, PA6, PA7, PA8,
    PA9, PA10, PA11, PA12, PA13, PA14, PA15,
    PB0, PB1, PB2, PB3, PB4, PB5, PB6, PB7,
    PB8, PB9, PB10, PB11, PB12, PB13, PB14, PB15,
    PC13 = 1045
};
#endif
