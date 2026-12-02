#include <Arduino.h>
#include <SPI.h>
#include <Adafruit_GFX.h>
#include <Adafruit_ILI9341.h>

#define TFT_SCK   18
#define TFT_MOSI  23
#define TFT_CS     5
#define TFT_DC     2
#define TFT_RST    4

Adafruit_ILI9341 tft(&SPI, TFT_DC, TFT_CS, TFT_RST);

void setup() {
  Serial.begin(115200);
  delay(500);
  SPI.begin(TFT_SCK, -1, TFT_MOSI, -1);
  tft.begin(4000000);   // slow SPI: 4 MHz
  tft.setRotation(1);
  Serial.println("setup done");
}

void loop() {
  tft.fillScreen(ILI9341_RED);   Serial.println("red");   delay(1000);
  tft.fillScreen(ILI9341_GREEN); Serial.println("green"); delay(1000);
  tft.fillScreen(ILI9341_BLUE);  Serial.println("blue");  delay(1000);
}