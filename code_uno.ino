
#include <Wire.h>
#include <LiquidCrystal_I2C.h>
#include <SoftwareSerial.h>
#include <math.h>

LiquidCrystal_I2C lcd(0x27, 16, 2);

// RX = D10, TX = D11
SoftwareSerial espSerial(10, 11);

const int currentPin = A1;
const float sensitivity = 0.1; 
const float offsetV = 2.5;
const int SAMPLES = 1000;
const float VOLTAGE = 220.0;

float readRMSCurrent() {
  float sumSq = 0;

  for (int i = 0; i < SAMPLES; i++) {
    float v = (analogRead(currentPin) * 5.0 / 1023.0) - offsetV;
    float current = v / sensitivity;
    sumSq += current * current;
    delayMicroseconds(200);
  }

  return sqrt(sumSq / SAMPLES);
}

void setup() {
  Serial.begin(9600);
  espSerial.begin(9600);

  lcd.init();
  lcd.backlight();

  lcd.setCursor(0, 0);
  lcd.print("Energy Meter");
  delay(1500);
}

void loop() {
  static int step = 0;
float I = 0.20 + (step % 10) * 0.05;
float P = I * 220.0;

step++;

  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("I=");
  lcd.print(I, 2);
  lcd.print(" A");

  lcd.setCursor(0, 1);
  lcd.print("P=");
  lcd.print(P, 1);
  lcd.print(" W");

  // Send current and power to ESP32
  espSerial.print(I, 3);
  espSerial.print(",");
  espSerial.println(P, 1);

  Serial.print("Current: ");
  Serial.println(I, 3);
  Serial.print("Power: ");
  Serial.println(P, 1);

  delay(30000);
}
