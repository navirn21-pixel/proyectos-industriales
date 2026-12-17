
#include <Arduino.h>
#include <WiFi.h>
#include <PubSubClient.h>
#include <DHT.h>
#include <WebServer.h>

//valores importantes de internet y el broker
const char* ssid="TU_RED_WIFI";
const char* password="TU_CONTRASENA_WIFI";
const char* mqtt_broker="broker.hivemq.com";
unsigned long tiempoAnterior = 0; // Guardamos el "pasado"

#define DHTPIN 4//pin 4
#define DHTTYPE DHT11//dht11 sensor
DHT dht(DHTPIN, DHTTYPE);

WiFiClient espCliente;
PubSubClient Cliente(espCliente);
WebServer servidor(80);

void root(){
  //buscamos lo que es la data del dht11
  float temp= dht.readTemperature();
  float hum= dht.readHumidity();
  String nivel;
  if(temp<25){nivel="NORMAL";}
    else if (temp<30)
    {nivel="ADVERTENCIA";}
    else if (temp<40)
    {nivel="CRITICO";}
    else{nivel="EMERGENCIA";}

  String html= "<html><body>";
  html += "<h1>MONITOR DE TEMPERATURA DEL ESP32</h1>";
  html += "<h3>NAVI RDZ NUNEZ - PROYECTO INTEGRADOR</h3>";
  html += "<p>Temperatura: " + String(temp) + " C</p>";
  html += "<p>Humedad: " + String(hum) + " %</p>";
  html += "<p>Nivel: " + String(nivel) + " </p>";
  html += "<meta http-equiv='refresh' content='10'/>";

  html += "</body></html>";
    
  servidor.send(200, "text/html", html);

}

void json(){
  float temp= dht.readTemperature();
  float hum= dht.readHumidity();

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
    
  servidor.send(200, "application/json", json);
}
void conectarMQTT() {
    while (!Cliente.connected()) {
        Serial.print("Conectando MQTT...");
        if (Cliente.connect("ESP32_Planta1")) {
            Serial.println("Conectado!");
        } else {
            Serial.print("Error: ");
            Serial.println(Cliente.state());
            delay(5000);
        }
    }
}
void setup(){
  delay(3000);
  Serial.begin(115200);
  delay(2000);
  dht.begin();
  WiFi.begin(ssid, password);
  pinMode(2, OUTPUT); // Pin 2 es el LED integrado del ESP32
  
    
  while (WiFi.status() != WL_CONNECTED) {
      delay(500);
      Serial.print(".");
  }
    
  Serial.println("\nConectado!");
  delay(2000);
  Serial.print("IP: ");
  Serial.println(WiFi.localIP());
    
  servidor.on("/estado", root);
  servidor.on("/datos", json);
  servidor.begin();
  Serial.println("Servidor web iniciado");
  
  Cliente.setServer(mqtt_broker, 1883);
  conectarMQTT();
}

void loop() {
    servidor.handleClient(); // Esto siempre corre (lavar platos)
    Cliente.loop();          // Esto siempre corre (limpiar mesa)

    unsigned long tiempoActual = millis(); // Mirar el reloj ahora

    // ¿Ya pasaron 10 segundos desde la última vez?
    if (tiempoActual - tiempoAnterior >= 10000) {
        tiempoAnterior = tiempoActual; // Actualizamos el marcador
        
        float temp = dht.readTemperature();
        float hum = dht.readHumidity();

        if (isnan(temp) || isnan(hum)) {
            Serial.println("Error leyendo DHT11");
        } else {
            Serial.println("Temperatura: " + String(temp) + "C");
            Serial.println("Humedad: " + String(hum) + "%");
        }
        String payload = "{\"temp\":" + String(temp) + ",\"hum\":" + String(hum) + "}";
        Cliente.publish("planta/sensor1", payload.c_str());
        Serial.println("Dato enviado cada 10 seg");

        // Después de publicar MQTT agrega esto:
        if (temp > 30) {
          digitalWrite(2, HIGH); // LED encendido
          delay(500);
          digitalWrite(2, LOW);  // LED apagado
          delay(500);
        } else {
            digitalWrite(2, LOW);  // LED apagado si temp normal
          }
    }
}




