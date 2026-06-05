// ======================================
// Day 3 - Sensor Data Acquisition System
// ======================================

// Analog sensor pin (LDR or potentiometer)
const int sensorPin = A0;

// Variables
int sensorValue = 0;
int percentageValue = 0;

void setup() {

  // Initialize Serial Communication
  Serial.begin(9600);
  Serial.println("Day 3 - Sensor Data System Started");

  // Optional: small startup delay
  delay(1000);
}

void loop() {

  // ==============================
  // 1. READ ANALOG SENSOR DATA
  // ==============================
  sensorValue = analogRead(sensorPin);

  // ==============================
  // 2. CONVERT TO PERCENTAGE
  // ==============================
  percentageValue = map(sensorValue, 0, 1023, 0, 100);

  // ==============================
  // 3. ANALYZE DATA (LOGIC LAYER)
  // ==============================
  String status;

  if (percentageValue < 30) {
    status = "LOW LIGHT";
  }
  else if (percentageValue < 70) {
    status = "MEDIUM LIGHT";
  }
  else {
    status = "HIGH LIGHT";
  }

  // ==============================
  // 4. STRUCTURED OUTPUT (IMPORTANT FOR IoT)
  // ==============================
  Serial.println("------------------------");
  Serial.print("Sensor Raw Value: ");
  Serial.println(sensorValue);

  Serial.print("Light Level (%): ");
  Serial.println(percentageValue);

  Serial.print("Status: ");
  Serial.println(status);

  Serial.println("------------------------");

  // Delay for readability
  delay(1000);
}
