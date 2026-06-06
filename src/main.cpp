#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

Adafruit_SSD1306 display(128, 64, &Wire, -1);

void setup() {
  Wire.begin(PB9, PB8);

  if (display.begin(SSD1306_SWITCHCAPVCC, 0x3C)){
    pinMode(PC13, OUTPUT);
    while(true){
      digitalWrite(PC13,LOW);
      delay(200);
      digitalWrite(PC13,HIGH);
      delay(200);
    }
  }
  display.clearDisplay();
  display.setTextSize(2);
  display.setTextColor(WHITE);
  display.setCursor(10, 20);
  display.println("Ayo doesn't stop!");
  display.display();
}

void loop() {}