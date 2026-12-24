#define LED 2

void setup() {
  pinMode(LED, OUTPUT);
  Serial.begin(115200);
  Serial.println("ESP32 Start");
}

void loop() {
  digitalWrite(LED, HIGH);
  Serial.println("LED ON");
  delay(1000);
  digitalWrite(LED, LOW);
  Serial.println("LED OFF");
  delay(1000);
}
