#include <Arduino.h>

#define RXD2 16
#define TXD2 17

void setup() {
    Serial.begin(115200);  // Monitor serial
    Serial2.begin(9600, SERIAL_8N1, RXD2, TXD2); // Comunicacion con Arduino
    delay(2000);
    Serial.println("Maestro iniciado");
}

void loop() {
    // Pedir temperatura al esclavo
    Serial2.print('T');
    delay(500);
    
    if (Serial2.available()) {
        String temp = Serial2.readStringUntil('\n');
        Serial.print("Temperatura esclavo: ");
        Serial.println(temp);
    }
    
    // Pedir humedad al esclavo
    Serial2.print('H');
    delay(500);
    
    if (Serial2.available()) {
        String hum = Serial2.readStringUntil('\n');
        Serial.print("Humedad esclavo: ");
        Serial.println(hum);
    }
    
    delay(3000);
}