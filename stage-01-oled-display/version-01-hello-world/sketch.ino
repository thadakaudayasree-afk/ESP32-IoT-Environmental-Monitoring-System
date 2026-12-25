
#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

// OLED dimensions
#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64

// OLED reset pin (-1 means not connected)
#define OLED_RESET -1

// I2C address of OLED
#define OLED_ADDRESS 0x3C

// Create OLED display object
Adafruit_SSD1306 display(
  SCREEN_WIDTH,
  SCREEN_HEIGHT,
  &Wire,
  OLED_RESET
);

void setup() {

  // Start serial communication
  Serial.begin(115200);

  // Start I2C communication
  Wire.begin(21, 22);

  // Initialize OLED
  if (!display.begin(
        SSD1306_SWITCHCAPVCC,
        OLED_ADDRESS)) {

    Serial.println("OLED initialization failed!");

    while (true) {
      delay(100);
    }
  }

  Serial.println("OLED initialized successfully!");

  // Clear display
  display.clearDisplay();

  // Set text color
  display.setTextColor(SSD1306_WHITE);

  // Display heading
  display.setTextSize(1);
  display.setCursor(10, 5);
  display.println("ESP32 MONITOR");

  // Draw horizontal line
  display.drawLine(0, 17, 127, 17, SSD1306_WHITE);

  // Display welcome message
  display.setCursor(10, 28);
  display.println("OLED is working!");

  display.setCursor(10, 42);
  display.println("I2C Communication");

  // Send buffer to OLED
  display.display();
}

void loop() {

}
