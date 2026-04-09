#define redLED  9
#define greenLED  6
#define blueLED 5
void setup() 
{
  pinMode(redLED, OUTPUT);
  pinMode(greenLED, OUTPUT);
  pinMode(blueLED, OUTPUT);
}

void loop() 
{
  digitalWrite(redLED, LOW);
  digitalWrite(greenLED, LOW);
  delay(1000);
  digitalWrite(redLED, HIGH);
  digitalWrite(greenLED, HIGH);

  digitalWrite(greenLED, LOW);
  digitalWrite(blueLED, LOW);
  delay(1000);
  digitalWrite(greenLED, HIGH);
  digitalWrite(blueLED, HIGH);

  digitalWrite(blueLED, LOW);
  digitalWrite(redLED, LOW);
  delay(1000);
  digitalWrite(blueLED, HIGH);
  digitalWrite(redLED, HIGH);
}
