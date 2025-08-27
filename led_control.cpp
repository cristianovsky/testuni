#include "Arduino.h"
#include "led_control.h"

int ledPin;

void initLed(int pin) {
  ledPin = pin;
  pinMode(ledPin, OUTPUT);
}

void blinkLed(int delayTime) {
  digitalWrite(ledPin, HIGH);
  delay(delayTime);
  digitalWrite(ledPin, LOW);
  delay(delayTime);
}
