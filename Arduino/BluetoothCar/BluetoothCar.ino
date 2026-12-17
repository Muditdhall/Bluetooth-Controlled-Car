// Reconstructed for the CircuitBest drawing. Verify physical pin order first.
// Each side drives two motors. Positive means forward after polarity correction.
const int LEFT_A = 11, LEFT_B = 10, RIGHT_A = 6, RIGHT_B = 5;
const unsigned long TIMEOUT_MS = 500;
unsigned long lastMotion = 0;

void side(int a, int b, int direction) {
  digitalWrite(a, LOW);
  digitalWrite(b, LOW);
  if (direction > 0) digitalWrite(a, HIGH);
  if (direction < 0) digitalWrite(b, HIGH);
}

void drive(int left, int right) {
  side(LEFT_A, LEFT_B, left);
  side(RIGHT_A, RIGHT_B, right);
}

void setup() {
  pinMode(LEFT_A, OUTPUT);
  pinMode(LEFT_B, OUTPUT);
  pinMode(RIGHT_A, OUTPUT);
  pinMode(RIGHT_B, OUTPUT);
  drive(0, 0);
  Serial.begin(9600);
}

void loop() {
  if (Serial.available()) {
    int c = Serial.read();
    switch (c) {
      case 'F': drive(1, 1); break;
      case 'B': drive(-1, -1); break;
      case 'L': drive(-1, 1); break;
      case 'R': drive(1, -1); break;
      case '\r': case '\n': break;
      default: drive(0, 0); break; // S or unknown input
    }
    if (c == 'F' || c == 'B' || c == 'L' || c == 'R') lastMotion = millis();
  }
  if (millis() - lastMotion >= TIMEOUT_MS) drive(0, 0);
}
