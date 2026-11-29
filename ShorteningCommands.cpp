#include "ShorteningCommands.h"

void led(int pin, int state) {
  pinMode(pin, OUTPUT);
  if (state == ON) {
    digitalWrite(pin, HIGH);
  } else {
    digitalWrite(pin, LOW);
  }
}
