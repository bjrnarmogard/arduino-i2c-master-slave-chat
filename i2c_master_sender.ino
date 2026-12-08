#include <Wire.h>


const int adress = 4; //the adress to be used by the communicating devices

void setup() {
  // put your setup code here, to run once:
  Wire.begin();
  Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
  if(Serial.available() > 0){
    //send the data
    char c = Serial.read();
    Wire.beginTransmission(adress);//transmit to device
    Wire.write(c);
    Wire.endTransmission();
  }
}
