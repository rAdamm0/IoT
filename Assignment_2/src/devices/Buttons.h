#ifndef __BUTTONS__
#define __BUTTONS__
class Buttons{
    public: 
        Buttons(int pin);    
        bool isPressed();
    private:
        int pin;
        long lastPress;
};
#endif