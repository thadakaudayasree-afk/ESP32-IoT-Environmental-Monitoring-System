# Stage 3 – Version 2: Advanced Environmental Alert System

## Overview

An advanced ESP32-based environmental monitoring and alert system that monitors temperature, humidity, and light intensity using a DHT22 sensor and an LDR module.

When sensor readings cross predefined limits, the system activates visual and audible alerts. Different buzzer beep patterns identify different environmental alert conditions.

This version improves the basic alert system by introducing hysteresis, alert identification, and non-blocking buzzer timing.

## Hardware Components

- ESP32 DevKit V1
- DHT22 Temperature and Humidity Sensor
- LDR Analog Light Sensor Module
- SSD1306 OLED Display (128 × 64)
- Red LED
- Green LED
- Buzzer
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
| Buzzer (+) | GPIO 25 |

All component GND connections are connected to ESP32 GND.

## Alert Thresholds

| Parameter | Alert Activates | Alert Clears |
|---|---:|---:|
| Temperature | Above 35°C | Below 33°C |
| Humidity | Above 70% | Below 65% |
| Light ADC | Below 1000 | Above 1200 |

## Features

- Real-time temperature monitoring.
- Real-time humidity monitoring.
- Analog light intensity measurement.
- Advanced OLED monitoring dashboard.
- Separate alert identification for temperature, humidity, and light.
- Different buzzer beep patterns for different alert conditions.
- Red LED warning indication.
- Green LED normal-status indication.
- Hysteresis to prevent rapid alert switching.
- DHT22 sensor error detection.
- Non-blocking buzzer timing using `millis()`.
- Serial Monitor output.

## Alert System Working

| Condition | System Response |
|---|---|
| All readings normal | Green LED ON, buzzer OFF |
| High temperature | Red LED ON, fast beep |
| High humidity | Red LED ON, medium beep |
| Low light | Red LED ON, slow beep |
| DHT22 sensor error | Red LED ON, rapid warning beep |

## Technical Concepts Learned

- ESP32 GPIO programming.
- Sensor interfacing.
- Analog-to-Digital Conversion (ADC).
- Threshold-based monitoring.
- Conditional statements and logical operators.
- Hysteresis and threshold control.
- State-based alert management.
- Buzzer frequency generation using `tone()` and `noTone()`.
- Non-blocking programming using `millis()`.
- Sensor fault detection and handling.

## Libraries Required

- Adafruit GFX Library
- Adafruit SSD1306
- DHT sensor library

## Development Tools

- ESP32 DevKit V1
- Arduino Framework
- Wokwi Simulator
- GitHub

## Wokwi Simulation

[Click here to view and run the ESP32 Advanced Environmental Alert System – Version 2](https://wokwi.com/projects/484389973142800385)

## Future Improvements

- Wi-Fi connectivity.
- MQTT-based remote monitoring.
- Cloud dashboard integration.
- Remote alert notifications.
- Adjustable sensor thresholds.
- Advanced sensor fault diagnostics.

---

**Project:** ESP32 IoT Environmental Monitoring System

**Stage:** 3 – Alert System

**Version:** 2 – Advanced Environmental Alert System

