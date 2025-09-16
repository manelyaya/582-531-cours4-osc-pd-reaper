#include <Arduino.h>
#include <MicroOscSlip.h>


MicroOscSlip <128> monOsc(&Serial);

#define MA_BROCHE_BOUTON 39
#define MA_BROCHE_ANGLE 32

#include <FastLED.h>
CRGB monPixel;


void setup()
{
 
  
  FastLED.addLeds<WS2812,27,GRB> ( & monPixel, 1  );
  

  pinMode(MA_BROCHE_BOUTON, INPUT);
  Serial.begin(115200);
}

void loop()
{
  
  int maLectureBouton;
  maLectureBouton = digitalRead(MA_BROCHE_BOUTON);
  monOsc.sendInt("/bouton",maLectureBouton);
  
  delay(100);

  int maLectureAngle;
  maLectureAngle = analogRead(MA_BROCHE_ANGLE);
  monOsc.sendInt("/angle", maLectureAngle); 

  monPixel = CRGB(0, millis() % 255, 0);
  FastLED.show();

}