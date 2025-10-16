#include <Wire.h>
#include <LiquidCrystal_I2C.h>

// Try 0x27 first; if no display, change to 0x3F
LiquidCrystal_I2C lcd(0x27, 16, 2);

void setup() {
  lcd.init();          
  lcd.backlight();     
  lcd.clear();

  // Quick intro
  lcd.setCursor(0, 0);
  lcd.print("Welcome!");
  delay(2000);
}

void loop() {
  // Intro
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("I am Imtiaz Ali");
  lcd.setCursor(0, 1);
  lcd.print("Engr & Innovator");
  delay(3000);

 // Specialization
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Specialization");
  delay(3000);

  // Specialization
lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Electrical Eng");
  lcd.setCursor(0, 1);
  lcd.print("Electronics Eng");
  delay(3000);

  
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Embedded Systems");
  lcd.setCursor(0, 1);
  lcd.print("AI & Robotics");
  delay(3000);

  

  // Key Projects

  // Specialization
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Projects");
  delay(3000);


  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Home Automation");
  lcd.setCursor(0, 1);
  lcd.print("Remote Car");
  delay(3000);


  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Signal Jammer");
  lcd.setCursor(0, 1);
  lcd.print("3d Building");
  delay(3000);

 lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Cotton Field Bug");
  lcd.setCursor(0, 1);
  lcd.print("Monitoring Syst");
  delay(3000);

  // Career
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Contact me");
  lcd.setCursor(0, 1);
  lcd.print("For Project");
  delay(3000);

  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print(" & Job");
  lcd.setCursor(0, 1);
  lcd.print("Lets Innovate");
  delay(3000);

   lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("imtiaz.bees21");
  lcd.setCursor(0, 1);
  lcd.print("@iba-suk.edu.pk");
  delay(6000);
}
