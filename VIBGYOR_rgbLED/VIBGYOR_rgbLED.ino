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
  //VIOLET
  analogWrite(redLED, 64);
  analogWrite(greenLED, 255);
  analogWrite(blueLED, 0);
  delay(1000);

  //INDIGO
  analogWrite(redLED, 128);
  analogWrite(greenLED, 255);
  analogWrite(blueLED, 0);
  delay(1000);

  //BLUE
  analogWrite(blueLED, 0);
  delay(1000);


  //GREEN
  analogWrite(greenLED, 0);
  delay(1000);

  //YELLOW
  digitalWrite(redLED, LOW);
  digitalWrite(greenLED, LOW);
  delay(1000);

  //ORANGE
  analogWrite(redLED, 0);
  analogWrite(greenLED, 128);
  analogWrite(blueLED, 255);
  delay(1000);

  //RED
  analogWrite(redLED, 0);
  delay(1000);
}
