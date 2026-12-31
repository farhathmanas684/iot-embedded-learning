// Real Day 1 - ESP32 external red LED blink
// Wiring: D2 -> resistor -> LED long leg (+)
// LED short leg (-) -> GND

void setup() {
  pinMode(2, OUTPUT);
}

void loop() {
  digitalWrite(2, HIGH);
  delay(500);
  digitalWrite(2, LOW);
  delay(500);
}
