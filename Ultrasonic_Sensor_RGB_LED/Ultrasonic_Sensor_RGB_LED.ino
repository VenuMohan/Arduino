const int TrigPin = 9;
const int EchoPin = 10;
const int redPin = 6;
const int greenPin = 7;
const int bluePin = 8;
void setup() 
{
  Serial.begin(9600);
  pinMode(9, OUTPUT);
  pinMode(10, INPUT);
  pinMode(redPin, OUTPUT);
  pinMode(greenPin, OUTPUT);
  pinMode(bluePin, OUTPUT);
}

void loop() 
{
  long duration;
  int distance;
  // turn trig LOW initially
  digitalWrite(TrigPin, LOW);
  delayMicroseconds(10);
  // pulse of 10 microseconds
  digitalWrite(TrigPin, HIGH);
  delayMicroseconds(10);
  // turn trigger LOW again
  // echo pin turns HIGH after 10 microseconds pulse TTL is sent
  digitalWrite(TrigPin, LOW);
  // time is calculated for 10 microseconds pulse to hit target and come back
  // time for which echo pin is HIGH
  duration = pulseIn(EchoPin, HIGH);
  //Serial.println(duration);
  //delay(25);
  // calculating distane
  distance = (duration * 0.017);
  if(distance >= 0 && distance <= 15  )
  {
    digitalWrite(bluePin, LOW);
    digitalWrite(redPin, HIGH);
    digitalWrite(greenPin, HIGH);
  }
  else if(distance >= 15 && distance <= 30)
  {
    digitalWrite(greenPin, LOW);
    digitalWrite(redPin, HIGH);
    digitalWrite(bluePin, HIGH);
  }
  else if(distance >= 30 && distance <= 50)
  {
    digitalWrite(redPin, LOW);
    digitalWrite(bluePin, HIGH);
    digitalWrite(greenPin, HIGH);
  }
  else
  {
    digitalWrite(redPin, LOW);
    digitalWrite(greenPin, LOW);
    digitalWrite(bluePin, LOW);
  }
  delay(25);
}
