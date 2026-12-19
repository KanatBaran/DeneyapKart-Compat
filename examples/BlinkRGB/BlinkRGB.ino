#include "deneyap.h"

// The onboard RGB LED (GPIO46) on Deneyap Kart v2 is an addressable (WS2812-type) LED.
// It cannot be driven with digitalWrite(); use neopixelWrite() from the arduino-esp32 core.

void setup() {
  Serial.begin(115200);
  pinMode(GPKEY, INPUT_PULLUP);
}

void loop() {
  neopixelWrite(RGBLED, 255, 0, 0);  // Red
  delay(500);
  neopixelWrite(RGBLED, 0, 255, 0);  // Green
  delay(500);
  neopixelWrite(RGBLED, 0, 0, 255);  // Blue
  delay(500);
  neopixelWrite(RGBLED, 0, 0, 0);    // Off
  delay(500);

  if (digitalRead(GPKEY) == LOW) {
    Serial.println("GPKEY button pressed");
  }
}
