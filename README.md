# MQTT General Temperature & Humidity Sensor (ESP8266)

An Arduino-based ESP8266 project that reads temperature from an analog sensor and publishes the data via MQTT.

## Features

- WiFi connectivity for ESP8266
- MQTT broker connection with authentication
- Analog temperature sensor reading
- Configurable publish interval
- Home Assistant compatible

## Prerequisites

- [Arduino IDE](https://www.arduino.cc/en/software) or PlatformIO
- ESP8266 Board Package installed in Arduino IDE
- [PubSubClient](https://github.com/knolleary/pubsubclient) library

## Setup

1. Clone this repository:
   ```bash
   git clone <your-repo-url>
   cd MQTTGeneralTHSensor
   ```

2. Copy the example configuration file:
   ```bash
   cp config.example.h config.h
   ```

3. Edit `config.h` and fill in your credentials:
   - WiFi SSID and password
   - MQTT broker address, username, and password
   - Topic names (optional)

4. Select your ESP8266 board in Arduino IDE:
   - Tools > Board > ESP8266 Boards > (your ESP8266 model)
   - Tools > Flash Size > (your flash size)

5. Upload the sketch to your ESP8266.

## Configuration

Edit `config.h` with your values:

```cpp
#define WIFI_SSID "your_wifi_ssid"
#define WIFI_PASSWORD "your_wifi_password"
#define MQTT_SERVER "192.168.XXX.XXX"
#define MQTT_USER "your_mqtt_user"
#define MQTT_PASSWORD "your_mqtt_password"
#define TEMPERATURE_TOPIC "HALMQTT/smart/home"
#define SENSOR_PIN A0
#define PUBLISH_INTERVAL_MS 1000
```

## Hardware

- ESP8266 (NodeMCU, Wemos D1 Mini, etc.)
- Analog temperature sensor (e.g., TMP36)
- Connecting wires

## License

MIT License - See LICENSE file for details.
