void setup() {
  Serial.begin(9600);
}

void loop() {
  int knobValue = analogRead(A0);
  Serial.println(knobValue);
  delay(200);
}
