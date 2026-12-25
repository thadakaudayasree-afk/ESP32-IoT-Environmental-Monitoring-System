
#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>
#include <DHT.h>

// OLED configuration
#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64
#define OLED_RESET -1

Adafruit_SSD1306 display(
  SCREEN_WIDTH,
  SCREEN_HEIGHT,
  &Wire,
  OLED_RESET
);

// Sensor configuration
#define DHT_PIN 4
#define DHT_TYPE DHT22
#define LDR_PIN 34

DHT dht(DHT_PIN, DHT_TYPE);

// Monitoring configuration
#define READ_INTERVAL 2000
#define LDR_SAMPLES 10

unsigned long previousMillis = 0;

float temperature = 0;
float humidity = 0;
int lightValue = 0;
int lightPercentage = 0;

bool sensorOK = false;

// Read average LDR value
int readAverageLDR() {
  long total = 0;

  for (int i = 0; i < LDR_SAMPLES; i++) {
    total += analogRead(LDR_PIN);
    delay(5);
  }

  return total / LDR_SAMPLES;
}

// Convert ADC value into percentage
int convertToPercentage(int adcValue) {
  return map(adcValue, 0, 4095, 0, 100);
}

// Read all sensors
void readSensors() {
  float newTemperature = dht.readTemperature();
  float newHumidity = dht.readHumidity();

  lightValue = readAverageLDR();

  if (isnan(newTemperature) || isnan(newHumidity)) {
    sensorOK = false;
    return;
  }

  temperature = newTemperature;
  humidity = newHumidity;
  lightPercentage = convertToPercentage(lightValue);

  sensorOK = true;
}

// Display dashboard
void updateDisplay() {
  display.clearDisplay();
  display.setTextColor(SSD1306_WHITE);

  display.setTextSize(1);
  display.setCursor(0, 0);
  display.println("ENVIRONMENT DASHBOARD");

  display.drawLine(0, 11, 127, 11, SSD1306_WHITE);

  if (!sensorOK) {
    display.setCursor(0, 25);
    display.println("DHT22 ERROR!");
    display.println("Check sensor wiring");
  } else {
    display.setCursor(0, 17);
    display.print("Temperature: ");
    display.print(temperature, 1);
    display.println(" C");

    display.setCursor(0, 29);
    display.print("Humidity: ");
    display.print(humidity, 1);
    display.println(" %");

    display.setCursor(0, 41);
    display.print("Light ADC: ");
    display.println(lightValue);

    display.setCursor(0, 53);
    display.print("Light: ");
    display.print(lightPercentage);
    display.println(" %");
  }

  display.display();
}

// Print sensor data
void printSerialData() {
  Serial.println("\n--- ENVIRONMENT DATA ---");

  if (!sensorOK) {
    Serial.println("DHT22: SENSOR ERROR");
  } else {
    Serial.print("Temperature: ");
    Serial.print(temperature);
    Serial.println(" C");

    Serial.print("Humidity: ");
    Serial.print(humidity);
    Serial.println(" %");
  }

  Serial.print("Light ADC: ");
  Serial.println(lightValue);

  Serial.print("Light percentage: ");
  Serial.print(lightPercentage);
  Serial.println(" %");

  Serial.println("------------------------");
}

void setup() {
  Serial.begin(115200);

  if (!display.begin(SSD1306_SWITCHCAPVCC, 0x3C)) {
    Serial.println("OLED initialization failed!");
    while (true);
  }

  dht.begin();

  analogReadResolution(12);

  display.clearDisplay();
  display.setTextSize(1);
  display.setCursor(15, 25);
  display.println("SYSTEM STARTING...");
  display.display();

  delay(1500);

  readSensors();
  updateDisplay();
  printSerialData();
}

void loop() {
  unsigned long currentMillis = millis();

  if (currentMillis - previousMillis >= READ_INTERVAL) {
    previousMillis = currentMillis;

    readSensors();
    updateDisplay();
    printSerialData();
  }
}
