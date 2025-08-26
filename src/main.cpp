#include <Arduino.h>

#include <FastLED.h>
CRGB monPixel;

int myFunction(int, int);

void setup() {
  FastLED.addLeds<WS2812,27,GRB>( & monPixel, 1 );

}

void loop() {

  monPixel = CRGB(255, 0, 0);
  FastLED.show();
  delay(100);

  monPixel = CRGB(0, 0, 255);
  FastLED.show();
  delay(100);
}
