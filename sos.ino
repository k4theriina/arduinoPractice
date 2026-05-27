// SOS blinking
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
  // 3 quick blinks to represent "S"
  for (int i = 0; i < 3; i++) {
    digitalWrite(ledPin, HIGH);
    delay(150);
    digitalWrite(ledPin, LOW);
    delay(100);
  }

  // 100 ms delay between each letter
  delay(1000);

  // 3 slow blinks to represent "O"
  for (int i = 0; i < 3; i++) {
    digitalWrite(ledPin, HIGH);
    delay(400);
    digitalWrite(ledPin, LOW);
    delay(100);
  }

  // 100 ms delay between each letter
  delay(1000);

  // 3 quick blinks to represent "S"
  for (int i = 0; i < 3; i++) {
    digitalWrite(ledPin, HIGH);
    delay(150);
    digitalWrite(ledPin, LOW);
    delay(100);
  }

  // wait 5 seconds to repeat the next S.O.S signal
  delay(5000);
}
