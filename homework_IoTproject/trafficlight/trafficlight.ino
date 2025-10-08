#define RED1 2
#define RED2 9

#define YELLOW1 3
#define YELLOW2 10

#define GREEN1 4
#define GREEN2 11

void setup(){
	pinMode(RED1, OUTPUT);
	pinMode(RED2, OUTPUT);
    pinMode(YELLOW1, OUTPUT);
    pinMode(YELLOW2, OUTPUT);
    pinMode(GREEN1, OUTPUT);
    pinMode(GREEN2, OUTPUT);
}

void loop()
{
  digitalWrite(RED1, HIGH);
  digitalWrite(RED2, LOW);
  digitalWrite(YELLOW1, LOW);
  digitalWrite(YELLOW2, LOW);
  digitalWrite(GREEN1, LOW);
  digitalWrite(GREEN2, HIGH);
  delay(3000);
  
  digitalWrite(RED1, LOW);
  digitalWrite(RED2, LOW);
  digitalWrite(YELLOW1, HIGH);
  digitalWrite(YELLOW2, HIGH);
  digitalWrite(GREEN1, LOW);
  digitalWrite(GREEN2, LOW);
  delay(3000);
  
  digitalWrite(RED1, LOW);
  digitalWrite(RED2, HIGH);
  digitalWrite(YELLOW1, LOW);
  digitalWrite(YELLOW2, LOW);
  digitalWrite(GREEN1, HIGH);
  digitalWrite(GREEN2, LOW);
  delay(3000);
}
