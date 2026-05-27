// Project - Blinking an LED
// Goal: Turn LED on and off every second

#ifdef __INTELLISENSE__
typedef unsigned char uint8_t;
#define OUTPUT 0x1
#define HIGH 0x1
#define LOW 0x0
void pinMode(uint8_t pin, uint8_t mode);
void digitalWrite(uint8_t pin, uint8_t value);
void delay(unsigned long ms);
#else
#include <Arduino.h>
#endif

int ledPin = 10;
void setup() {
  // put your setup code here, to run once:
  pinMode(ledPin, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  digitalWrite(ledPin, HIGH);
  delay(1000);
  digitalWrite(ledPin, LOW);
  delay(1000);
}
