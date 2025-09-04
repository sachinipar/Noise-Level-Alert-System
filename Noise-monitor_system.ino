#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64
#define OLED_RESET -1
Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, OLED_RESET);

#define POT_PIN A0      // Potentiometer simulating sound sensor
#define BUZZER_PIN 3    // Buzzer for alert
#define LED_PIN 4       // LED for visual alert

void setup() {
  pinMode(POT_PIN, INPUT);
  pinMode(BUZZER_PIN, OUTPUT);
  pinMode(LED_PIN, OUTPUT);

  if (!display.begin(SSD1306_SWITCHCAPVCC, 0x3C)) {  // Default I2C address
    while (true);  // Stop if display fails
  }
  
  display.clearDisplay();
  display.setTextSize(1);
  display.setTextColor(WHITE);
  display.setCursor(20, 10);
  display.print("Silent Room");
  display.setCursor(20, 30);
  display.print("Monitoring");
  display.display();
  delay(2000);
}

void loop() {
  int analogValue = analogRead(POT_PIN);   // Read potentiometer value
  int dB = map(analogValue, 0, 1023, 30, 90);  // Map value to 30-90 dB range

  display.clearDisplay();
  display.setTextSize(1);
  display.setTextColor(WHITE);

  display.setCursor(10, 10);
  display.print("Sound Level:");
  
  display.setCursor(60, 30);
  display.setTextSize(2);
  display.print(dB);
  display.print(" dB");

  if (dB < 40) {
    digitalWrite(BUZZER_PIN, LOW);
    digitalWrite(LED_PIN, LOW);
    display.setTextSize(1);
    display.setCursor(20, 50);
    display.print("STATUS: Normal");
  } 
  else if (dB >= 40 && dB <= 60) {
    digitalWrite(BUZZER_PIN, LOW);
    digitalWrite(LED_PIN, LOW);
    display.setTextSize(1);
    display.setCursor(20, 50);
    display.print("STATUS: Medium");
  } 
  else {
    digitalWrite(BUZZER_PIN, HIGH);
    digitalWrite(LED_PIN, HIGH);
    display.setTextSize(1);
    display.setCursor(10, 50);
    display.print("ALERT: Noise!!!");
  }

  display.display();
  delay(500);
}
