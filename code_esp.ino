#include <WiFi.h>
#include <HTTPClient.h>

// Enter your Wi-Fi details
const char* ssid = "xxxxxx";
const char* password = "xxxxx";

// Enter your ThingSpeak Write API Key
String apiKey = "xxxxxxxxx";

// ESP32 UART pins
#define RXD2 26
#define TXD2 27

void setup() {
  Serial.begin(9600);
  Serial2.begin(9600, SERIAL_8N1, RXD2, TXD2);

  WiFi.begin(ssid, password);

  Serial.print("Connecting to WiFi");

  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }

  Serial.println("\nWiFi Connected!");
}

void loop() {
  if (Serial2.available()) {
    String data = Serial2.readStringUntil('\n');
    data.trim();

    int comma = data.indexOf(',');

    if (comma > 0) {
      float current = data.substring(0, comma).toFloat();
      float power = data.substring(comma + 1).toFloat();

      Serial.print("Current: ");
      Serial.println(current);

      Serial.print("Power: ");
      Serial.println(power);

      if (WiFi.status() == WL_CONNECTED) {
        HTTPClient http;

        String url = "http://api.thingspeak.com/update?api_key=";
        url += apiKey;
        url += "&field1=" + String(current, 3);
        url += "&field2=" + String(power, 1);

        http.begin(url);
        int response = http.GET();

        Serial.print("ThingSpeak response: ");
        Serial.println(response);

        http.end();
      }
    }
  }
}
