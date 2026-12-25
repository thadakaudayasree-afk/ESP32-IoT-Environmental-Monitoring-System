# Stage 2 – Version 1: DHT22 and LDR Sensor Interfacing

## Project Overview
This project demonstrates environmental data acquisition using an ESP32 microcontroller, DHT22 temperature and humidity sensor, LDR light sensor, and SSD1306 OLED display.

## Hardware Components
- ESP32 DevKit V1
- DHT22 temperature and humidity sensor
- LDR light sensor module
- SSD1306 OLED display

## Pin Connections

| Component | ESP32 GPIO |
|---|---|
| DHT22 DATA | GPIO 4 |
| LDR AO | GPIO 34 |
| OLED SDA | GPIO 21 |
| OLED SCL | GPIO 22 |

## Features
- Reads temperature in Celsius.
- Measures relative humidity.
- Reads analog light sensor values.
- Displays sensor readings on OLED.
- Prints readings to Serial Monitor.
- Detects DHT22 reading errors.

## Libraries
- Adafruit GFX Library
- Adafruit SSD1306
- DHT sensor library

## Working Principle
The DHT22 measures temperature and humidity and sends digital data to the ESP32. The LDR module provides an analog voltage representing light intensity. The ESP32 reads both sensors and displays the measurements on the OLED.

## Simulation
[Open Wokwi Simulation](https://wokwi.com/projects/484378221016096769)

## Development Tools
- Arduino framework
- Wokwi Simulator
- ESP32
