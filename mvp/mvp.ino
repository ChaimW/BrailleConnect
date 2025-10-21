#define PIN_1 25
#define PIN_2 13
#define LED1 2
#define LED2 22

void setup() {
  pinMode(PIN_1, INPUT_PULLUP);
  pinMode(PIN_2, INPUT_PULLUP);
  pinMode(LED1, OUTPUT);
  pinMode(LED2, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  digitalWrite(LED1, digitalRead(PIN_1));
  digitalWrite(LED2, digitalRead(PIN_2));
}
