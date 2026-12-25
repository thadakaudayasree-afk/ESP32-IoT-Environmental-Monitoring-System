# Stage 3 – Version 2: Advanced Environmental Alert System

## Overview

An advanced ESP32-based environmental monitoring and alert system that monitors temperature, humidity, and light intensity using a DHT22 sensor and an LDR module.

When sensor readings cross configured limits, the system activates a red LED and buzzer with different beep patterns depending on the alert condition.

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
| Red LED (through 220Ω resistor) | GPIO 19 |
| Green LED (through 220Ω resistor) | GPIO 18 |
| Buzzer (+) | GPIO 25 |

All component GND pins are connected to ESP32 GND.

## Alert Thresholds

| Parameter | Alert Activates | Alert Clears |
|---|---:|---:|
| Temperature | Above 35°C | Below 33°C |
| Humidity | Above 70% | Below 65% |
| Light ADC | Below 1000 | Above 1200 |

## Features

- Real-time temperature and humidity monitoring.
- Analog light intensity measurement.
- OLED monitoring dashboard.
- Separate temperature, humidity, and light alerts.
- Different buzzer beep patterns for different alert conditions.
- Red and green LED status indication.
- Hysteresis to prevent rapid alert switching.
- DHT22 sensor error detection.
- Serial Monitor output.
- Non-blocking buzzer timing using `millis()`.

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
- Analog-to-Digital Conversion (ADC).
- Sensor interfacing.
- Conditional statements and logical operators.
- Hysteresis and threshold-based control.
- State-based alert management.
- Buzzer frequency generation using `tone()` and `noTone()`.
- Non-blocking timing using `millis()`.
- Sensor fault handling.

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
- Adjustable alert thresholds.
- Advanced sensor fault diagnostics.

---

**Project:** ESP32 IoT Environmental Monitoring System  
**Stage:** 3 – Alert System  
**Version:** 2 – Advanced Alert System
