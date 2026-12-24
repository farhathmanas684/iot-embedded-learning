#include <DHT.h>

#define DHTPIN 2


  #define DHTTYPE DHT22

DHT dht(DHTPIN, DHTTYPE);

void setup() {
  Serial.begin(9600);
  dht.begin();
    pinMode(11, OUTPUT);
  pinMode(12, OUTPUT);
}

void loop() {
float temperature = dht.readTemperature();
Serial.print("Temperature: ");
Serial.print(temperature);
Serial.println(" C");

  if (temperature > 30) {
    digitalWrite(12, HIGH);
    digitalWrite(11, LOW);
    Serial.println("Hot - Red LED ON");
  } else {
    digitalWrite(12, LOW);
    digitalWrite(11, HIGH);
    Serial.println("Normal - Green LED ON");
  }
delay(2000);
}
