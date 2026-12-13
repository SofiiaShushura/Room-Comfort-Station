#include <DHT.h>

// PIN CONFIGURATION

// DHT11 sensor
#define DHTPIN 2
#define DHTTYPE DHT11

// Other sensors
#define LIGHTPIN A0
#define TILTPIN 3

// RGB LED
#define RED_PIN 9
#define GREEN_PIN 10
#define BLUE_PIN 11


// INITIALIZATION

DHT dht(DHTPIN, DHTTYPE);


// GLOBAL VARIABLES

// Default threshold values
int temperatureThreshold = 25;
int humidityThreshold = 60;

// Sensor readings
float temperature = 0;
float humidity = 0;

int lightLevel = 0;
int brightness = 0;
int tiltState = HIGH;


// SERIAL COMMUNICATION

void readSerialCommands() {

  static String buffer = "";

  while (Serial.available() > 0) {

    char c = Serial.read();

    if (c == '\n' || c == '\r') {

      if (buffer.length() > 0) {

        buffer.trim();

        // Temperature threshold command
        if (buffer.startsWith("T:")) {

          String valueText = buffer.substring(2);

          bool valid = valueText.length() > 0;

          for (unsigned int i = 0; i < valueText.length(); i++) {
            if (!isDigit(valueText[i])) {
              valid = false;
              break;
            }
          }

          if (valid) {

            int value = valueText.toInt();

            if (value >= 15 && value <= 25) {
              temperatureThreshold = value;
            }
          }
        }

        // Humidity threshold command
        else if (buffer.startsWith("H:")) {

          String valueText = buffer.substring(2);

          bool valid = valueText.length() > 0;

          for (unsigned int i = 0; i < valueText.length(); i++) {
            if (!isDigit(valueText[i])) {
              valid = false;
              break;
            }
          }

          if (valid) {

            int value = valueText.toInt();

            if (value >= 30 && value <= 80) {
              humidityThreshold = value;
            }
          }
        }

        buffer = "";
      }
    }

    else {

      buffer += c;

      // Prevent excessively long commands
      if (buffer.length() > 10) {
        buffer = "";
      }
    }
  }
}


// RGB LED CONTROL

void setRGBColor(int red, int green, int blue) {

  analogWrite(RED_PIN, red);
  analogWrite(GREEN_PIN, green);
  analogWrite(BLUE_PIN, blue);
}


// UPDATE ROOM STATUS

String updateLED() {

  // Critical conditions
  if (temperature > temperatureThreshold ||
      humidity > humidityThreshold) {

    setRGBColor(255, 0, 0);

    return "RED";
  }

  // Warning conditions
  else if (temperature >= temperatureThreshold - 2 ||
           humidity >= humidityThreshold - 5) {

    setRGBColor(255, 50, 0);

    return "YELLOW";
  }

  // Comfortable conditions
  else {

    setRGBColor(0, 255, 0);

    return "GREEN";
  }
}


// READ SENSORS

bool readSensors() {

  temperature = dht.readTemperature();
  humidity = dht.readHumidity();

  // Check DHT11 readings
  if (isnan(temperature) || isnan(humidity)) {

    return false;
  }

  lightLevel = analogRead(LIGHTPIN);

  // Convert raw ADC value into brightness percentage
  brightness = map(lightLevel, 0, 1023, 0, 100);

  tiltState = digitalRead(TILTPIN);

  return true;
}


// SEND DATA TO NODE-RED

void sendDataToNodeRED(String ledStatus) {

  Serial.print("Temperature: ");
  Serial.print(temperature);

  Serial.print(" °C | Humidity: ");
  Serial.print(humidity);

  Serial.print(" % | Light raw: ");
  Serial.print(lightLevel);

  Serial.print(" | Brightness: ");
  Serial.print(brightness);

  Serial.print(" % | Window sensor: ");
  Serial.print(tiltState == LOW ? "CLOSED" : "OPEN");

  Serial.print(" | Temperature threshold: ");
  Serial.print(temperatureThreshold);

  Serial.print(" °C | Humidity threshold: ");
  Serial.print(humidityThreshold);

  Serial.print(" % | LED status: ");
  Serial.println(ledStatus);
}


// SETUP

void setup() {

  // Configure RGB LED pins
  pinMode(RED_PIN, OUTPUT);
  pinMode(GREEN_PIN, OUTPUT);
  pinMode(BLUE_PIN, OUTPUT);

  // Configure window sensor
  pinMode(TILTPIN, INPUT_PULLUP);

  // Start serial communication
  Serial.begin(9600);

  // Initialize DHT11
  dht.begin();

  Serial.println("Room Comfort Station started!");
}


// MAIN LOOP

void loop() {

  // Receive commands from Node-RED
  readSerialCommands();

  // Read all sensors
  if (!readSensors()) {

    Serial.println("Failed to read from DHT11 sensor!");

    delay(2000);

    return;
  }

  // Update RGB LED
  String ledStatus = updateLED();

  // Send sensor data to Node-RED
  sendDataToNodeRED(ledStatus);

  // Wait before next measurement
  delay(2000);
}