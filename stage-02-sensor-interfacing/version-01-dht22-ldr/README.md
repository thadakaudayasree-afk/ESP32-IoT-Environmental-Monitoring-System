# Stage 2 – Version 1: Sensor Interfacing

## Overview
An ESP32-based environmental monitoring system that reads temperature, humidity, and light intensity using a DHT22 sensor and an LDR module. The sensor readings are displayed on an SSD1306 OLED and Serial Monitor.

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
- Temperature monitoring.
- Humidity monitoring.
- Analog light measurement.
- OLED display.
- Serial Monitor output.

## Libraries Required
- Adafruit GFX Library
- Adafruit SSD1306
- DHT sensor library

## Wokwi Simulation
[View and run the project](https://wokwi.com/projects/484378221016096769)

## Development Tools
ESP32, Arduino Framework, Wokwi, GitHub.
