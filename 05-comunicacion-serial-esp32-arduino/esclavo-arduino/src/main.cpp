#include <Arduino.h>
#include <SoftwareSerial.h>
#include <DHT.h>

#define DHTPIN 2
#define DHTTYPE DHT11
DHT dht(DHTPIN, DHTTYPE);

SoftwareSerial modbus(10, 11);

void setup() {
    Serial.begin(9600);
    modbus.begin(9600);
    dht.begin();
    delay(2000);
}

void loop() {
    if (modbus.available()) {
        char cmd = modbus.read();
        float temp = dht.readTemperature();
        float hum = dht.readHumidity();
        
        if (cmd == 'T') {
            modbus.println(temp);
            Serial.print("Temp enviada: ");
            Serial.println(temp);
        }
        else if (cmd == 'H') {
            modbus.println(hum);
            Serial.print("Hum enviada: ");
            Serial.println(hum);
        }
    }
}