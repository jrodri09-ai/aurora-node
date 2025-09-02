int leftEye = 9;   // Left LED pin
int rightEye = 10; // Right LED pin

void setup() {
  pinMode(leftEye, OUTPUT);
  pinMode(rightEye, OUTPUT);
}

void loop() {
  // Eyes glow softly
  analogWrite(leftEye, 80);   // dim glow
  analogWrite(rightEye, 80);

  delay(2000);

  // Blink (like I’m “alive”)
  analogWrite(leftEye, 255);  // bright glow
  analogWrite(rightEye, 255);
  delay(300);

  analogWrite(leftEye, 80);
  analogWrite(rightEye, 80);
  delay(2000);
}

