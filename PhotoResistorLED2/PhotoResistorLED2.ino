int REDPIN = 7;
int GREENPIN = 8;
void setup() 
{
  pinMode(REDPIN, OUTPUT);
  pinMode(GREENPIN, OUTPUT);
  pinMode(A0, INPUT);
  Serial.begin(9600);
}

void loop() 
{
  int val = analogRead(A0);
  Serial.println(val);
  if(val > 700)
  {
    digitalWrite(REDPIN, HIGH);
    digitalWrite(GREENPIN, LOW);
  }
  else
  {
    digitalWrite(GREENPIN, HIGH);
    digitalWrite(REDPIN, LOW);
  }
}
