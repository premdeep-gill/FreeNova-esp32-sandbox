#include <Arduino.h>

#define PIN_LED 2
#define CHN 0
#define FRQ 1000
#define PWM_BIT 8

void setup() {
  ledcAttachChannel(PIN_LED, FRQ, PWM_BIT, CHN);
}

void loop() {
  for (int i = 0; i < 255; i++) {
    ledcWrite(PIN_LED, i);
    delay(10);
  }
  for (int i = 255; i > -1; i--){
    ledcWrite(PIN_LED, i);
    delay(10);
  }
  delay(800);
}
