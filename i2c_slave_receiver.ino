#include <Wire.h>

const int address = 4;//address to be used by th communicating devices


void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  Wire.begin(address);//join I2C bu using this address
  Wire.onReceive(receiveEvent);//register event to handle requests  
}

void loop() {
  // put your main code here, to run repeatedly:

}

void receiveEvent(int howMany){
  while(Wire.available() > 0){
    char c = Wire.read();//receive bytes as a character
    Serial.write(c);//echo
  }

}


