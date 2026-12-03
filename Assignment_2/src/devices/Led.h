#ifndef __LED__
#define __LED__

#include "Light.h"

class Led:public Light
{
private:
    Led(int pin);
    bool isOn();
    void switchOn();
    void switchOff();
public:
    int pin;
    bool on;
    long lastChange;
};
#endif