#include "Pot.h"
#include "Arduino.h"

Potentiometer::Potentiometer(int pin) : pin(pin), lastTimeSync(millis()){
  pinMode(A0, INPUT);
  this->value = analogRead(this->pin);
};

long Potentiometer::getLastSyncTime(){
  return this->lastTimeSync;
};

float Potentiometer::getValue(){
  return this->value / 1023.0;
}

void Potentiometer::sync(){
  this->value = analogRead(this->pin);
  updateSyncTime(millis());
}

void Potentiometer::updateSyncTime(long time){
	lastTimeSync = time;
}