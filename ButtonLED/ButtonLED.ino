int buttonState = 0;
void setup() 
{
  pinMode(7, INPUT);
  pinMode(8, OUTPUT);
  Serial.begin(9600);
}

void loop() 
{
  buttonState = digitalRead(7);
  if(buttonState == HIGH)
  {
    Serial.println("Button pressed");
    digitalWrite(8, HIGH);
  }
  else
  {
    Serial.println("Button not pressed");
    digitalWrite(8, LOW);
  }
}
