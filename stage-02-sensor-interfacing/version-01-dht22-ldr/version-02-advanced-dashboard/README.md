# Stage 2 – Version 2: Advanced Environmental Monitoring Dashboard

## Project Overview
This project is an improved version of the ESP32 environmental monitoring system. It uses a DHT22 sensor, LDR module and SSD1306 OLED display to monitor environmental conditions.

## Hardware Components
- ESP32 DevKit V1
- DHT22 temperature and humidity sensor
- LDR light sensor module
- SSD1306 OLED display

## Pin Connections

| Component | ESP32 GPIO |
|---|---|
| OLED SDA | GPIO 21 |
| OLED SCL | GPIO 22 |
| DHT22 DATA | GPIO 4 |
| LDR AO | GPIO 34 |

## Features
- Real-time temperature monitoring.
- Humidity measurement.
- Analog light intensity monitoring.
- Averaging of multiple LDR readings.
- ADC-to-percentage conversion.
- OLED monitoring dashboard.
- Serial Monitor data output.
- DHT22 sensor error detection.
- Non-blocking periodic monitoring using `millis()`.

## Technical Concepts
- Digital sensor interfacing
- Analog-to-digital conversion (ADC)
- Sensor data averaging
- Functions and modular programming
- Error handling
- Time-based execution using `millis()`

## Working Principle
The DHT22 provides temperature and humidity readings through a digital data signal. The LDR module provides an analog voltage that the ESP32 reads using its ADC. Multiple LDR samples are averaged to reduce fluctuations. The ESP32 processes the readings and displays them on the OLED.

## Libraries
- Adafruit GFX Library
- Adafruit SSD1306
- DHT sensor library

## Development Tools
- ESP32 DevKit V1
- Arduino Framework
- Wokwi Simulator

## Simulation
[Open Wokwi Simulation](https://wokwi.com/projects/484378221016096769)

## Version Improvements
Compared with Version 1, this version adds LDR averaging, light percentage calculation, modular functions, improved error handling and `millis()`-based periodic monitoring.
