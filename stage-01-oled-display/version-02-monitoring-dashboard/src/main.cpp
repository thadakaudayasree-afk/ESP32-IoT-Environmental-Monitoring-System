
#include <Arduino.h>
#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

// OLED configuration
#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64
#define OLED_RESET -1
#define OLED_ADDRESS 0x3C

// ESP32 I2C pins
#define SDA_PIN 21
#define SCL_PIN 22

// Create OLED object
Adafruit_SSD1306 display(
  SCREEN_WIDTH,
  SCREEN_HEIGHT,
  &Wire,
  OLED_RESET
);

// Simulated sensor readings
float temperature = 28.5;
float humidity = 65.0;
int lightIntensity = 72;

// Timing variables
unsigned long previousMillis = 0;
const unsigned long updateInterval = 1000;

void setup() {

  Serial.begin(115200);

  // Initialize I2C
  Wire.begin(SDA_PIN, SCL_PIN);

  // Initialize OLED
  if (!display.begin(
        SSD1306_SWITCHCAPVCC,
        OLED_ADDRESS)) {

    Serial.println("OLED initialization failed!");

    while (true) {
      delay(100);
    }
  }

  Serial.println("OLED dashboard started!");

  display.clearDisplay();
  display.display();
}

void loop() {

  unsigned long currentMillis = millis();

  // Update once every second
  if (currentMillis - previousMillis >= updateInterval) {

    previousMillis = currentMillis;

    // Simulate changing sensor readings
    temperature += 0.1;
    if (temperature > 30.0) {
      temperature = 28.5;
    }

    humidity += 1;
    if (humidity > 70) {
      humidity = 65;
    }

    lightIntensity -= 2;
    if (lightIntensity < 50) {
      lightIntensity = 72;
    }

    // Clear old display contents
    display.clearDisplay();

    // Set text properties
    display.setTextSize(1);
    display.setTextColor(SSD1306_WHITE);

    // Dashboard heading
    display.setCursor(20, 0);
    display.println("ESP32 MONITOR");

    display.drawLine(0, 11, 127, 11, SSD1306_WHITE);

    // Temperature
    display.setCursor(0, 17);
    display.print("Temp: ");
    display.print(temperature, 1);
    display.println(" C");

    // Humidity
    display.setCursor(0, 28);
    display.print("Humidity: ");
    display.print(humidity, 0);
    display.println(" %");

    // Light intensity
    display.setCursor(0, 39);
    display.print("Light: ");
    display.print(lightIntensity);
    display.println(" %");

    // System status
    display.setCursor(0, 53);
    display.println("Status: NORMAL");

    // Display everything
    display.display();

    // Print readings to Serial Monitor
    Serial.print("Temperature: ");
    Serial.print(temperature);
    Serial.print(" C | Humidity: ");
    Serial.print(humidity);
    Serial.print(" % | Light: ");
    Serial.print(lightIntensity);
    Serial.println(" %");
  }
}
