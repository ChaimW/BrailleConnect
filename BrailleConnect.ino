// define the IR photogate pins (9 pins)
#define PIN_1     25
#define PIN_2     26
#define PIN_3     27
#define PIN_4     14
#define PIN_5     12
#define PIN_6     13
#define PIN_SPACE  5
#define PIN_BACK  16
#define PIN_LINE  17

// LIGHTS!!
#define BLUE_LED   2
#define GREEN_LED  4

// set debug mode
#define DEBUG true

// create variables for keys
bool key1;
bool key2;
bool key3;
bool key4;
bool key5;
bool key6;
bool space;
bool backspace;
bool linefeed;

void setup() {
  // start serial (for debug)
  if(DEBUG){
    Serial.begin(9600);
  }
  
  // set the IR photogate pins to input (9 pins)
  pinMode(PIN_1, INPUT);
  pinMode(PIN_2, INPUT);
  pinMode(PIN_3, INPUT);
  pinMode(PIN_4, INPUT);
  pinMode(PIN_5, INPUT);
  pinMode(PIN_6, INPUT);
  pinMode(PIN_SPACE, INPUT);
  pinMode(PIN_BACK,  INPUT);
  pinMode(PIN_LINE,  INPUT);

  // lights are output
  pinMode(BLUE_LED,  OUTPUT);
  pinMode(GREEN_LED, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:

}
