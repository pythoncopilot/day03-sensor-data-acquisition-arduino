# Day 3 - Sensor Data Acquisition System

## Objective
Build a basic sensor data acquisition system using Arduino that reads analog inputs, processes values, and outputs structured data via Serial Monitor.

---

## Description
This project introduces real-world embedded system behavior where sensors continuously generate analog signals. The Arduino reads these signals, converts them into usable values, applies threshold-based logic, and outputs structured data. This is a foundational step toward IoT systems and web-based data monitoring, where sensor data is later transmitted to online platforms.

---

## Physical Components / Requirements
- Arduino Uno / Mega
- LDR (Light Sensor) OR Potentiometer (for simulation)
- 10kΩ resistor (for voltage divider if using LDR)
- Breadboard and jumper wires
OR
- Wokwi / Tinkercad simulation

---

## Working Principle
1. Analog sensor provides voltage signal
2. Arduino reads analog value (0–1023)
3. Value is mapped to meaningful range (0–100%)
4. System checks thresholds (low / medium / high)
5. Data is printed in structured format via Serial Monitor

---

## Code Summary
- Uses `analogRead()` for sensor input
- Uses `map()` for scaling values
- Applies conditional logic for environment status
- Outputs structured Serial data (future IoT compatible format)

---

## Expected Output
Example Serial output:
Sensor Value: 523  
Light Level: 51%  
Status: Medium Light  

---

## Notes
This project prepares for Day 4–5 where sensor data will be transmitted to a web server or cloud system for remote monitoring.
