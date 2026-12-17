#include <Arduino.h>
#include <WiFi.h>
#include <WebServer.h>
#include <DHT.h>

const char* ssid = "TU_RED_WIFI";
const char* password = "TU_CONTRASENA_WIFI";

#define DHTPIN 4
#define DHTTYPE DHT11
DHT dht(DHTPIN, DHTTYPE);
WebServer server(80);

void handleRoot() {
    float temp = dht.readTemperature();
    float hum = dht.readHumidity();
    
    String html = "<html><body>";
    html += "<h1>Monitor Industrial ESP32</h1>";
    html += "<p>Temperatura: " + String(temp) + " C</p>";
    html += "<p>Humedad: " + String(hum) + " %</p>";
    html += "<meta http-equiv='refresh' content='5'/>";
    html += "</body></html>";
    
    server.send(200, "text/html", html);
}

void handleData() {
    float temp = dht.readTemperature();
    float hum = dht.readHumidity();
    
    String json = "{";
    json += "\"sensor\":\"DHT11\",";
    json += "\"temperatura\":" + String(temp) + ",";
    json += "\"humedad\":" + String(hum) + ",";
    json += "\"nivel\":\"";
    
    if (temp < 25) json += "NORMAL";
    else if (temp < 30) json += "ADVERTENCIA";
    else if (temp < 40) json += "CRITICO";
    else json += "EMERGENCIA";
    
    json += "\"}";
    
    server.send(200, "application/json", json);
}

void setup() {
    server.on("/datos", handleData);
    Serial.begin(115200);
    dht.begin();
    WiFi.begin(ssid, password);
    
    while (WiFi.status() != WL_CONNECTED) {
        delay(500);
        Serial.print(".");
    }
    
    Serial.println("\nConectado!");
    Serial.print("IP: ");
    Serial.println(WiFi.localIP());
    
    server.on("/", handleRoot);
    server.begin();
    Serial.println("Servidor web iniciado");
}

void loop() {
    server.handleClient();
}
