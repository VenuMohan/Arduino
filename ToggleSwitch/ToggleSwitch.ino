int stateOfLED ;
int buttonCurentState ; 
int buttonPreviousState = 0;
void setup()
{
  pinMode(7, INPUT);
  pinMode(6, INPUT);
  pinMode(8, OUTPUT);
  Serial.begin(9600);
}

void loop() 
{
  buttonCurentState = digitalRead(7);
  stateOfLED = digitalRead(6);
  if(buttonCurentState == HIGH && buttonPreviousState == LOW)
  {
    if(stateOfLED == LOW)
    {
      digitalWrite(8, HIGH);
      stateOfLED = 1;
    }
    else
    {
      digitalWrite(8, LOW);
      stateOfLED = 0;
    }
  }
  buttonPreviousState = buttonCurentState;
  delay(100);
}
