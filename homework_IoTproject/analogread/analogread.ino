#define PotPin A0
#define LedPin 7

int value;

void setup()
{
  pinMode(LedPin, OUTPUT);
  Serial.begin(9600);
}

void loop()
{
  value = analogRead(PotPin);
  Serial.println(value);
  digitalWrite(LedPin, value/4);
}
