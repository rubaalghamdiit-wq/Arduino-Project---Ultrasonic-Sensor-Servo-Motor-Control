# Arduino-Project---Ultrasonic-Sensor-Servo-Motor-Control
## 🎥 Project Video

YouTube Demo:
https://youtu.be/WQm_YCrGNZs?si=cUulmlDy5LxXtowB


## 📌 Project Description

This project is designed to control a Servo Motor using an Arduino Uno and an HC-SR04 Ultrasonic Sensor.

The system detects the distance of objects using ultrasonic waves. When an object is detected at a distance of 10 cm or less, the Servo Motor rotates to 90 degrees and the LED turns ON.

When the object moves away and the distance becomes greater than 10 cm, the Servo Motor returns to its original position (0 degrees) and the LED turns OFF.


## ⚙️ Components Used

- Arduino Uno
- HC-SR04 Ultrasonic Sensor
- Servo Motor SG90
- LED
- 220Ω Resistor
- Jumper Wires


## 🔌 Circuit Connections

### Ultrasonic Sensor HC-SR04

| Sensor Pin | Arduino Pin |
|------------|-------------|
| VCC | 5V |
| GND | GND |
| TRIG | D9 |
| ECHO | D10 |


### Servo Motor

| Servo Wire | Arduino Pin |
|------------|-------------|
| Signal | D6 |
| VCC (Power) | 5V |
| GND | GND |


### LED

| LED Connection | Arduino Pin |
|----------------|-------------|
| Positive (+) through 220Ω resistor | D7 |
| Negative (-) | GND |


## 💻 Working Principle

1. The HC-SR04 ultrasonic sensor measures the distance of an object.
2. Arduino reads the distance value from the sensor.
3. If the distance is 10 cm or less:
   - Servo motor moves to 90°.
   - LED turns ON.
4. If the distance is greater than 10 cm:
   - Servo motor returns to 0°.
   - LED turns OFF.


## 🧪 Testing

The project was tested by changing the object distance in the simulation.

Results:
- Object near sensor → Servo rotates + LED ON.
- Object far from sensor → Servo returns + LED OFF.


## 🛠️ Software Used

- Arduino IDE
- Tinkercad Circuits


##Arduino Project - Ultrasonic Sensor & Servo Motor Control
