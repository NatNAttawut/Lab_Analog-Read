#include <Arduino.h>

void setup() {
  Serial.begin(115200);
  delay(500);
  Serial.println("Analog Read Voltage Measurement");
}

void loop() {
  int rawValue = analogRead(A0);
  float voltage = (rawValue * 3.3) / 1023.0;  

  Serial.print("Raw Value: ");
  Serial.print(rawValue);

  Serial.print("   |   Voltage: ");
  Serial.print(voltage, 3); 
  Serial.println(" V");

  delay(500);
}
