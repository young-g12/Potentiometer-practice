#include <Arduino.h>

int readPin = A5;

void setup() {
  pinMode(readPin, INPUT);
Serial.begin(9600);
}

//read length of a characters in input first 
void loop() {
 Serial.println(analogRead(readPin));

 if (Serial.available() > 0) {
  Serial.println("Greater than number");
 } else {
  Serial.println("Less than number");
 }
}

