#include <LiquidCrystal.h>

// LCD pin connections
LiquidCrystal lcd(12, 11, 5, 4, 3, 2);

int sensor = A0;
int buzzer = 8;
int value = 0;
int threshold = 400;

void setup()
{
    pinMode(buzzer, OUTPUT);
    Serial.begin(9600);

    lcd.begin(16, 2);

    lcd.setCursor(0, 0);
    lcd.print("WELCOME TO");

    lcd.setCursor(0, 1);
    lcd.print("ALCOSAFE");

    delay(2000);
    lcd.clear();
}

void loop()
{
    value = analogRead(sensor);

    Serial.print("Alcohol Level: ");
    Serial.println(value);

    lcd.setCursor(0, 0);
    lcd.print("Level: ");
    lcd.print(value);
    lcd.print("      ");

    if (value > threshold)
    {
        lcd.setCursor(0, 1);
        lcd.print("ALCOHOL DETECTED");

        digitalWrite(buzzer, HIGH);
    }
    else
    {
        lcd.setCursor(0, 1);
        lcd.print("NO ALCOHOL      ");

        digitalWrite(buzzer, LOW);
    }

    delay(500);
}
