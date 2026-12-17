#include <Arduino.h>

void setup() {
    pinMode(9, OUTPUT);
    Serial.begin(9600);
}

void loop() {
    int valor = analogRead(A0);        // Lee 0-1023
    int brillo = map(valor, 0, 1023, 0, 255); // Convierte a 0-255
    analogWrite(9, brillo);            // Controla brillo
    Serial.println(valor);             // Ver en monitor serial
    delay(100);
}