
#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>
#include <DHT.h>

// ---------- OLED CONFIGURATION ----------
#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64
#define OLED_RESET -1

Adafruit_SSD1306 display(
  SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, OLED_RESET
);

// ---------- SENSOR CONFIGURATION ----------
#define DHT_PIN 4
#define DHT_TYPE DHT22
#define LDR_PIN 34

DHT dht(DHT_PIN, DHT_TYPE);

// ---------- OUTPUT PINS ----------
#define RED_LED 19
#define GREEN_LED 18
#define BUZZER 25

// ---------- ALERT THRESHOLDS ----------
#define TEMP_HIGH 35.0
#define TEMP_LOW 33.0

#define HUMIDITY_HIGH 70.0
#define HUMIDITY_LOW 65.0

#define LIGHT_LOW 1000
#define LIGHT_NORMAL 1200

// ---------- TIMING ----------
const unsigned long READ_INTERVAL = 2000;

unsigned long previousReadMillis = 0;
unsigned long previousBeepMillis = 0;

const unsigned long BEEP_INTERVAL = 500;

// ---------- SENSOR VALUES ----------
float temperature = 0;
float humidity = 0;
int lightValue = 0;

bool sensorOK = false;

// ---------- ALERT STATES ----------
bool temperatureAlert = false;
bool humidityAlert = false;
bool lightAlert = false;

bool alertActive = false;
bool buzzerState = false;

String alertMessage = "NORMAL";

// ---------- READ SENSORS ----------
void readSensors() {

  temperature = dht.readTemperature();
  humidity = dht.readHumidity();

  lightValue = analogRead(LDR_PIN);

  sensorOK = !isnan(temperature) &&
             !isnan(humidity);
}

// ---------- CHECK ALERT CONDITIONS ----------
void checkAlerts() {

  if (!sensorOK) {

    temperatureAlert = false;
    humidityAlert = false;
    lightAlert = false;

    alertMessage = "SENSOR ERROR";
    alertActive = true;

    return;
  }

  // Temperature hysteresis
  if (temperature > TEMP_HIGH) {
    temperatureAlert = true;
  }
  else if (temperature < TEMP_LOW) {
    temperatureAlert = false;
  }

  // Humidity hysteresis
  if (humidity > HUMIDITY_HIGH) {
    humidityAlert = true;
  }
  else if (humidity < HUMIDITY_LOW) {
    humidityAlert = false;
  }

  // Light hysteresis
  if (lightValue < LIGHT_LOW) {
    lightAlert = true;
  }
  else if (lightValue > LIGHT_NORMAL) {
    lightAlert = false;
  }

  alertActive = temperatureAlert ||
                humidityAlert ||
                lightAlert;

  // Identify the alert
  if (temperatureAlert) {
    alertMessage = "HIGH TEMP";
  }
  else if (humidityAlert) {
    alertMessage = "HIGH HUMIDITY";
  }
  else if (lightAlert) {
    alertMessage = "LOW LIGHT";
  }
  else {
    alertMessage = "NORMAL";
  }
}

// ---------- LED CONTROL ----------
void controlLEDs() {

  if (alertActive) {
    digitalWrite(RED_LED, HIGH);
    digitalWrite(GREEN_LED, LOW);
  }
  else {
    digitalWrite(RED_LED, LOW);
    digitalWrite(GREEN_LED, HIGH);
  }
}

// ---------- BUZZER CONTROL ----------
void controlBuzzer() {

  unsigned long currentMillis = millis();

  if (!alertActive) {

    noTone(BUZZER);
    buzzerState = false;
    return;
  }

  unsigned long beepDelay = 500;
  int frequency = 2000;

  if (!sensorOK) {
    beepDelay = 150;
    frequency = 2500;
  }
  else if (temperatureAlert) {
    beepDelay = 250;
    frequency = 2500;
  }
  else if (humidityAlert) {
    beepDelay = 500;
    frequency = 2000;
  }
  else if (lightAlert) {
    beepDelay = 800;
    frequency = 1500;
  }

  if (currentMillis - previousBeepMillis >= beepDelay) {

    previousBeepMillis = currentMillis;

    buzzerState = !buzzerState;

    if (buzzerState) {
      tone(BUZZER, frequency);
    }
    else {
      noTone(BUZZER);
    }
  }
}

// ---------- OLED DISPLAY ----------
void updateOLED() {

  display.clearDisplay();

  display.setTextSize(1);
  display.setTextColor(SSD1306_WHITE);

  display.setCursor(0, 0);
  display.println("ADVANCED ALERT SYSTEM");

  display.drawLine(0, 11, 127, 11, SSD1306_WHITE);

  display.setCursor(0, 15);

  if (sensorOK) {
    display.print("Temp: ");
    display.print(temperature, 1);
    display.println(" C");

    display.print("Humidity: ");
    display.print(humidity, 1);
    display.println(" %");
  }
  else {
    display.println("DHT22 SENSOR ERROR");
  }

  display.print("Light ADC: ");
  display.println(lightValue);

  display.drawLine(0, 43, 127, 43, SSD1306_WHITE);

  display.setCursor(0, 47);
  display.print("ALERT: ");
  display.println(alertMessage);

  display.setCursor(0, 57);

  if (alertActive) {
    display.print("STATUS: WARNING");
  }
  else {
    display.print("STATUS: NORMAL");
  }

  display.display();
}

// ---------- SERIAL MONITOR ----------
void printSerial() {

  Serial.println("\n--- ADVANCED ALERT SYSTEM ---");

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

  Serial.print("Alert reason: ");
  Serial.println(alertMessage);

  Serial.print("System status: ");
  Serial.println(alertActive ? "WARNING" : "NORMAL");

  Serial.println("-----------------------------");
}

// ---------- SETUP ----------
void setup() {

  Serial.begin(115200);

  pinMode(RED_LED, OUTPUT);
  pinMode(GREEN_LED, OUTPUT);
  pinMode(BUZZER, OUTPUT);

  analogReadResolution(12);

  digitalWrite(RED_LED, LOW);
  digitalWrite(GREEN_LED, LOW);

  noTone(BUZZER);

  if (!display.begin(SSD1306_SWITCHCAPVCC, 0x3C)) {
    Serial.println("OLED INITIALIZATION ERROR!");
    while (true) {
      delay(100);
    }
  }

  dht.begin();

  display.clearDisplay();
  display.setTextSize(1);
  display.setTextColor(SSD1306_WHITE);
  display.setCursor(15, 25);
  display.println("ADVANCED ALERT");
  display.display();

  delay(1000);
}

// ---------- MAIN LOOP ----------
void loop() {

  unsigned long currentMillis = millis();

  if (currentMillis - previousReadMillis >= READ_INTERVAL) {

    previousReadMillis = currentMillis;

    readSensors();

    checkAlerts();

    controlLEDs();

    updateOLED();

    printSerial();
  }

  controlBuzzer();
}
