#include <Arduino.h>
void setup() {
    Serial.begin(38400); //PC Serial Monitor
    Serial1.begin(38400); // HC-05 AT Mode
}

void loop() {
    // PC -> BLUETOOTH
    if (Serial.available()) {
        Serial1.write(Serial.read());
    }

    // BLUETOOTH -> PC
    if (Serial1.available()) {
        Serial.write(Serial1.read());
    }
}