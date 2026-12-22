void setup() {
  pinMode(13, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  for (int i = 1; i <= 5; i++) {
    digitalWrite(13, HIGH);
    delay(500);
    digitalWrite(13, LOW);
    delay(500);
    Serial.print("Blink: ");
    Serial.println(i);
  }
  delay(2000);
}
