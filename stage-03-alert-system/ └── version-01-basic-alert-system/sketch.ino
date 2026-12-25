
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

// Sensor pins
#define DHT_PIN 4
#define DHT_TYPE DHT22
#define LDR_PIN 34

DHT dht(DHT_PIN, DHT_TYPE);

// Alert output pins
#define RED_LED 19
#define GREEN_LED 18
#define BUZZER 25

// Warning thresholds
#define TEMP_LIMIT 35.0
#define HUMIDITY_LIMIT 70.0
#define LIGHT_LIMIT 1000

// Monitoring interval
unsigned long previousMillis = 0;
const unsigned long READ_INTERVAL = 2000;

// Sensor readings
float temperature = 0;
float humidity = 0;
int lightValue = 0;

bool sensorOK = false;
bool alertActive = false;

// Read sensors
void readSensors() {

  temperature = dht.readTemperature();
  humidity = dht.readHumidity();

  lightValue = analogRead(LDR_PIN);

  sensorOK = !isnan(temperature) &&
             !isnan(humidity);
}

// Check alert conditions
void checkAlerts() {

  if (!sensorOK) {
    alertActive = true;
  }
  else {
    alertActive =
      (temperature > TEMP_LIMIT) ||
      (humidity > HUMIDITY_LIMIT) ||
      (lightValue < LIGHT_LIMIT);
  }

  if (alertActive) {

    digitalWrite(RED_LED, HIGH);
    digitalWrite(GREEN_LED, LOW);

    // Generate buzzer sound
    tone(BUZZER, 2000);

  }
  else {

    digitalWrite(RED_LED, LOW);
    digitalWrite(GREEN_LED, HIGH);

    // Stop buzzer sound
    noTone(BUZZER);
  }
}

// Update OLED display
void updateOLED() {

  display.clearDisplay();

  display.setTextSize(1);
  display.setTextColor(SSD1306_WHITE);

  display.setCursor(0, 0);
  display.println("ENVIRONMENT ALERT");

  display.drawLine(0, 11, 127, 11, SSD1306_WHITE);

  if (!sensorOK) {

    display.setCursor(0, 22);
    display.println("DHT22 SENSOR ERROR!");

  }
  else {

    display.setCursor(0, 15);
    display.print("Temp: ");
    display.print(temperature, 1);
    display.println(" C");

    display.setCursor(0, 27);
    display.print("Humidity: ");
    display.print(humidity, 1);
    display.println(" %");
  }

  display.setCursor(0, 39);
  display.print("Light ADC: ");
  display.println(lightValue);

  display.setCursor(0, 53);

  if (alertActive) {
    display.println("STATUS: WARNING!");
  }
  else {
    display.println("STATUS: NORMAL");
  }

  display.display();
}

// Print readings to Serial Monitor
void printSerial() {

  Serial.println("\n--- ALERT MONITOR ---");

  if (sensorOK) {

    Serial.print("Temperature: ");
    Serial.print(temperature);
    Serial.println(" C");

    Serial.print("Humidity: ");
    Serial.print(humidity);
    Serial.println(" %");

  }
  else {
    Serial.println("DHT22 SENSOR ERROR!");
  }

  Serial.print("Light ADC: ");
  Serial.println(lightValue);

  Serial.print("Alert: ");
  Serial.println(alertActive ? "ACTIVE" : "NORMAL");

  Serial.println("---------------------");
}

// Setup
void setup() {

  Serial.begin(115200);

  pinMode(RED_LED, OUTPUT);
  pinMode(GREEN_LED, OUTPUT);
  pinMode(BUZZER, OUTPUT);

  digitalWrite(RED_LED, LOW);
  digitalWrite(GREEN_LED, LOW);
  noTone(BUZZER);

  analogReadResolution(12);

  if (!display.begin(
      SSD1306_SWITCHCAPVCC, 0x3C)) {

    Serial.println("OLED ERROR!");

    while (true);
  }

  dht.begin();

  display.clearDisplay();
  display.setTextSize(1);
  display.setCursor(15, 25);
  display.println("ALERT SYSTEM");
  display.display();
}

// Main loop
void loop() {

  unsigned long currentMillis = millis();

  if (currentMillis - previousMillis >= READ_INTERVAL) {

    previousMillis = currentMillis;

    readSensors();

    checkAlerts();

    updateOLED();

    printSerial();
  }
}
