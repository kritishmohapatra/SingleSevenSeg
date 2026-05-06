#include "SingleSevenSeg.h"

// Pins for segments a, b, c, d, e, f, g
uint8_t segPins[7] = {2, 3, 4, 5, 6, 7, 8};

// false = Common Cathode, true = Common Anode
SingleSevenSeg display(segPins, true, 9);

void setup() {
    // nothing here
}

void loop() {
    // Count 0 to 9
    for (uint8_t i = 0; i <= 9; i++) {
        display.show(i);
        delay(1000);
    }

    // Blink decimal point
    display.dot(true);
    delay(500);
    display.dot(false);
    delay(500);

    // Clear display
    display.clear();
    delay(1000);
}