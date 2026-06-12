// config.example.h - Template for local configuration
// Copy this file to config.h and fill in your actual values.
// This file is safe to commit to GitHub.

#pragma once

//****************** WiFi CONFIGURATION ******************
#define WIFI_SSID "YOUR_WIFI_SSID"
#define WIFI_PASSWORD "YOUR_WIFI_PASSWORD"

//****************** MQTT CONFIGURATION ******************
#define MQTT_SERVER "192.168.XXX.XXX"    // Replace with your MQTT broker IP
#define MQTT_USER "mqtt-admin"            // Replace with your MQTT username
#define MQTT_PASSWORD "YOUR_MQTT_PASSWORD" // Replace with your MQTT password

//****************** TOPIC CONFIGURATION ******************
#define TEMPERATURE_TOPIC "HALMQTT/smart/home"

//****************** SENSOR CONFIGURATION ******************
#define SENSOR_PIN A0
#define PUBLISH_INTERVAL_MS 1000    // Publish interval in milliseconds
