void setup() 
{
  pinMode(6, OUTPUT);
  pinMode(A0, INPUT);
  Serial.begin(9600);
}

void loop() 
{
  int val = analogRead(A0);
  Serial.print("brightness value: ");
  Serial.println(val);
  analogWrite(6, val);
}
