int buttonState = 0;
void setup() 
{
  pinMode(7, INPUT);
  Serial.begin(9600);
}

void loop() 
{
  buttonState = digitalRead(7);
  if(buttonState == HIGH)
  {
    Serial.println("Button pressed");
  }
  else
  {
    Serial.println("Button not pressed");
  }
}
