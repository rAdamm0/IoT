#include "LCD.h"

LCD::LCD(int address, unsigned rows, unsigned cols) : address(address), rows(rows), cols(cols), lcd(LiquidCrystal_I2C(address, cols, rows)){};

void LCD::changeMessage(String msg){
    this->shownMsg = msg;
    this->lcd.clear();
    this->lcd.setCursor(0,0);
    if(msg.length() > this->cols){
        this->lcd.print("Error message length");
    } else {
        this->lcd.backlight();
        this->lcd.print(this->shownMsg);
    }
};

