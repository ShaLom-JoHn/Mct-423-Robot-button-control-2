const int LED_A = 8;
const int LED_B = 9;
const int LED_C = 10;
const int LED_D = 11;

void setup() {
  Serial.begin(9600);
  pinMode(LED_A, OUTPUT);
  pinMode(LED_B, OUTPUT);
  pinMode(LED_C, OUTPUT);
  pinMode(LED_D, OUTPUT);
}

void loop() {
  if (Serial.available() > 0) {
    char cmd = Serial.read();

    if (cmd == 'L') {
      digitalWrite(LED_A, LOW);
      digitalWrite(LED_B, HIGH);
      digitalWrite(LED_C, LOW);
      digitalWrite(LED_D, HIGH);
    }
    if (cmd == 'R') {
      digitalWrite(LED_A, HIGH);
      digitalWrite(LED_B, LOW);
      digitalWrite(LED_C, HIGH);
      digitalWrite(LED_D, LOW);
    }
    if (cmd == 'F') {
      digitalWrite(LED_A, HIGH);
      digitalWrite(LED_B, HIGH);
      digitalWrite(LED_C, HIGH);
      digitalWrite(LED_D, HIGH);
    }
    if (cmd == 'S') {
      digitalWrite(LED_A, LOW);
      digitalWrite(LED_B, LOW);
      digitalWrite(LED_C, LOW);
      digitalWrite(LED_D, LOW);
    }
  }
}