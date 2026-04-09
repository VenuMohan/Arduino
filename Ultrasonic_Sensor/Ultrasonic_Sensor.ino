const int TrigPin = 9;
const int EchoPin = 10;
void setup() 
{
  Serial.begin(9600);
  pinMode(9, OUTPUT);
  pinMode(10, INPUT);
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
  if(distance <= 0 || distance >= 200 )
  {
    Serial.println("Not in range");
  }
  else
  {
    Serial.print(distance);
    Serial.println(" Object distance");
  }
  delay(25);
}
