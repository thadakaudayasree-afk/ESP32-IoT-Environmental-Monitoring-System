# Stage 2 – Version 2: Advanced Sensor Monitoring Dashboard

## Overview
An improved ESP32 environmental monitoring dashboard using DHT22 and LDR sensors. It uses averaged LDR readings, percentage scaling, error handling, and periodic monitoring with millis().

## Hardware Components
- ESP32 DevKit V1
- DHT22 Sensor
- LDR Analog Module
- SSD1306 OLED Display (128 × 64)

## Pin Connections
| Component | ESP32 GPIO |
|---|---|
| OLED SDA | GPIO 21 |
| OLED SCL | GPIO 22 |
| DHT22 DATA | GPIO 4 |
| LDR AO | GPIO 34 |

## Features
- Temperature and humidity monitoring.
- Averaged analog light readings.
- ADC-to-percentage scaling.
- OLED dashboard.
- Sensor error handling.
- Periodic monitoring using millis().
- Serial Monitor output.

## Libraries Required
- Adafruit GFX Library
- Adafruit SSD1306
- DHT sensor library

## Wokwi Simulation
[View and run the project](https://wokwi.com/projects/484380210759512065)

## Development Tools
ESP32, Arduino Framework, Wokwi, GitHub.
