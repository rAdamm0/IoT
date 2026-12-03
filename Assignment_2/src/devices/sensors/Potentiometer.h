#ifndef __POTENTIOMETER__
#define __POTENTIOMETER__

class Potentiometer{
    public:
        Potentiometer(int pin);
        float getAngle();
    private:
        int pin;
};

#endif