# Stage 3 – Version 1: Environmental Alert System

## Project Overview
This project extends the ESP32 environmental monitoring system by introducing an alert mechanism using LEDs and a buzzer. It monitors temperature, humidity and light intensity and activates warnings when readings cross predefined thresholds.

## Hardware Components
- ESP32 DevKit V1
- DHT22 temperature and humidity sensor
- LDR light sensor module
- SSD1306 OLED display
- Red LED
- Green LED
- Piezo buzzer
- 220Ω resistors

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

| Parameter | Warning Condition |
|---|---|
| Temperature | Above 35°C |
| Humidity | Above 70% |
| Light ADC | Below 1000 |

## Features
- Temperature and humidity monitoring.
- Analog light intensity monitoring.
- Automatic threshold detection.
- Red LED warning indication.
- Green LED normal indication.
- Audible buzzer alerts using `tone()` and `noTone()`.
- OLED status display.
- Serial Monitor output.
- DHT22 sensor error detection.
- Periodic monitoring using `millis()`.

## Working Principle
The ESP32 collects environmental readings from the DHT22 and LDR sensors. It compares these readings against predefined thresholds. If any warning condition occurs, the red LED and buzzer activate. When all readings return to normal, the green LED turns on and the buzzer stops.

## Technical Concepts
- GPIO input and output control
- Analog-to-digital conversion (ADC)
- Conditional statements and logical OR operator
- Sensor threshold monitoring
- Piezo buzzer frequency generation
- Sensor error handling
- Non-blocking timing using `millis()`

## Libraries
- Adafruit GFX Library
- Adafruit SSD1306
- DHT sensor library

## Development Tools
- ESP32 DevKit V1
- Arduino Framework
- Wokwi Simulator

## Simulation
[Open Wokwi Simulation](https://wokwi.com/projects/484387605307927553)

## Future Improvements
- Separate warning patterns for different sensor conditions.
- Adjustable alert thresholds.
- Improved sensor fault handling.
