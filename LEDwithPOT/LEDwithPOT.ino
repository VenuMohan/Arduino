void setup() 
{
  pinMode(6, OUTPUT);
  Serial.begin(9600);
}

void loop() 
{
  // possible values 0 - 1023
  int PotValue = analogRead(A0);
  Serial.println(PotValue);
  // possible values 0 - 255
  int mappedValue = map(PotValue, 0, 1023, 0, 255);
  analogWrite(6, mappedValue);
  delay(100);

}
