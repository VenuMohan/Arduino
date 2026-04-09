int buttonState1 = 0;
int buttonState2 = 0;
int firstButton = 8;
int secButton = 6;
int redLED = 9;
int greenLED = 7;
int blueLED = 13;
int yellowLED = 12;
void setup() 
{
  pinMode(firstButton, INPUT);
  pinMode(secButton, INPUT);
  pinMode(redLED, OUTPUT);
  pinMode(greenLED, OUTPUT);
  pinMode(blueLED, OUTPUT);
  pinMode(yellowLED, OUTPUT);
  Serial.begin(9600);
}

void loop()
 {
  buttonState1 = digitalRead(firstButton);
  buttonState2 = digitalRead(secButton);
  if(buttonState1 == HIGH && buttonState2 == LOW)
  {
    digitalWrite(redLED, HIGH);
    digitalWrite(greenLED, HIGH);
    digitalWrite(blueLED, LOW);
    digitalWrite(yellowLED, LOW);
    Serial.println("Button 2 not pressed and Button 1 pressed");
  }
  else if(buttonState1 == LOW && buttonState2 == HIGH)
  {
    digitalWrite(redLED, LOW);
    digitalWrite(greenLED, LOW);
    digitalWrite(blueLED, HIGH);
    digitalWrite(yellowLED, HIGH);
    Serial.println("Button 1 not pressed and Button 2 pressed");
  }
  else if(buttonState2 == HIGH && buttonState1 == HIGH)
  {
    digitalWrite(redLED, HIGH);
    digitalWrite(greenLED, HIGH);
    digitalWrite(blueLED, HIGH);
    digitalWrite(yellowLED, HIGH);
    Serial.println("Buttons 1 and 2 pressed");
  }
  else
  {
    digitalWrite(redLED, LOW);
    digitalWrite(greenLED, LOW);
    digitalWrite(blueLED, LOW);
    digitalWrite(yellowLED, LOW);
    Serial.println("Buttons 1 and 2 not pressed");
  }
  delay(100);
}
