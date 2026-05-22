# Smart-Environmental-Monitoring-ESP32

## Overview
This project is a Smart Environmental Monitoring and Automation System developed using ESP32. The system monitors environmental parameters such as temperature, humidity, distance, and light intensity using multiple sensors and performs automated actions based on predefined conditions.

The project was developed and simulated using Wokwi, VS Code, and PlatformIO. PCB schematic and PCB layout were designed using EasyEDA.

---

## Features
- Real-time temperature and humidity monitoring using DHT22 sensor
- Distance measurement using HC-SR04 ultrasonic sensor
- Light intensity monitoring using LDR sensor
- OLED display for live sensor data visualization
- Automatic buzzer alert when temperature exceeds threshold value
- Automatic servo motor rotation based on distance detection
- PCB schematic and PCB layout design
- Gerber file generation for PCB fabrication

---

## Components Used
### Sensors
- DHT22 Temperature and Humidity Sensor
- HC-SR04 Ultrasonic Sensor
- LDR Sensor

### Actuators
- Servo Motor
- Buzzer

### Display
- OLED Display (SSD1306)

### Controller
- ESP32 Dev Board

---

## Software Used
- VS Code
- PlatformIO
- Wokwi Simulator
- EasyEDA

---

## Circuit Connections

| Component | ESP32 GPIO |
|------------|-------------|
| DHT22 Data Pin | GPIO4 |
| Ultrasonic TRIG | GPIO5 |
| Ultrasonic ECHO | GPIO18 |
| Servo Motor PWM | GPIO19 |
| OLED SDA | GPIO21 |
| OLED SCL | GPIO22 |
| Buzzer | GPIO23 |
| LDR Analog Output | GPIO34 |

---

## Working Principle

The ESP32 continuously reads:
- temperature
- humidity
- distance
- light intensity

from connected sensors.

The OLED display shows all sensor values in real-time.

### Automation Logic
- If temperature exceeds 35°C → buzzer activates
- If distance becomes less than 10 cm → servo motor rotates

---

## PCB Design
Custom PCB schematic and PCB layout were designed using EasyEDA. Gerber files were also generated for PCB fabrication.

---

## Simulation
The project was simulated using Wokwi simulator integrated with VS Code and PlatformIO.

---

## Project Output
The OLED display continuously shows:
- Temperature
- Humidity
- Distance
- LDR values

The system automatically performs alert and control operations based on sensor conditions.

---

## Demo Video
Project working demonstration video:

[Watch Demo Video](https://drive.google.com/file/d/1MMpQZB7-zusvFU_7vZeKDc339PER3ZEN/view?usp=drive_link)
                  (https://drive.google.com/file/d/1dWKfrj2RdrtBA00TPMTf4aGcW1r75yZe/view?usp=drive_link)

---
## Files Included
- Source Code
- Wokwi Simulation Files
- PCB Schematic
- PCB Layout
- 2D & 3D PCB Views
- Gerber Files
- Project Screenshots

---

## Author
Vaibhavi
