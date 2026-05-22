#include <Arduino.h>
#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>
#include <DHT.h>
#include <ESP32Servo.h>

#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64

Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, -1);

// Pins
#define DHT_PIN     4
#define DHT_TYPE    DHT22

#define TRIG_PIN    5
#define ECHO_PIN    18

#define SERVO_PIN   19
#define BUZZER_PIN  23
#define LDR_PIN     34

// Objects
DHT dht(DHT_PIN, DHT_TYPE);
Servo myServo;

// Variables
float temperature = 0;
float humidity = 0;
float distance = 0;

int ldrValue = 0;

void setup() {

  Serial.begin(115200);

  // DHT
  dht.begin();

  delay(2000);

  // Ultrasonic
  pinMode(TRIG_PIN, OUTPUT);
  pinMode(ECHO_PIN, INPUT);

  // Buzzer
  pinMode(BUZZER_PIN, OUTPUT);

  // Servo
  myServo.attach(SERVO_PIN);
  myServo.write(0);

  // OLED
  if(!display.begin(SSD1306_SWITCHCAPVCC, 0x3C)) {
    while(true);
  }

  display.clearDisplay();
  display.setTextColor(WHITE);
}

void loop() {

  // DHT22 Readings
  float temp = dht.readTemperature();
  float hum = dht.readHumidity();

  if (!isnan(temp) && !isnan(hum)) {
    temperature = temp;
    humidity = hum;
  }

  // LDR
  ldrValue = analogRead(LDR_PIN);

  // Ultrasonic
  digitalWrite(TRIG_PIN, LOW);
  delayMicroseconds(2);

  digitalWrite(TRIG_PIN, HIGH);
  delayMicroseconds(10);

  digitalWrite(TRIG_PIN, LOW);

  long duration = pulseIn(ECHO_PIN, HIGH);

  distance = duration * 0.034 / 2;

  // Buzzer
  if(temperature > 35) {
    tone(BUZZER_PIN, 1000);
  }
  else {
    noTone(BUZZER_PIN);
}

  // Servo
  if(distance < 10) {
    myServo.write(90);
  }
  else {
    myServo.write(0);
  }

  // OLED DISPLAY
  display.clearDisplay();

  display.setTextSize(1);

  display.setCursor(0,0);
  display.print("Temp: ");
  display.print(temperature);
  display.println(" C");

  display.setCursor(0,15);
  display.print("Humidity: ");
  display.print(humidity);
  display.println(" %");

  display.setCursor(0,30);
  display.print("Distance: ");
  display.print(distance);
  display.println(" cm");

  display.setCursor(0,45);
  display.print("LDR: ");
  display.println(ldrValue);

  display.display();

  delay(1000);
}