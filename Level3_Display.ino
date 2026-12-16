#include <Wire.h>
#include <U8g2lib.h>

// Kleines 0,66" Display (64x48):
U8G2_SSD1306_64X48_ER_F_HW_I2C u8g2(U8G2_R0, U8X8_PIN_NONE, /* SCL=*/ 10, /* SDA=*/ 8);
// Größeres 0,96" Display (128x64) -> obere Zeile löschen und diese nehmen:
// U8G2_SSD1306_128X64_NONAME_F_HW_I2C u8g2(U8G2_R0, U8X8_PIN_NONE, 10, 8);

int zaehler = 0;

void setup() {
  Serial.begin(115200);
  u8g2.begin();
}

void loop() {
  u8g2.clearBuffer();
  u8g2.setFont(u8g2_font_ncenB08_tr);
  u8g2.drawStr(0, 12, "Level 3!");
  u8g2.setCursor(0, 30);
  u8g2.print("Zaehler: ");
  u8g2.print(zaehler);
  u8g2.sendBuffer();

  zaehler++;
  delay(1000);
}