#include <WiFi.h>
#include <WebServer.h>

WebServer server(80);
int orderNumber = 0;

void handleRoot() {
  String page = "<h1>Smart Food Order</h1>";
  page = page + "<p><a href='/order'>1. Dosa - Rs 80</a></p>";
  page = page + "<p><a href='/order'>2. Idli - Rs 40</a></p>";
  page = page + "<p><a href='/order'>3. Biryani - Rs 180</a></p>";
  page = page + "<p>Orders: ";
  page = page + orderNumber;
  page = page + "</p>";
  server.send(200, "text/html", page);
}

void handleOrder() {
  orderNumber = orderNumber + 1;
  digitalWrite(2, HIGH);
  tone(5, 1000);
  delay(1000);
  digitalWrite(2, LOW);
  noTone(5);
  Serial.print("New Order: ");
  Serial.println(orderNumber);
  handleRoot();
}

void setup() {
  Serial.begin(115200);
  pinMode(2, OUTPUT);
  pinMode(5, OUTPUT);
  WiFi.begin("Wokwi-GUEST", "", 6);
  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }
  Serial.println("");
  Serial.println("WiFi Connected");
  Serial.println(WiFi.localIP());
  server.on("/", handleRoot);
  server.on("/order", handleOrder);
  server.begin();
  Serial.println("Food Order Server Started");
}

void loop() {
  server.handleClient();
}
