int button1Value;
int button2Value;
int LEDValue;
void setup() 
{
  pinMode(6, OUTPUT);
  pinMode(8, INPUT);
  pinMode(7, INPUT);
  Serial.begin(9600);
}

void loop() 
{
  button1Value = digitalRead(8);
  button2Value = digitalRead(7);
  if(button1Value == HIGH )
  {
    LEDValue = LEDValue + 5;
  }
  if(button2Value == HIGH)
  {
    LEDValue = LEDValue - 5;
  }
  if(LEDValue > 255)
  {
    LEDValue = 255;
  }
  if(LEDValue < 0)
  {
    LEDValue = 0;
  }
  analogWrite(6, LEDValue);
  delay(100);
}
