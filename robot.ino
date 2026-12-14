int rezh = 0;
int led = 4;
int motor1 = 8;
int motor2 = 9;
int but = 3;
bool sost;
int nazh;
unsigned long CM;
unsigned long CM1;
bool svet;
bool pov;
bool napr;
void setup() {
  // put your setup code here, to run once:
  pinMode(led, OUTPUT);
  pinMode(motor1, OUTPUT);
  pinMode(motor2,OUTPUT);
  pinMode(but, INPUT_PULLUP);
  pov = false;
  digitalWrite(led, LOW);
  napr = 1;
  rezh = 0;
}

void btn(){
  nazh = digitalRead(but);
  if (nazh == 1 && sost == false){
    rezh = rezh + 1;
    sost = true;
    CM1 = millis();
  }
  if (nazh == 0 && sost == true){
    sost = false;
  }
  if (rezh > 2) {
    rezh = 0;
  }
}

void loop() {
  // put your main code here, to run repeatedly:
  if (millis() - CM >= 50) {
    CM = millis();
    btn();
  }
  if (rezh == 0) {
    digitalWrite(motor1, LOW);
    digitalWrite(motor2, LOW);
    if (millis() - CM1 >= 500) {
      if (!svet){
        digitalWrite(led, HIGH);
        svet = true;
        CM1 = millis();
      }else{
        digitalWrite(led, LOW);
        svet = false;
        CM1 = millis();
      }
    }
  }
  if (rezh == 1){
    digitalWrite(led, LOW);
    if (millis() - CM1 >= 500){
    if (!napr){
      digitalWrite(motor1, HIGH);
      digitalWrite(motor2, LOW);
      napr = true;
    }else {
      digitalWrite(motor1, LOW);
      digitalWrite(motor2, LOW);
      napr = false;
    }
      CM1 = millis();
  }
  }
  if (rezh == 2) {
    if (millis() - CM1 >= 500) {
    if (!napr){
      digitalWrite(motor1, LOW);
      digitalWrite(motor2, HIGH);
      napr = true;
    }else {
      digitalWrite(motor1, LOW);
      digitalWrite(motor2, LOW);
      napr = false;
    }
      CM1 = millis();
    }
  }
}
