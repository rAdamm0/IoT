#include "Arduino.h"
#include "Sonar.h"
#include "config.h"

SonarSensor::SonarSensor(int echo_pin, int trig_pin, long maxTime) : echo_pin(echo_pin), trig_pin(trig_pin), timeOut(maxTime), temperature(20){
    pinMode(echo_pin, INPUT);
    pinMode(trig_pin, OUTPUT);
};

void SonarSensor::setTemperature(float temperature){
    this->temperature = temperature;
};

float SonarSensor::getSoundSpeed(){
    return 331.5 + 0.6*temperature;
}

float SonarSensor::getDistance(){
    digitalWrite(trig_pin, LOW);
    delayMicroseconds(3);
    digitalWrite(trig_pin, HIGH);
    delayMicroseconds(5);
    digitalWrite(trig_pin, LOW);

    float tUS = pulseIn(echo_pin, HIGH, timeOut);
    if(tUS == 0){
        return NO_OBJ_DETECTED;
    } else{
        float t = tUS / 1000.0 / 2;
        float d = t*getSoundSpeed();
        return d;
    }

}