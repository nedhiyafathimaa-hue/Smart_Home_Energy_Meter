# Smart Home Energy Meter

## 1. Project Overview

This project is an IoT-based Smart Home Energy Meter developed using Arduino Uno, ACS712 Current Sensor and ESP8266 Wi-Fi Module.

The system measures the current drawn by an electrical load, calculates RMS current and apparent power, and displays the readings on a 16x2 LCD. The measured data is uploaded to ThingSpeak Cloud for remote monitoring and graphical visualization.

The circuit and simulation are developed using Mokxi.

## 2. Objectives

- Measure current consumption using an ACS712 sensor.
- Calculate RMS current.
- Calculate apparent power.
- Display live readings on a 16x2 LCD.
- Upload measured data to ThingSpeak.
- Enable remote monitoring through cloud-based graphs.

## 3. Components Used

- Arduino Uno R3
- ACS712-20A Current Sensor
- ESP8266 ESP-01 Wi-Fi Module
- Logic Level Converter
- 16x2 LCD with I2C Module
- Jumper Wires
- Breadboard

## 4. Software and Technologies Used

- Arduino IDE
- Embedded C/C++
- Arduino Uno
- ACS712 Hall-Effect Current Sensor
- ESP8266 Wi-Fi
- ThingSpeak IoT Cloud
- Mokxi Simulation Platform

## 5. Circuit Connections

### ACS712 to Arduino Uno

| ACS712 Pin | Arduino Pin |
|---|---|
| VCC | 5V |
| GND | GND |
| OUT | A1 |

### LCD to Arduino Uno

| LCD Pin | Arduino Pin |
|---|---|
| SDA | A4 |
| SCL | A5 |

### ESP8266 ESP-01 to Arduino Uno

| ESP-01 Pin | Arduino Pin |
|---|---|
| TX | Pin 10 (through logic level converter) |
| RX | Pin 11 (through logic level converter) |

## 6. Working Principle

1. The ACS712 sensor measures the current drawn by the connected load.
2. Arduino Uno reads the sensor output.
3. The Arduino processes the readings and calculates RMS current.
4. Apparent power is calculated using current and the assumed mains voltage.
5. The 16x2 LCD displays current and power readings.
6. ESP8266 connects to Wi-Fi using AT commands.
7. The measured data is uploaded to ThingSpeak Cloud every 30 seconds.

## 7. ThingSpeak Cloud Monitoring

The project uploads two parameters:

- Field 1: Current (A)
- Field 2: Power (W)

ThingSpeak displays the uploaded readings through graphical visualizations.

## 8. Circuit Diagram

The complete circuit diagram is uploaded in this repository.

## 9. Project Output

The project output includes:

- Current readings displayed on the LCD.
- Apparent power readings displayed on the LCD.
- current monitoring through ThingSpeak.
- power monitoring through ThingSpeak.

Refer to the uploaded output screenshots.

## 10. Simulation Link

Platform: Mokxi

Live Simulation: https://mokxi.com/p/0uzD8S2DBh6hglf-?utm_source=share&utm_medium=link&ref=_B7bHPyDAsdaGsJusMgXKy73ps6xv0uNBE6RKoAD37EzkMv-uCIfIH8



## 11. Source Code

The complete Arduino source code is available in this repository.

File: `smart_energy_meter.ino`

## 12. Applications

- Smart home energy monitoring.
- Electrical load monitoring.
- Power consumption observation.
- IoT-based energy management systems.

## 13. Author

**Nedhiya Fathima S.**

Internet Of Things

Electronics and Communication Engineering
