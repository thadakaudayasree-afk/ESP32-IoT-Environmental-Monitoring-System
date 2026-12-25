# Stage 3 – Environmental Alert System

## Overview

This stage focuses on developing an intelligent environmental alert system using ESP32. The system monitors temperature, humidity, and light intensity and activates visual and audible alerts when sensor readings cross predefined thresholds.

It uses LEDs, a buzzer, and an OLED display to communicate the environmental status.

## Project Versions

### Version 1 – Basic Environmental Alert System

A basic threshold-based alert system that detects abnormal environmental conditions.

**Features:**
- Temperature monitoring using DHT22.
- Humidity monitoring using DHT22.
- Light intensity monitoring using an LDR module.
- Temperature, humidity, and light threshold detection.
- Red LED indication for warning conditions.
- Green LED indication for normal conditions.
- Buzzer alert using `tone()` and `noTone()`.
- OLED status display.
- DHT22 sensor error detection.
- Periodic monitoring using `millis()`.

**Alert Thresholds:**

| Parameter | Alert Condition |
|---|---|
| Temperature | Above 35°C |
| Humidity | Above 70% |
| Light ADC | Below 1000 |

**Wokwi Simulation:**  
[View Version 1](https://wokwi.com/projects/484387605307927553)

### Version 2 – Advanced Environmental Alert System

An improved version with intelligent alert handling, different buzzer patterns, and hysteresis-based threshold control.

**Features:**
- Real-time temperature and humidity monitoring.
- Analog light intensity measurement.
- Advanced OLED monitoring dashboard.
- Separate alert identification for temperature, humidity, and light.
- Different buzzer beep patterns for different alert conditions.
- Red and green LED status indication.
- Hysteresis to prevent rapid alert switching.
- DHT22 sensor error detection.
- Non-blocking buzzer timing using `millis()`.
- Serial Monitor output.

**Alert Thresholds:**

| Parameter | Alert Activates | Alert Clears |
|---|---:|---:|
| Temperature | Above 35°C | Below 33°C |
| Humidity | Above 70% | Below 65% |
| Light ADC | Below 1000 | Above 1200 |

**Wokwi Simulation:**  
[View Version 2](https://wokwi.com/projects/484389973142800385)

## Hardware Components

- ESP32 DevKit V1
- DHT22 Temperature and Humidity Sensor
- LDR Analog Light Sensor Module
- SSD1306 OLED Display (128 × 64)
- Red LED
- Green LED
- Buzzer
- 220Ω Resistors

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

## Libraries Required

- Adafruit GFX Library
- Adafruit SSD1306
- DHT sensor library

## Technical Concepts Learned

- ESP32 GPIO programming.
- Sensor interfacing.
- Analog-to-Digital Conversion (ADC).
- Threshold-based monitoring.
- Conditional statements and logical operators.
- Hysteresis.
- State-based alert management.
- Buzzer frequency generation.
- Non-blocking programming using `millis()`.
- Sensor error handling.
- Real-time embedded system monitoring.

## Development Tools

- ESP32 DevKit V1
- Arduino Framework
- Wokwi Simulator
- GitHub

## Future Improvements

- Wi-Fi connectivity.
- MQTT-based remote monitoring.
- Cloud dashboard integration.
- Remote alert notifications.
- Adjustable sensor thresholds.
- Advanced fault detection.

---

**Project:** ESP32 IoT Environmental Monitoring System  
**Stage:** 3 – Environmental Alert System  
**Versions:** Version 1 – Basic | Version 2 – Advanced
