#include <WiFi.h>
#include <WebServer.h>
#include <DHT.h>

#define DHTPIN 4
#define DHTTYPE DHT22

DHT dht(DHTPIN, DHTTYPE);

WebServer server(80);

void handleRoot() {
    float temperature = dht.readTemperature();
        String page = "<h1>Room Temperature: ";
  page = page + "<meta http-equiv='refresh' content='5'>";
  page = page + temperature;
  page = page + " C</h1>";
  server.send(200, "text/html", page);
  Serial.print("Temperature: ");
  Serial.println(temperature);
}

void setup() {
  Serial.begin(115200);
    dht.begin();
  Serial.print("Connecting to WiFi");
  WiFi.begin("Wokwi-GUEST", "", 6);

  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }

  Serial.println("");
  Serial.println("WiFi Connected");
  Serial.print("IP Address: ");
  Serial.println(WiFi.localIP());
    server.on("/", handleRoot);
  server.begin();
  Serial.println("Web server started");
}

void loop() {
    server.handleClient();
}
