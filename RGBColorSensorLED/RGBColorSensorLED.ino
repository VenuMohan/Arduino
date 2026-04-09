#define s0 8
#define s1 9
#define s2 10
#define s3 11
#define out 12
#define redPin 3
#define greenPin 5
#define bluePin 6 
int redValue;
int greenValue;
int blueValue;

void setup() 
{
  pinMode(s0, OUTPUT);
  pinMode(s1, OUTPUT);
  pinMode(s2, OUTPUT);
  pinMode(s3, OUTPUT);
  pinMode(out, INPUT);
  pinMode(3, OUTPUT);
  pinMode(5, OUTPUT);
  pinMode(6, OUTPUT);

  //setting output scaling to 20%
  digitalWrite(s0, HIGH);
  digitalWrite(s1, LOW);

  Serial.begin(9600);
}
void loop() 
{

  // reading RED color
  digitalWrite(s2, LOW);
  digitalWrite(s3, LOW);
  // output is a frequency that is converted to duration
  redValue = pulseIn(out, LOW);
  Serial.print("RED : ");
  //Serial.print(redValue);
  Serial.print(255 - redValue);
  delay(100);

  // reading GREEN color
  digitalWrite(s2, HIGH);
  digitalWrite(s3, HIGH);
  greenValue = pulseIn(out, LOW);
  Serial.print(" GREEN : ");
  //Serial.print(greenValue);
  Serial.print(255-greenValue);
  delay(100);

  // reading BLUE color
  digitalWrite(s2, LOW);
  digitalWrite(s3, HIGH);
  blueValue = pulseIn(out, LOW);
  Serial.print(" BLUE : ");
  //Serial.println(blueValue);
  Serial.println(255-blueValue);

  //digitalWrite(redPin,1023- redValue);
  //digitalWrite(greenPin,   greenValue);
  //digitalWrite(bluePin,  blueValue);
  int mapRed = map(255 - redValue, 0, 255, 0 , 1023);
  int mapGreen = map(255 - greenValue, 0, 255, 0, 1023);
  int mapBlue = map(255 - blueValue, 0, 255, 0, 1023); 
  analogWrite(redPin, 1023 - mapRed);
  analogWrite(greenPin, 1023 - mapGreen);
  analogWrite(bluePin, 1023- mapBlue);
}