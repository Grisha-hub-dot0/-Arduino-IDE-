#ifndef ShorteningCommands_h
#define ShorteningCommands_h

#include <Arduino.h>

// Чтобы писать ON/OFF вместо HIGH/LOW
#define ON  1
#define OFF 0

// Короткая команда: led(пин, состояние)
void led(int pin, int state);

#endif
