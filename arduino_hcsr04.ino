// Arduino Uno R3 + HC-SR04
// VCC -> 5V, GND -> GND, TRIG -> D9, ECHO -> D10
const int TRIG_PIN = 9;
const int ECHO_PIN = 10;

void setup() {
  pinMode(TRIG_PIN, OUTPUT);
  pinMode(ECHO_PIN, INPUT);
  digitalWrite(TRIG_PIN, LOW);
  Serial.begin(9600);
}

void loop() {
  digitalWrite(TRIG_PIN, LOW);
  delayMicroseconds(2);
  digitalWrite(TRIG_PIN, HIGH);
  delayMicroseconds(10);
  digitalWrite(TRIG_PIN, LOW);

  // Timeout avoids waiting too long if no echo is received.
  unsigned long duration = pulseIn(ECHO_PIN, HIGH, 30000UL);

  if (duration == 0) {
    Serial.println(-1); // No echo / out of range
  } else {
    float distanceCm = duration * 0.0343f / 2.0f;
    Serial.println(distanceCm, 1);
  }

  delay(250);
}
