#include <Arduino.h>
#include <Arduino_GFX_Library.h>

constexpr int8_t TFT_SCK = 4;
constexpr int8_t TFT_MOSI = 6;
constexpr int8_t TFT_CS = 7;
constexpr int8_t TFT_DC = 3;
constexpr int8_t TFT_RESET = 1;

Arduino_ESP32SPI bus(TFT_DC, TFT_CS, TFT_SCK, TFT_MOSI, GFX_NOT_DEFINED);
Arduino_ILI9488_18bit display(&bus, TFT_RESET, 1);

void setup() {
  if (!display.begin(10000000)) { // SPI clock: 10 MHz
    abort();
  }

  constexpr char message[] = "Hello World!";
  display.fillScreen(RGB565_BLACK);
  display.setTextColor(RGB565_WHITE);
  display.setTextSize(4);
  int16_t x, y;
  uint16_t width, height;
  display.getTextBounds(message, 0, 0, &x, &y, &width, &height);
  display.setCursor((display.width() - width) / 2 - x,
                    (display.height() - height) / 2 - y);
  display.print(message);
}

void loop() {}