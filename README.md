# Ball and Beam Balancing System using PID Control

A real-time **Ball and Beam Balancing System** implemented using an **ESP32**, a **VL53L4CD Time-of-Flight (ToF) distance sensor**, and a **servo motor**. The project demonstrates the application of **PID control** to stabilize a ball at a desired position by continuously adjusting the beam angle based on sensor feedback.

## Features

* Real-time PID-based position control
* ESP32 microcontroller implementation
* VL53L4CD distance sensing
* Servo motor beam actuation
* Adjustable PID parameters for controller tuning

## Hardware

* ESP32 Development Board
* VL53L4CD ToF Distance Sensor
* Servo Motor
* Ball and Beam Assembly

## Software

* Arduino IDE
* ESP32 Arduino Core
* SparkFun VL53L1X Library

## How It Works

The distance sensor measures the ball's position, which is compared with a desired setpoint. A PID controller calculates the required correction, and the servo motor adjusts the beam angle to minimize the position error, maintaining the ball at the target location.
<img width="1023" height="576" alt="Process2" src="https://github.com/user-attachments/assets/28be01b2-d702-40a7-9214-4fc278f2c88a" />



