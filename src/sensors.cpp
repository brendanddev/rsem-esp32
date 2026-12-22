#include <Arduino.h>
#include "pins.h"
#include "sensors.h"

void setup_buttons() {
    pinMode(PIN_BTN1, INPUT);
    pinMode(PIN_BTN2, INPUT);
}
