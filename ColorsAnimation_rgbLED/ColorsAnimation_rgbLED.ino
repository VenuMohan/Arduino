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
  analogWrite(redLED, 64);
  analogWrite(greenLED, 255);
  analogWrite(blueLED, 0);
  delay(500);

  analogWrite(redLED, 128);
  analogWrite(greenLED, 255);
  analogWrite(blueLED, 0);
  delay(500);

  analogWrite(redLED, 191);
  analogWrite(greenLED, 255);
  analogWrite(blueLED, 0);
  delay(500);

  //BLUE
  analogWrite(redLED, 255);
  analogWrite(greenLED, 255);
  analogWrite(blueLED, 0);
  delay(500);

  analogWrite(redLED, 255);
  analogWrite(greenLED, 191);
  analogWrite(blueLED, 0);
  delay(500);

  analogWrite(redLED, 255);
  analogWrite(greenLED, 128);
  analogWrite(blueLED, 0);
  delay(500);

  analogWrite(redLED, 255);
  analogWrite(greenLED, 64);
  analogWrite(blueLED, 0);
  delay(500);

  //CYAN
  analogWrite(redLED, 255);
  analogWrite(greenLED, 0);
  analogWrite(blueLED, 0);
  delay(500);

  analogWrite(redLED, 255);
  analogWrite(greenLED, 0);
  analogWrite(blueLED, 64);
  delay(500);

  analogWrite(redLED, 255);
  analogWrite(greenLED, 0);
  analogWrite(blueLED, 128);
  delay(500);

  analogWrite(redLED, 255);
  analogWrite(greenLED, 0);
  analogWrite(blueLED, 191);
  delay(500);

  //GREEN
  analogWrite(redLED, 255);
  analogWrite(greenLED, 0);
  analogWrite(blueLED, 255);
  delay(500);

  analogWrite(redLED, 191);
  analogWrite(greenLED, 0);
  analogWrite(blueLED, 255);
  delay(500);

  analogWrite(redLED, 128);
  analogWrite(greenLED, 0);
  analogWrite(blueLED, 255);
  delay(500);

  analogWrite(redLED, 64);
  analogWrite(greenLED, 0);
  analogWrite(blueLED, 255);
  delay(500);

  //YELLOW
  analogWrite(redLED, 0);
  analogWrite(greenLED, 0);
  analogWrite(blueLED, 255);
  delay(500);

  analogWrite(redLED, 0);
  analogWrite(greenLED, 64);
  analogWrite(blueLED, 255);
  delay(500);

  analogWrite(redLED, 0);
  analogWrite(greenLED, 128);
  analogWrite(blueLED, 255);
  delay(500);

  analogWrite(redLED, 0);
  analogWrite(greenLED, 191);
  analogWrite(blueLED, 255);
  delay(500);

  //RED
  analogWrite(redLED, 0);
  analogWrite(greenLED, 255);
  analogWrite(blueLED, 255);
  delay(500);

  analogWrite(redLED, 0);
  analogWrite(greenLED, 255);
  analogWrite(blueLED, 191);
  delay(500);

  analogWrite(redLED, 0);
  analogWrite(greenLED, 255);
  analogWrite(blueLED, 128);
  delay(500);

  analogWrite(redLED, 0);
  analogWrite(greenLED, 255);
  analogWrite(blueLED, 64);
  delay(500);

  //MAGENTA
  analogWrite(redLED, 0);
  analogWrite(greenLED, 255);
  analogWrite(blueLED, 0);
  delay(500);
}
