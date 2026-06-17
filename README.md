# Flame Detection & Fire Extinguisher Robot

## Overview
This project is an Autonomous Fire Extinguishing Robot developed using Arduino UNO, Flame Sensors, and a Water Pump mechanism. The system is designed to scan the environment for fire, navigate towards the source, and automatically extinguish the flame in real time.

The project combines principles of robotics, embedded systems, sensor integration, and automated safety systems.

---

## Features
- Real-time flame and fire detection
- Autonomous navigation towards the fire source
- Automatic water pump activation for extinguishing fire
- Relay-controlled high-efficiency pumping system
- Practical safety and automation application

---

## Components Used
- Arduino UNO
- Flame Sensor Module
- L298N Motor Driver
- DC Gear Motors & Wheels
- Submersible Water Pump & Pipe
- 5V Relay Module
- Breadboard
- Li-ion Battery Pack
- Jumper Wires

---

## Working Principle
The flame sensor continuously scans the environment for infrared light wavelengths emitted by fire. When a flame is detected, it sends a digital/analog signal to the Arduino UNO. 

The Arduino processes this input to determine the fire's direction, controls the L298N motor driver to align the robot chassis, and simultaneously triggers the 5V relay module to activate the water pump, spraying water until the flame is safely extinguished.

---

## Pin Configuration

| Component | Arduino Pin |
|----------|-------------|
| Flame Sensor (D0) | A0|
| Motor Driver (IN1) | D5 |
| Motor Driver (IN2) | D6 |
| Motor Driver (IN3) | D9 |
| Motor Driver (IN4) | D10 |
| Relay Module (IN) | D7 |
| VCC | 5V |
| GND | GND |

> *Note: Pin configurations can be customized inside the Arduino code based on your actual hardware routing.*

---

## Applications
- Automated firefighting systems
- Industrial safety rovers
- Smart home hazard protection
- Hazardous environment exploration
- Educational robotics platforms

---

## Technologies Used
- Arduino IDE
- Embedded C/C++
- Infrared (IR) Sensing
- Relay & Pump Control
- Motor Driver Interfacing

---

## Future Improvements
- Multi-directional flame sensor array for 360° coverage
- IoT integration (Blynk/ESP8266) for remote mobile alerts
- Obstacle avoidance integration using ultrasonic sensors
- Thermal imaging camera integration for advanced targeting

---

## Project Image
![Flame Detection Robot](photoflamedetection.jpeg)

## Demo Video

https://github.com/user-attachments/assets/0d6f8e3f-a0ad-4d8a-abdd-cfc5ffbcb5ff

---
## Author
Sauhard Agnihotri
