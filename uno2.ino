const int BTN_LEFT = A2;
const int BTN_RIGHT = A3;
const int BTN_FORWARD = A4;
const int BTN_STOP = A5;

void setup() {
  Serial.begin(9600);
  pinMode(BTN_LEFT, INPUT_PULLUP);
  pinMode(BTN_RIGHT, INPUT_PULLUP);
  pinMode(BTN_FORWARD, INPUT_PULLUP);
  pinMode(BTN_STOP, INPUT_PULLUP);
}

void loop() {
  if (digitalRead(BTN_LEFT) == LOW)    { Serial.write('L'); delay(200); }
  if (digitalRead(BTN_RIGHT) == LOW)   { Serial.write('R'); delay(200); }
  if (digitalRead(BTN_FORWARD) == LOW) { Serial.write('F'); delay(200); }
  if (digitalRead(BTN_STOP) == LOW)    { Serial.write('S'); delay(200); }
}