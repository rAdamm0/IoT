#ifndef __LED__
#define __LED__

#include "Light.h"

class Led:public Light
{
private:
    Led(int pin);
    void switchOn();
    void switchOff();
public:
    int pin;
};
#endif