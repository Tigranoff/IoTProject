#define LED_PIN 8
#define BUTTON_PIN 7


void setup()
{
  pinMode(LED_PIN, OUTPUT);
  pinMode(BUTTON_PIN, INPUT);
  Serial.begin(9600);
}

void loop()
{
 bool state = digitalRead(BUTTON_PIN);
 Serial.println(state);
 digitalWrite(LED_PIN, state);
}