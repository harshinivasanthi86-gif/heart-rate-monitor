#include <LiquidCrystal.h>

// RS, E, D4, D5, D6, D7 pins configuration
LiquidCrystal lcd(12, 11, 5, 4, 3, 2);

void setup() {
  // Set the LCD to 16x2
  lcd.begin(16, 2);
  // Message to print on the screen
  lcd.print("Hello World!");
}

void loop() {
  // No need to do anything in the loop
}
