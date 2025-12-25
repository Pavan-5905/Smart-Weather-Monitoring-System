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
	pinMode(RAIN_PIN, INPUT);
	lcd.setCursor(0, 0);
	lcd.print("Weather Monitor");
	lcd.setCursor(0, 1);
	lcd.print("Starting...");
	delay(3000);
	lcd.clear();
}
void loop() {
	Smart Weather Monitoring System
	17
	float temp = dht.readTemperature();
	float hum = dht.readHumidity();
	int rain = digitalRead(RAIN_PIN);
	int ldr = analogRead(LDR_PIN);
	if (isnan(temp) || isnan(hum)) {
		lcd.setCursor(0, 0);
		lcd.print("DHT Error!");
		lcd.setCursor(0, 1);
		lcd.print("Check Sensor!");
		Serial.println("Failed to read from DHT sensor!");
		delay(2000);
		return;
	}
	lcd.setCursor(0, 0);
	lcd.print("T:");
	lcd.print(temp);
	lcd.print("C H:");
	lcd.print(hum);
	lcd.print("% ");
	lcd.setCursor(0, 1);
	lcd.print("R:");
	lcd.print(rain == HIGH ? "No " : "Yes");
	lcd.print(" L:");
	lcd.print(map(ldr, 0, 1023, 0, 100));
	lcd.print("% ");
	Serial.print("Temperature: ");
	Serial.print(temp);
	Serial.print("C, Humidity: ");
	Serial.print(hum);
	Serial.print("%, Rain: ");
	Serial.print(rain == HIGH ? "No" : "Yes");
	Serial.print(", Light: ");
	Serial.print(map(ldr, 0, 1023, 0, 100));
	Serial.println("%");
	delay(2000);
}