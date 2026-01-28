#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>
#include <DHT.h>

/* OLED configuration */
#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64
#define OLED_RESET -1
Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, OLED_RESET);

/* DHT configuration */
#define DHTPIN 2
#define DHTTYPE DHT22        // Change to DHT22 if using DHT22
DHT dht(DHTPIN, DHTTYPE);

void setup() {
  Serial.begin(9600);
  dht.begin();

  if (!display.begin(SSD1306_SWITCHCAPVCC, 0x3C)) {
    Serial.println("OLED not found");
    while (1);
  }

  display.clearDisplay();
  display.setTextColor(SSD1306_WHITE);
  display.setTextSize(1);

  display.setCursor(10, 20);
  display.println("Temp & Humidity");
  display.setCursor(25, 35);
  display.println("Monitoring...");
  display.display();
  delay(2000);
}

void loop() {
  float humidity = dht.readHumidity();
  float temperature = dht.readTemperature(); // Celsius

  if (isnan(humidity) || isnan(temperature)) {
    display.clearDisplay();
    display.setCursor(10, 30);
    display.println("Sensor Error!");
    display.display();
    return;
  }

  display.clearDisplay();

  display.setTextSize(2);
  display.setCursor(0, 0);
  display.print("Temp:");

  display.setCursor(0, 20);
  display.print(temperature);
  display.print(" C");

  display.setCursor(0, 45);
  display.setTextSize(1);
  display.print("Humidity: ");
  display.print(humidity);
  display.print(" %");

  display.display();
  delay(2000);
}
