// define the IR photogate pins (9 pins)
#define PIN_1 22
#define PIN_2 17
#define PIN_3 16
#define PIN_4 21
#define PIN_5 19
#define PIN_6 15
#define PIN_SPACE 5
#define PIN_BACKSPACE 4
#define PIN_LINEFEED 23

// LIGHTS!!
#define LED0 2
#define LED1 13
#define LED2 12
#define LED3 14
#define LED4 27
#define LED5 26
#define LED6 25
#define LED7 32
#define LED8 33
#define LED9 18

// set debug mode
#define DEBUG true
// set typingmode
#define TYPING_MODE 0


// create variables for keys
bool key1 = HIGH;
bool key2 = HIGH;
bool key3 = HIGH;
bool key4 = HIGH;
bool key5 = HIGH;
bool key6 = HIGH;
bool space = HIGH;
bool backspace = HIGH;
bool linefeed = HIGH;

// create variables for previous state
bool prev_key1 = HIGH;
bool prev_key2 = HIGH;
bool prev_key3 = HIGH;
bool prev_key4 = HIGH;
bool prev_key5 = HIGH;
bool prev_key6 = HIGH;
bool prev_space = HIGH;
bool prev_backspace = HIGH;
bool prev_linefeed = HIGH;

void setup() {
  // start serial (for debug)
  if (DEBUG) {
    Serial.begin(9600);
  }

    // set the IR photogate pins to input and assign them to pull up (9 pins)
  pinMode(PIN_1, INPUT_PULLDOWN);
  pinMode(PIN_2, INPUT_PULLDOWN);
  pinMode(PIN_3, INPUT_PULLDOWN);
  pinMode(PIN_4, INPUT_PULLDOWN);
  pinMode(PIN_5, INPUT_PULLDOWN);
  pinMode(PIN_6, INPUT_PULLDOWN);
  pinMode(PIN_SPACE, INPUT_PULLDOWN);
  pinMode(PIN_BACKSPACE, INPUT_PULLDOWN);
  pinMode(PIN_LINEFEED, INPUT_PULLDOWN);

  // lights are output
  pinMode(LED0, OUTPUT);
  pinMode(LED1, OUTPUT);
  pinMode(LED2, OUTPUT);
  pinMode(LED3, OUTPUT);
  pinMode(LED4, OUTPUT);
  pinMode(LED5, OUTPUT);
  pinMode(LED6, OUTPUT);
  pinMode(LED7, OUTPUT);
  pinMode(LED8, OUTPUT);
  pinMode(LED9, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  checkKeyState();
  switch(TYPING_MODE){
    case 0:
      checkKeyChange();
      break;
    case 1:
      pressKeys(); // currently does nothing
      break;
    case 2:
      typeLetters();
      break;
    default:
    break;
  }
}

void checkKeyState() {
  key1 = digitalRead(PIN_1);
  key2 = digitalRead(PIN_2);
  key3 = digitalRead(PIN_3);
  key4 = digitalRead(PIN_4);
  key5 = digitalRead(PIN_5);
  key6 = digitalRead(PIN_6);
  space = digitalRead(PIN_SPACE);
  backspace = digitalRead(PIN_BACKSPACE);
  linefeed = digitalRead(PIN_LINEFEED);

  digitalWrite(LED1, key1);
  digitalWrite(LED2, key2);
  digitalWrite(LED3, key3);
  digitalWrite(LED4, key4);
  digitalWrite(LED5, key5);
  digitalWrite(LED6, key6);
  digitalWrite(LED7, linefeed);
  digitalWrite(LED8, space);
  digitalWrite(LED9, backspace);
}

void checkKeyChange() {
  // compare values
  if (prev_key1 != key1) {
    Serial.print("Key 1 - ");
    Serial.println(key1);
  }
  if (prev_key2 != key2) {
    Serial.print("Key 2 - ");
    Serial.println(key2);
  }
  if (prev_key3 != key3) {
    Serial.print("Key 3 - ");
    Serial.println(key3);
  }
  if (prev_key4 != key4) {
    Serial.print("Key 4 - ");
    Serial.println(key4);
  }
  if (prev_key5 != key5) {
    Serial.print("Key 5 - ");
    Serial.println(key5);
  }
  if (prev_key6 != key6) {
    Serial.print("Key 6 - ");
    Serial.println(key6);
  }
  if (prev_space != space) {
    Serial.print("Space - ");
    Serial.println(space);
  }
  if (prev_backspace != backspace) {
    Serial.print("Backspace - ");
    Serial.println(backspace);
  }
  if (prev_linefeed != linefeed) {
    Serial.print("Line Feed - ");
    Serial.println(linefeed);
  }

  updateKeys();
}

void updateKeys(){
  prev_key1 = key1;
  prev_key2 = key2;
  prev_key3 = key3;
  prev_key4 = key4;
  prev_key5 = key5;
  prev_key6 = key6;
  prev_space = space;
  prev_backspace = backspace;
  prev_linefeed = linefeed;
}

void pressKeys() {
  if(key1){
    // f
  }
  if(key2){
    // d
  }
  if(key3){
    // s
  }
  if(key4){
    // j
  }
  if(key5){
    // k
  }
  if(key6){
    // l
  }
  if(!key1 && !key2 && !key3 && !key4 && !key5 && !key6){
    // release letters

    if(space){ // space is ignored if any letter key is pressed
      // {this space intentionally left blank}
    }
    else if(backspace){
      // KEY_BACKSPACE
    }
    else if(linefeed){
      // KEY_RETURN
    }
    else{
      // release all
    }
  }
  
}

bool keysAreChanged(){
  if (prev_key1 != key1 
    || prev_key2 != key2 
    || prev_key3 != key3 
    || prev_key4 != key4 
    || prev_key5 != key5 
    || prev_key6 != key6 
    || prev_space != space 
    || prev_backspace != backspace 
    || prev_linefeed != linefeed){
      return true;
  }
  else{
    return false;
  }
}

void typeLetters(){
  if(keysAreChanged()){
    if(getASCII() == ' '){
      Serial.println(" ");
    }
    else{
      Serial.print(getASCII());
    }
    updateKeys();
  }
}
