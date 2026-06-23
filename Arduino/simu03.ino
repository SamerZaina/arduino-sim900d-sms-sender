
#include <Arduino.h>
#include <SoftwareSerial.h>
#include <LiquidCrystal.h>

// LCD: RS=2, EN=3, D4=4, D5=5, D6=6, D7=7
LiquidCrystal lcd(2, 3, 4, 5, 6, 7);

// SIM900D: Pin9=RX (from SIM TXD), Pin10=TX (to SIM RXD)
SoftwareSerial mySerial(9, 10);

void setup()
{
  Serial.begin(9600);
  mySerial.begin(9600);

  lcd.begin(16, 2);
  lcd.setCursor(0, 0);
  lcd.print("Press s to send");
  lcd.setCursor(0, 1);
  lcd.print("message");
}

void loop()
{
  if (Serial.available())
  {
    char cmd = Serial.read();
    if (cmd == 's')
    {
      // Send SMS message
      mySerial.println("AT+CMGF=1");
      delay(1000);
      mySerial.print("AT+CMGS=\"+972597776840\"\r");
      delay(2000);
      mySerial.print("EID MUBARAK");
      mySerial.write(26); // Ctrl+Z
      delay(3000);

      // Update LCD
      lcd.clear();
      lcd.setCursor(0, 0);
      lcd.print("Message Sent!");
      lcd.setCursor(0, 1);
      lcd.print("EID MUBARAK");

      delay(3000);

      // Return to idle
      lcd.clear();
      lcd.setCursor(0, 0);
      lcd.print("Press s to send");
      lcd.setCursor(0, 1);
      lcd.print("message");
    }
  }
}
