#include <Arduino.h>
#include <DHT.h>

// Variables que necesitas declarar FUERA del loop
float errorAnterior = 0;
float integral = 0;
unsigned long tiempoAnterior = 0;
// Constantes PID — empieza con estos valores
float Kp = 2.0;
float Ki = 0.1;
float Kd = 0.5;


#define DHTPIN 4//pin 4
#define POT_PIN 34 //pin A0 del potonciometro
#define DHTTYPE DHT11//dht11 sensor
DHT dht(DHTPIN, DHTTYPE);

void setup() {
  Serial.begin(115200);
  dht.begin();

}

void loop() {
  float temp = dht.readTemperature();
  float hum = dht.readHumidity();
  // 1. Leer el valor real (0 a 1023)
  int lectura = analogRead(POT_PIN);
  // 2. Escalar el valor al rango deseado (20 a 40)
  float setpoint = 20.0 + (analogRead(POT_PIN) * (20.0 / 4095.0));
  float error = setpoint - temp;
  // Dentro del loop calcula:
  float dt = (millis() - tiempoAnterior) / 1000.0; // tiempo en segundos
  float P = Kp * error;
  float integralTentativa = integral + ki * error * dt;
  float salidaSinSaturar = P + integralTentativa + D;
  bool noIntegrar = (error < 0 && salidaSinSaturar == 0) || (error > 0 && salidaSinSaturar == 100)
  if(noIntegrar){
    integral=IntegralTentativa;
  }
  integral = integral +(Ki*error*dt);
  float D = Kd*(error-errorAnterior)/dt;// tú lo calculas
  float salida = P + integral + D;
  errorAnterior=error;
  tiempoAnterior=millis();


  Serial.print("Setpoint: ");
  Serial.print(setpoint,2);
  Serial.print("  |  Temp: ");
  Serial.println(temp,2);
  Serial.print("  |  Error: ");
  Serial.println(error,2);
  Serial.print("P: ");
  Serial.print(P,2);
  Serial.print("  | I: ");
  Serial.println(integral,2);
  Serial.print("  | D: ");
  Serial.println(D,2);
  Serial.print("  | Salida: ");
  Serial.println(salida,2);

  delay(2000);
}


