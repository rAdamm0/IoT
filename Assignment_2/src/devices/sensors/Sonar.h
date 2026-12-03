#ifndef __SONAR__
#define __SONAR__

class SonarSensor{
    public:
      SonarSensor(unsigned trig_pin, unsigned echo_pin);
      void setTemperature(float temp);
      float getDistance();
    private:
        int trig_pin;
        int echo_pin;
        int temperature;
        float getSoundSpeed();
};
#endif