#include <Arduino.h>

void setup(){
  
  pinMode(11,OUTPUT);// pin 11 como salida
  pinMode(12,OUTPUT);//pin 12 como salida
  pinMode (LED_BUILTIN, OUTPUT);// Pin 13 como salida
  //otra forma de activar el pin 13 es con
  //pinMode(13,OUTPUT);

}

void loop(){
  digitalWrite(LED_BUILTIN,HIGH);//Encender LED VERDE
  delay(3000.                   );//Esperar tres segundo
  digitalWrite(LED_BUILTIN, LOW);//Apagar LED VERDE
  digitalWrite(12,HIGH);//SE ENCIENDE LED AMARILLO
  delay(1000);//Esperar un segundo
  digitalWrite(12,LOW);//se apaga led amarillo
  digitalWrite(11,HIGH);//se enciende led rojo
  delay(3000);//3 segundos
  digitalWrite(11, LOW);
  delay(1000);

}