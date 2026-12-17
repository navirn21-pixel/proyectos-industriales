#include <Arduino.h>


void setup() {
  pinMode(7,INPUT_PULLUP);//boton pin 7
  pinMode(13,OUTPUT);//led verde pin 13

}

void loop() {
  if (digitalRead(7)==LOW){

    digitalWrite(13,HIGH);
  }
  else{
    digitalWrite(13,LOW);  
  }
  
  
}