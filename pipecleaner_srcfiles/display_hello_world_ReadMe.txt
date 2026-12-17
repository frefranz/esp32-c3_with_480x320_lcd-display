
# Pipecleaner Code: checks whether the display is functional and can show a textstring

# Details:  Display with ILI9488 controller device in landscape format,
"Hello World!" to appear in white on black backgrounf.

# Hardware:
ESP32-C3 Super-Mini:
https://randomnerdtutorials.com/getting-started-esp32-c3-super-mini/#esp32-c3-supermini-specs

LCD TFT_Display:
https://www.amazon.de/Display-ILI9488-Treiber-IC-Aufl%C3%B6sung-Kompatibel/dp/B0G2C3NWFD

# Display Wiring

Die GPIO-Nummern beziehen sich auf die Beschriftung des ESP32-C3 Super Mini.
Vor dem Verdrahten USB und alle anderen Stromquellen trennen.

Display J2          ESP32-C3 Super Mini
VCC                 3V3
GND                 GND
CS                  GPIO 7
RESET               GPIO 1
D/C                 GPIO 3
SDI (MOSI)          GPIO 6
SCK                 GPIO 4
LED                 3V3 ueber einen 220-Ohm-Widerstand
T_CS                3V3 (Touch deaktiviert)

SDO (MISO), T_IRQ, T_OUT, T_DIN und T_CLK bleiben unverbunden.
Die vier SD-Karten-Anschluesse bleiben unverbunden; keine SD-Karte einstecken.
Nur 3,3-V-Logik verwenden, keine Display-Signalleitung mit 5 V verbinden.

Die Verdrahtung von VCC und LED orientiert sich an einer Anleitung fuer
KMRTM35018-SPI: https://www.schematik.io/projects/bascula-pantalla-roja-esp32-jagp
Die Skizze enthaelt keine Spannungs- oder Stromangaben. Bitte vor dem Anschluss
anhand der Herstellerangaben pruefen, ob diese Versorgung fuer das konkrete
Modul und dessen LED-Anschluss gilt. Der Widerstand kann die Helligkeit senken.
Der 3V3-Regler muss den benoetigten Displaystrom liefern koennen.

Mit PlatformIO bauen und hochladen. Bei einem Initialisierungsfehler bricht das
Programm ab und der ESP32 startet neu.
Eine erfolgreiche Initialisierung bestaetigt nicht die physische Verbindung:
Bei weissem Bildschirm insbesondere CS, D/C, RESET und die Versorgung pruefen.

