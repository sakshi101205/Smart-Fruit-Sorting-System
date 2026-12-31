/*
Project Name:
ESP32 Based Automatic Fruit Sorting Conveyor System

Controller:
ESP32 Development Board

Sensors:
- TCS3200 Color Sensor
- IR Sensor

Actuator:
- Servo Motor

Display:
- 16x2 I2C LCD

Function:
Automatic fruit detection and color-based sorting using conveyor belt.

Author:
Your Name
*/

#include <ESP32Servo.h>
#include <Wire.h>
#include <LiquidCrystal_I2C.h>

// LCD Setup
LiquidCrystal_I2C lcd(0x27,16,2);

// Color Sensor Pins
#define S0 18
#define S1 19
#define S2 25
#define S3 26
#define sensorOut 23

// IR Sensor
#define IR_SENSOR 4

// Servo
#define SERVO_PIN 14

Servo sorter;

int redValue;
int greenValue;
int blueValue;

int fruitCount = 0;
bool detected = false;

void setup()
{
Serial.begin(115200);

// LCD start
lcd.begin(16,2);
lcd.backlight();

lcd.setCursor(0,0);
lcd.print("Fruit Sorting");
lcd.setCursor(0,1);
lcd.print("System Ready");

delay(2000);
lcd.clear();

// Color sensor setup
pinMode(S0, OUTPUT);
pinMode(S1, OUTPUT);
pinMode(S2, OUTPUT);
pinMode(S3, OUTPUT);
pinMode(sensorOut, INPUT);

digitalWrite(S0, HIGH);
digitalWrite(S1, LOW);

// IR sensor
pinMode(IR_SENSOR, INPUT);

// Servo setup
sorter.attach(SERVO_PIN);
sorter.write(90);
}

// Function to read color
int readColor(int s2,int s3)
{
digitalWrite(S2,s2);
digitalWrite(S3,s3);

delay(30);

return pulseIn(sensorOut,LOW,100000);
}

void loop()
{

int irValue = digitalRead(IR_SENSOR);

if(irValue == LOW && detected == false)
{
detected = true;
fruitCount++;

lcd.clear();
lcd.setCursor(0,0);
lcd.print("Fruit Detected");
lcd.setCursor(0,1);
lcd.print("Count:");
lcd.print(fruitCount);

Serial.println("Fruit Detected");

delay(500);

// Read color
redValue = readColor(LOW,LOW);
greenValue = readColor(HIGH,HIGH);
blueValue = readColor(LOW,HIGH);

Serial.print("R:");
Serial.print(redValue);
Serial.print(" G:");
Serial.print(greenValue);
Serial.print(" B:");
Serial.println(blueValue);

// Sorting logic
if(redValue < greenValue && redValue < blueValue)
{
lcd.clear();
lcd.setCursor(0,0);
lcd.print("RED FRUIT");
lcd.setCursor(0,1);
lcd.print("BIN 1");

Serial.println("RED -> BIN1");

sorter.write(150);
}

else if(greenValue < redValue && greenValue < blueValue)
{
lcd.clear();
lcd.setCursor(0,0);
lcd.print("GREEN FRUIT");
lcd.setCursor(0,1);
lcd.print("BIN 2");

Serial.println("GREEN -> BIN2");

sorter.write(90);
}

else
{
lcd.clear();
lcd.setCursor(0,0);
lcd.print("OTHER FRUIT");
lcd.setCursor(0,1);
lcd.print("BIN 3");

Serial.println("OTHER -> BIN3");

sorter.write(30);
}

delay(2000);

sorter.write(90);

delay(1000);
}

// Reset sensor
if(irValue == HIGH)
{
detected = false;
}

}
