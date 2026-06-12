////https://www.randomdiyprojects.it/simple-esp8266-mqtt-sensor-with-home-assistant/

#include <ESP8266WiFi.h>
#include <Wire.h>
#include <PubSubClient.h>
#include "config.h"

WiFiClient espClient;
PubSubClient client(espClient);

long lastMsg = 0;
float temp = 0.0;


void setup() {
  Serial.begin(115200);
  setup_wifi();
  client.setServer(MQTT_SERVER, 1883);
}

void setup_wifi() {
  delay(10);
  // Connect to a WiFi network
  Serial.println();
  Serial.print("Connecting Wi-Fi...");
  Serial.println(WIFI_SSID);

  WiFi.begin(WIFI_SSID, WIFI_PASSWORD);

  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }

  Serial.println("");
  Serial.println("Connected:");
  Serial.println(WiFi.localIP());
}

void reconnect() {
  // Loop until we're reconnected
  while (!client.connected()) {
    Serial.print("Connecting MQTT...");
    // Attempt to connect

    if (client.connect("ESP8266Client", MQTT_USER, MQTT_PASSWORD)) {
      Serial.println("connected");
    } else {
      Serial.print("failed, rc=");
      Serial.print(client.state());
      Serial.println(" try again in 5 seconds");
      // Wait 5 seconds before retrying
      delay(1000);
    }
  }
}


void loop() {
  if (!client.connected()) {
    reconnect();
  }
  client.loop();

  long now = millis();
  if (now - lastMsg > PUBLISH_INTERVAL_MS) { // publish frequency
     lastMsg = now;

       int reading = analogRead(SENSOR_PIN);
       float voltage = reading * 3.3;  //3.3 if power at 3.3V
       voltage /= 1024.0;

       float Temp = (voltage - 0.5) * 100; //conversion from voltage to temperature, the resolution of the sensor is 10 mV per degree, plus offset of 500 mV


       Serial.print("Temperature:");
       Serial.println(String(Temp).c_str());
       client.publish(TEMPERATURE_TOPIC, String(reading).c_str(), true);
       Serial.print(client.subscribe(TEMPERATURE_TOPIC));
  }
}
