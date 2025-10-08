#define LED_PIN 8
#define BUTTON_PIN 7

bool led_state = false;
bool current_button_state;
bool last_button_state = LOW;


void setup()
{
  pinMode(LED_PIN, OUTPUT);
  pinMode(BUTTON_PIN, INPUT);
}

void loop()
{
  current_button_state = digitalRead(BUTTON_PIN);
  
  if(last_button_state == LOW && current_button_state == HIGH)
  {
    led_state = !led_state;
    digitalWrite(LED_PIN, led_state);
    delay(200);
  }
  
  last_button_state = current_button_state;
}
