#include <DHT.h>
// Smart Room Temperature Alert - Mini Project

#define DHTPIN 2


  #define DHTTYPE DHT22

DHT dht(DHTPIN, DHTTYPE);

void setup() {
  Serial.begin(9600);
    Serial.println("Smart Room Alert Start");
  dht.begin();
    pinMode(11, OUTPUT);
  pinMode(12, OUTPUT);
  pinMode(8, OUTPUT);
}

void loop() {
float temperature = dht.readTemperature();
Serial.print("Temperature: ");
Serial.print(temperature);
Serial.println(" C");

  if (temperature > 30) {
    digitalWrite(12, HIGH);
    digitalWrite(11, LOW);
     tone(8, 1000);
    Serial.println("Hot - Red LED ON");
  } else {
    digitalWrite(12, LOW);
     noTone(8);
    digitalWrite(11, HIGH);
    Serial.println("Normal - Green LED ON");
  }
delay(2000);
}
