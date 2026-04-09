int X_Axis = A3;
int Y_Axis = A2;
int Z_Axis = A1;

int groundPin = 14;
int powerPin = 18;
 

int x,y,z;

void setup()
{
  //analogReference(EXTERNAL);
  pinMode(groundPin, OUTPUT);
  pinMode(powerPin, OUTPUT);
  digitalWrite(groundPin, LOW);
  digitalWrite(powerPin, HIGH);
  Serial.begin(9600);
}
void loop()
{
  x = analogRead(X_Axis);
  delay(100);
  y = analogRead(Y_Axis);
  delay(100);
  z = analogRead(Z_Axis);
  delay(100);

  Serial.print("X:  ");
  Serial.print(x);
  Serial.print(" Y: ");
  Serial.print(y);
  Serial.print(" Z: ");
  Serial.println(z);
}