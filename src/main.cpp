#include <Arduino.h>
#include <Wire.h>
#include <BH1750.h>

// Khởi tạo đối tượng cảm biến
BH1750 lightMeter;

void setup() {
  // Khởi động Serial để xem kết quả trên máy tính
  Serial.begin(9600);

  // Khởi động giao tiếp I2C
  // ESP32 mặc định: SDA = GPIO 21, SCL = GPIO 22
  Wire.begin();

  // Khởi động cảm biến BH1750
  if (lightMeter.begin(BH1750::CONTINUOUS_HIGH_RES_MODE)) {
    Serial.println(F("BH1750 da khoi dong thanh cong!"));
  } else {
    Serial.println(F("LOI: Khong tim thay BH1750. Kiem tra lai day noi!"));
  }
}

void loop() {
  // Đọc giá trị ánh sáng (đơn vị Lux)
  float lux = lightMeter.readLightLevel();

  // In ra màn hình
  Serial.print("Anh sang: ");
  Serial.print(lux);
  Serial.println(" lx");

  // Đợi 1 giây trước khi đo lần tiếp theo
  delay(1000);
}