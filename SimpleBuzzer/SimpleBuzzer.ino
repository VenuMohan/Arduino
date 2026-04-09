const int buzzerPin = 7;
void setup() 
{
  pinMode(buzzerPin, OUTPUT );

}

void loop() 
{
  tone(buzzerPin, 2000);
  delay(1000);
  noTone(buzzerPin);
  delay(1000);
}
