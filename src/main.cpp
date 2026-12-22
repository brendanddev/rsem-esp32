#include <Arduino.h>
#include "sensors.h"

#define BAUD_RATE 115200

void setup() {
    Serial.begin(BAUD_RATE);
    setup_buttons();
}

void loop() {
}
