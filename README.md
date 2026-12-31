# ESP32-Fruit-Sorting-Conveyor-System
ESP32 based automatic fruit sorting conveyor system using TCS3200 color sensor, IR sensor, servo motor and LCD display for real-time fruit detection and color-based sorting.


# ESP32 Based Automatic Fruit Sorting Conveyor System


## Project Overview

This project is an automated fruit sorting system developed using ESP32.
The system detects fruits moving on a conveyor belt, identifies their color
using a TCS3200 color sensor, and sorts them automatically using a servo motor.


## Objective

- Automate fruit sorting process
- Detect fruits using IR sensor
- Identify fruit color using TCS3200 sensor
- Control sorting mechanism using servo motor
- Display information on LCD


## Components Used

- ESP32 Development Board
- TCS3200 Color Sensor
- IR Sensor
- Servo Motor
- 16x2 I2C LCD Display
- Conveyor Belt
- Breadboard
- Jumper Wires
- USB Cable
- 5V Power Supply


## Working Principle

1. Fruit moves through conveyor belt.
2. IR sensor detects fruit presence.
3. ESP32 receives sensor input.
4. TCS3200 measures RGB values.
5. ESP32 processes color information.
6. Servo motor rotates according to detected color.
7. Fruit gets sorted into respective bins.
8. LCD displays sorting status.


## Hardware Connections

### TCS3200 Color Sensor

| Sensor Pin | ESP32 |
|---|---|
| S0 | GPIO18 |
| S1 | GPIO19 |
| S2 | GPIO25 |
| S3 | GPIO26 |
| OUT | GPIO23 |


### IR Sensor

| Sensor | ESP32 |
|---|---|
| Output | GPIO4 |


### Servo Motor

| Servo | ESP32 |
|---|---|
| Signal | GPIO14 |


## Software Used

- Arduino IDE
- Embedded C / Arduino C++
- ESP32 Board Package


## Features

- Automatic fruit detection
- Color-based sorting
- Conveyor belt integration
- LCD monitoring
- Servo controlled mechanism


## Project Images

![Hardware Setup](<img width="827" height="631" alt="Hardware_Setup jpg" src="https://github.com/user-attachments/assets/4cdfc6b9-83f4-4c1d-946f-e462cf440ae2" />



## Future Scope

- AI based fruit classification
- Camera based detection
- IoT monitoring
- Cloud data logging


## Author

Your Name

Electronics and Telecommunication Engineering
