#include "Arduino.h"
#include "Sonar.h"
#include "config.h"

SonarSensor::SonarSensor(unsigned trig_pin, unsigned echo_pin) : trig_pin(trig_pin), echo_pin(echo_pin){
    pinMode(trig_pin, OUTPUT);
    pinMode(echo_pin, INPUT);
    temperature = 20;
};

void SonarSensor::setTemperature(float temp){
    this->temperature = temp;
}

float SonarSensor::getSoundSpeed(){
    return 331.5 + 0.6*temperature;
}

float SonarSensor::getDistance(){
    digitalWrite(trig_pin,LOW);
    delayMicroseconds(3);
    digitalWrite(trig_pin,HIGH);
    delayMicroseconds(5);
    digitalWrite(trig_pin,LOW);
    
    float tUS = pulseIn(echo_pin, HIGH, TIME_OUT_SONAR);
    if (tUS == 0) {
        return -1;
    } else {
        float t = tUS / 1000.0 / 1000.0 / 2;
        float d = t*getSoundSpeed();
        return d;  
    }
}