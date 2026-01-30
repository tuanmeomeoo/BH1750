#include <Arduino.h>
#include <Wire.h>
#include <BH1750.h>

// Khởi tạo đối tượng cảm biến
BH1750 lightMeter;

void setup() {
  Serial.begin(9600);
  Wire.begin();

  if (lightMeter.begin(BH1750::CONTINUOUS_HIGH_RES_MODE)) {
    Serial.println(F("BH1750 da khoi dong thanh cong!"));
  } else {
    Serial.println(F("LOI: Khong tim thay BH1750. Kiem tra lai day noi!"));
  }
}

void loop() {
  float lux = lightMeter.readLightLevel();

  Serial.print("Anh sang: ");
  Serial.print(lux);
  Serial.println(" lx");

  delay(1000);
}
