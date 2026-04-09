int X_Axis = A3;
int Y_Axis = A2;
int Z_Axis = A1;

int groundPin = 14;
int powerPin = 18;

int RawMinVal = 0;
int RawMaxVal = 1023;

const int samplesize = 20;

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
  int x = ReadAxis(X_Axis);
  int y = ReadAxis(Y_Axis);
  int z = ReadAxis(Z_Axis);

  long X = map(x, RawMinVal, RawMaxVal, -3000, 3000);
  long Y = map(y, RawMinVal, RawMaxVal, -3000, 3000);
  long Z = map(z, RawMinVal, RawMaxVal, -3000, 3000);

  float X_Scaled = X / 1000.0;
  float Y_Scaled = Y / 1000.0;
  float Z_Scaled = Z / 1000.0;

  Serial.print("X Reading : ");
  Serial.print(X_Scaled);
  Serial.print(" Y Reading : ");
  Serial.print(Y_Scaled);
  Serial.print(" Z_Reading : ");
  Serial.println(Z_Scaled);

 
}

int ReadAxis( int AxisPin)
{
  long reading = 0;
  analogRead(AxisPin);
  delay(100);
  for(int i =0; i < samplesize; i++)
  {
    reading = reading + analogRead(AxisPin);
  }
  return reading/samplesize;
}
