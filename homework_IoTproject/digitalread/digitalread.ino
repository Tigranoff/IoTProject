#define BUTTON 4

void setup()
{
  pinMode(BUTTON, INPUT);
  Serial.begin(9600);
}

void loop()
{
  int state = digitalRead(BUTTON);
  if (state == HIGH){
  Serial.println("The button is pressed.");
  }else Serial.println("The button is not pressed.");
  
  delay(3000);
}
