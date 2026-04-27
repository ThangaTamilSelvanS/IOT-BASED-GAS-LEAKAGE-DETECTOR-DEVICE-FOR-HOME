#include <Wire.h>
#include <SimpleDHT.h>
#include <LiquidCrystal_I2C.h>
LiquidCrystal_I2C lcd(0x27,16,2 );
int i=0;
int j=0;
int k=0;
int k1=0;
void setup()
{
    pinMode(2,OUTPUT);
    pinMode(3,OUTPUT);pinMode(4,OUTPUT);
    Serial.begin(9600);
    digitalWrite(2,HIGH);
    digitalWrite(3,LOW); digitalWrite(4,LOW);
    lcd.init();
    lcd.init();
    lcd.backlight();
    lcd.setCursor(0,0);
    lcd.print("SMART LPG GAS ");
    lcd.setCursor(0, 1) ;
    lcd.print("Monitoring");
    delay(500);
}
void loop()
{
    k=analogRead(A0);
    lcd.setCursor(0,0);
    lcd.print("LPG:");
    lcd.print(k);
    lcd.print(" ");
    lcd.setCursor(0,1);
    lcd.print(" ");
    delay(1000);
    if(k>=800)
    {
        digitalWrite(2,LOW);
        digitalWrite(3,HIGH);
        digitalWrite(4,HIGH);
        lcd.setCursor(0,0);
        lcd.print("LPG detect ");
        lcd.setCursor(0,1); lcd.print("********** ");
        delay(1000);
        Serial.println("AT+CMGF=1");
        delay(500);
        Serial.println("AT+CMGS=\"+916383143639\"\r");
        delay(1000);
        Serial.print("LPG GAS leakage detected level is "); Serial.println(k);
        delay(500);
        Serial.println((char)26);// ASCII code of CTRL+Z
        delay(1000);
        delay(5000);
        Serial.println("AT+CMGF=1");
        delay(500);
        Serial.println("AT+CMGS=\"+918682062574\"\r");
        delay(1000);
        Serial.print("LPG GAS leakage detected level is "); Serial.println(k);
        delay(500);
        Serial.println((char)26);// ASCII code of CTRL+Z
        delay(1000);
        delay(5000);
    }
    delay(100);
    setup();
}