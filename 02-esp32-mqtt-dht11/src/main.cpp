#include <Arduino.h>
#include <WiFi.h>
#include <PubSubClient.h>
#include <DHT.h>

const char* ssid = "TU_RED_WIFI";
const char* password = "TU_CONTRASENA_WIFI";
const char* mqtt_server = "broker.hivemq.com";

#define DHTPIN 4
#define DHTTYPE DHT11
DHT dht(DHTPIN, DHTTYPE);

WiFiClient espClient;
PubSubClient client(espClient);

void conectarMQTT() {
    while (!client.connected()) {
        Serial.print("Conectando MQTT...");
        if (client.connect("ESP32_Planta1")) {
            Serial.println("Conectado!");
        } else {
            Serial.print("Error: ");
            Serial.println(client.state());
            delay(5000);
        }
    }
}

void setup() {
    Serial.begin(115200);
    dht.begin();
    
    WiFi.begin(ssid, password);
    while (WiFi.status() != WL_CONNECTED) {
        delay(500);
        Serial.print(".");
    }
    Serial.println("\nWiFi conectado!");
    
    client.setServer(mqtt_server, 1883);
    conectarMQTT();
}

void loop() {
    if (!client.connected()) conectarMQTT();
    client.loop();
    
    float temp = dht.readTemperature();
    float hum = dht.readHumidity();
    
    String payload = "{\"temp\":" + String(temp) + 
                     ",\"hum\":" + String(hum) + "}";
    
    client.publish("planta/sensor1", payload.c_str());
    Serial.println("Publicado: " + payload);
    
    delay(5000);
}