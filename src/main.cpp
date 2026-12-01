#include <Arduino.h>

#define LED_PIN_RED 40
#define LED_PIN_GREEN 17
#define LED_PIN_BLUE 15

#define DELAY_RED 200
#define DELAY_GREEN 500
#define DELAY_BLUE 1000

unsigned long lastTimestampRed = 0;
unsigned long lastTimestampGreen = 0;
unsigned long lastTimestampBlue = 0;

void CheckTimeAndUpdateLED(uint8_t pin, unsigned long now, unsigned long& lastTimestamp, uint16_t period) {
  if ((now - lastTimestamp) >= period) {
    digitalWrite(pin, digitalRead(pin) == HIGH ? LOW : HIGH);
    lastTimestamp = now;
  }
}

void setup() {
  pinMode(LED_PIN_RED, OUTPUT);
  pinMode(LED_PIN_GREEN, OUTPUT);
  pinMode(LED_PIN_BLUE, OUTPUT);

  digitalWrite(LED_PIN_RED, HIGH);
  digitalWrite(LED_PIN_GREEN, HIGH);
  digitalWrite(LED_PIN_BLUE, HIGH);
}

void loop() {
  const unsigned long now = millis();
  CheckTimeAndUpdateLED(LED_PIN_RED, now, lastTimestampRed, DELAY_RED);
  CheckTimeAndUpdateLED(LED_PIN_GREEN, now, lastTimestampGreen, DELAY_GREEN);
  CheckTimeAndUpdateLED(LED_PIN_BLUE, now, lastTimestampBlue, DELAY_BLUE);
}