#define LedPin A0


 void setup(){
  Serial.begin(9600);
  pinMode(LedPin, OUTPUT);
 }

void loop() {
  Serial.println("Start.");
  for(int i = 0; i < 4096; i+= 10)
  {
    Serial.println(i);
    analogWrite(LedPin, i);
    delay(20);
  }
  
  for(int i = 4095; i >= 0; i-= 10)
  {
    Serial.println(i);
    analogWrite(LedPin, i);
    delay(20);
  }
 }