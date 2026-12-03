#ifndef __SONAR__
#define __SONAR__

#define NO_OBJ_DETECTED 5

class SonarSensor{
    public:
      SonarSensor(int trig_pin, int echo_pin, long maxTime);
      void setTemperature(float temp);
      float getDistance();
    private:
      float getSoundSpeed();
        int trig_pin, echo_pin;
        float temperature;
        long timeOut;
};
#endif