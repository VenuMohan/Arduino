float value = 0;
float supplyVoltage = 3.3;
void setup() 
{
  analogReference(EXTERNAL);
  Serial.begin(9600);
}

void loop() 
{
  value = analogRead(A0);
  float voltage = ( value * supplyVoltage)/1024; 
  float TempInC = (voltage - 0.5)* 10;
  float TempInF = (TempInC * 1.8 ) + 32;
  Serial.print("Temp in Celcius ");
  Serial.println(TempInC);
  Serial.print("Temp in Farenheit ");
  Serial.println(TempInF);
  delay(3000);
}
