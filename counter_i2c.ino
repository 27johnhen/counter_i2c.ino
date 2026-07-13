//libraries
  #include <Wire.h>
  #include <LiquidCrystal_I2C.h>
//variables
  int sec = 0;
  int minu = 0;
  int hour = 0;
  unsigned long day = 0;
  unsigned long prevmillis = 0;
  unsigned long currmillis = 0;
//setup
  LiquidCrystal_I2C lcd1(0x27,16,2);
  void setup(){
    lcd1.init();
    lcd1.backlight();
  }
//loop
  void loop(){
    currmillis = millis();
    if (currmillis - prevmillis >= 1000) {
      prevmillis = currmillis;
      lcd1.setCursor(0,0);
      lcd1.print("sec min hour day");
      sec++;
      if (sec == 60){
        sec = 0;
        minu++;
      }
      if (minu == 60){
        minu = 0;
        hour++;
      }
      if (hour == 24){
        hour = 0;
        day++;
        minu = minu - 1;
        sec = sec - 5;
      }
      lcd1.setCursor(0,1);
      lcd1.print(sec);
      lcd1.print(" ");
      lcd1.setCursor(4,1);
      lcd1.print(minu);
      lcd1.print(" ");
      lcd1.setCursor(8,1);
      lcd1.print(hour);
      lcd1.print(" ");
      lcd1.setCursor(12,1);
      lcd1.print(day);
      lcd1.print(" ");
    }
  }
