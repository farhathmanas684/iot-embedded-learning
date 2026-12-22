int temperature = 35;

void setup() {
  pinMode(13, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  if (temperature > 30) {
    digitalWrite(13, HIGH);
    Serial.println("Hot - LED ON");
  } else {
    digitalWrite(13, LOW);
    Serial.println("cool - LED OFF");
  }
  delay(1000);
}
