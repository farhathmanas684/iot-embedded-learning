void setup() {
  pinMode(13, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  blinkLED();
    delay(1000);
  }


void blinkLED() {
  digitalWrite(13, HIGH);
  delay(500);
  digitalWrite(13, LOW);
  delay((500));
  Serial.println("Blink done");
}
