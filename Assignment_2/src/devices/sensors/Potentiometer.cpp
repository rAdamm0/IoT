#include "Potentiometer.h"
#include "Arduino.h"

Potentiometer::Potentiometer(int pin) : pin(pin){
}

float Potentiometer::getAngle(){
    int rawValue = analogRead(A0);
    return map(rawValue, 0, 1023, 0, 180);
};