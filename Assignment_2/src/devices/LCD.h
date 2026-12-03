#ifndef __LCD__
#define __LCD__

#include <LiquidCrystal_I2C.h>

class LCD{
    public:
        LCD(int address, unsigned rows, unsigned cols);
        void changeMessage(String msg);
    private:
        String shownMsg;
        int address;
        unsigned rows;
        unsigned cols;
        LiquidCrystal_I2C lcd;
};
#endif