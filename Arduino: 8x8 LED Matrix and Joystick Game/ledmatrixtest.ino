int UD = 0;
int LR = 0;
int xpoint = random(1,6);
int ypoint = random(1,6);
int LedPin = 11;
#include "LedControl.h"
LedControl lc=LedControl(8,10,9,1); //10 is to CLOCK, 9 = CS, 8=DIN//
void setup() {
 Serial.begin(9600);
 lc.shutdown(0,false); // turn off power saving, enables display
 lc.setIntensity(0,8); // sets brightness (0~15 possible values)
 pinMode(11, OUTPUT);
}
void loop() {
 UD = analogRead(A1);
 LR = analogRead(A0);
 int x_translate = map(LR, 1021, 0, 7, 0); 
 int y_translate = map(UD, 1021, 0, 0, 7);
 

 
 Serial.print("UD = ");
 Serial.print(UD, DEC);
 Serial.print(", LR = ");
 Serial.print(LR, DEC);
 Serial.print(", x = ");
 Serial.print(x_translate); 
 Serial.print(", y = ");
 Serial.print(y_translate); 
 Serial.print(", randomx = ");
 Serial.print(xpoint);
 Serial.print(", randomy = ");
 Serial.println(ypoint); 
 if (x_translate == xpoint && y_translate == ypoint)
  {
    digitalWrite(LedPin, HIGH);
  }
 else 
  {
    digitalWrite(LedPin, LOW);
  }
 // not in shutdown mode
 lc.clearDisplay(0);
 lc.setLed(0,x_translate,y_translate,true); 
 delay(50); //adjust delay to get your joystick correct//
}
