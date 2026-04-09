#include "thermister.h"

float externalResistance = 9750;
void setup() 
{
  pinMode(A0, INPUT);
  Serial.begin(9600);
}

void loop() 
{
  float thermisterReading = analogRead(A0);
  Serial.println(thermisterReading);   
  delay(1000);
}
