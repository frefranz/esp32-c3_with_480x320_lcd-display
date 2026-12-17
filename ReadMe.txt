
# Christmas animation on the ESP32-C3

The ILI9488 display shows the Christmas scene from the Arduino Uno project:
a greeting, a tree with candles, and falling snow. The original animation uses
160x128 pixels; this version adapts its layout to the full 480x320 landscape
display. Scene coordinates use square 2x2 display pixels (240x160 logical
pixels), so the image is not stretched.

Every two seconds, a group of two to six flakes starts falling. The flakes
collect on the ground and slide towards lower piles.
When a pile reaches one third of the screen height, a message appears for
eight seconds and the animation restarts. The layout, colors, snow timing and
other animation settings are defined at the beginning of src/main.cpp.

# Hardware:
ESP32-C3 Super-Mini:
https://randomnerdtutorials.com/getting-started-esp32-c3-super-mini/#esp32-c3-supermini-specs

LCD TFT_Display:
https://www.amazon.de/Display-ILI9488-Treiber-IC-Aufl%C3%B6sung-Kompatibel/dp/B0G2C3NWFD

# Display Wiring

GPIO numbers refer to the labels on the ESP32-C3 Super Mini.
Disconnect USB and all other power sources before wiring.

Display J2          ESP32-C3 Super Mini
VCC                 3V3
GND                 GND
CS                  GPIO 7
RESET               GPIO 1
D/C                 GPIO 3
SDI (MOSI)          GPIO 6
SCK                 GPIO 4
LED                 3V3 through a 220-ohm resistor
T_CS                3V3 (touch disabled)

Leave SDO (MISO), T_IRQ, T_OUT, T_DIN and T_CLK unconnected.
Leave the four SD card connections unconnected; do not insert an SD card.
Use only 3.3-V logic; do not connect any display signal line to 5 V.

The VCC and LED wiring follows a guide for the
KMRTM35018-SPI: https://www.schematik.io/projects/bascula-pantalla-roja-esp32-jagp
The sketch does not specify voltage or current. Before connecting the display,
check the manufacturer's specifications to ensure this supply is suitable for
the particular module and its LED connection. The resistor may reduce brightness.
The 3V3 regulator must be able to supply the current required by the display.

Build and upload with PlatformIO. If initialization fails, the program aborts
and the ESP32 restarts.
Successful initialization does not confirm the physical connection:
if the screen is white, check CS, D/C, RESET and the power supply.

