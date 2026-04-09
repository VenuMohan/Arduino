void setup() 
{
 Serial.begin(9600); 

}

void loop() 
{
  int analogVal = analogRead(A0);
  Serial.println(analogVal);
}
