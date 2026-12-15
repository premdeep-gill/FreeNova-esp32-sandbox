#include <Arduino.h>

const byte ledPins[] = {21, 47, 38, 39, 40, 41, 42, 2};
const byte chns[] = {0, 1, 2, 3, 4, 5, 6, 7};
const int dutys[] = {0, 0, 0, 0, 0, 0, 0, 0,
                     1023, 512, 256, 128, 64, 32, 16, 8,
                     0, 0, 0, 0, 0, 0, 0, 0
                    };
int ledCounts;
int delayTimes = 50;
void setup() {
  ledCounts = sizeof(ledPins); 
  for (int i = 0; i < ledCounts; i++) {
    ledcAttachChannel(ledPins[i], 1000, 10, chns[i]);
  }
} 

void loop() {
  for (int i = 0; i < 16; i++) {
    for (int j = 0; j < ledCounts; j++) {
      ledcWrite(ledPins[j], dutys[i + j]);
    }
    delay(delayTimes);
  }
  for (int i = 0; i < 16; i++) {
    for (int j = ledCounts - 1; j > -1; j--) {
      ledcWrite(ledPins[j], dutys[i + (ledCounts - 1 - j)]);
    }
    delay(delayTimes);
  }
}