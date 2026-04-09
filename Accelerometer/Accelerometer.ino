int X_Axis = A0;
int Y_Axis = A1;
int Z_Axis = A2;

int x,y,z;

void setup()
{
  analogReference(EXTERNAL);
  Serial.begin(9600);
}
void loop()
{
  x = analogRead(X_Axis);
  y = analogRead(Y_Axis);
  z = analogRead(Z_Axis);

  Serial.print("X:  ");
  Serial.print(x);
  Serial.print(" Y: ");
  Serial.print(y);
  Serial.print(" Z: ");
  Serial.println(z);
  delay(1000);
}