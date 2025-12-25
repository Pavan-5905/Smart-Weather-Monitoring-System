#include <Wire.h>
#include <LiquidCrystal_I2C.h>
#include <DHT.h>
#define DHTPIN D4
#define DHTTYPE DHT11
#define RAIN_PIN D5
#define LDR_PIN A0
DHT dht(DHTPIN, DHTTYPE);
LiquidCrystal_I2C lcd(0x27, 16, 2);
void setup() {
	Serial.begin(115200);
	dht.begin();
	lcd.begin();
	lcd.backlight();
	Smart Weather Monitoring System
	15
	pinMode(RAIN_PIN, INPUT);
	lcd.setCursor(0, 0);
	lcd.print("Weather System");
	lcd.setCursor(0, 1);
	lcd.print("Initializing...");
	delay(3000);
	lcd.clear();
}
void loop() {
	float temp = dht.readTemperature();
	float hum = dht.readHumidity();
	int rain = digitalRead(RAIN_PIN);
	int ldr = analogRead(LDR_PIN);
	if (isnan(temp) || isnan(hum)) {
		Serial.println("Failed to read from DHT sensor!");
		lcd.setCursor(0, 0);
		lcd.print("DHT Error!");
		delay(2000);
		return;
	}
	lcd.clear();
	lcd.setCursor(0, 0);
	lcd.print("T:");
	lcd.print(temp);
	lcd.print("C H:");
	lcd.print(hum);
	lcd.print("%");
	lcd.setCursor(0, 1);
	lcd.print("Rain:");
	lcd.print(rain == HIGH ? "No" : "Yes");
	lcd.print(" L:");
	lcd.print(ldr);
	delay(2000);
}