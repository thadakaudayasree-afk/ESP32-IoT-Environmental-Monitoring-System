# Stage 3 – Version 1: Basic Environmental Alert System

## Overview
An ESP32-based environmental alert system that monitors temperature, humidity, and light intensity. It activates a red LED and buzzer when readings cross configured thresholds.

## Hardware Components
- ESP32 DevKit V1
- DHT22 Sensor
- LDR Analog Module
- SSD1306 OLED Display
- Red LED
- Green LED
- Piezo Buzzer
- 220Ω Resistors (2)

## Pin Connections
| Component | ESP32 GPIO |
|---|---|
| OLED SDA | GPIO 21 |
| OLED SCL | GPIO 22 |
| DHT22 DATA | GPIO 4 |
| LDR AO | GPIO 34 |
| Red LED | GPIO 19 |
| Green LED | GPIO 18 |
| Buzzer | GPIO 25 |

## Alert Thresholds
- Temperature above 35°C.
- Humidity above 70%.
- Light ADC below 1000.

## Features
- Environmental monitoring.
- Threshold-based alert detection.
- Red and green LED indications.
- Buzzer warning using tone() and noTone().
- OLED status display.
- Sensor error detection.
- Serial Monitor output.
- Periodic monitoring using millis().

## Libraries Required
- Adafruit GFX Library
- Adafruit SSD1306
- DHT sensor library

## Wokwi Simulation
[View and run the project](https://wokwi.com/projects/484387605307927553)

## Development Tools
ESP32, Arduino Framework, Wokwi, GitHub.
