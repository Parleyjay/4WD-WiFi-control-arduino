# WiFi Controlled Robot Car (Arduino)

## Overview

This project is a WiFi Controlled Robot Car built with Arduino. The robot creates its own WiFi hotspot, allowing a phone or laptop to connect and control movement through a web browser.

## Features

* Creates its own WiFi network
* Browser-based control panel
* Forward movement
* Backward movement
* Stop function
* No mobile app required

## Components Used

* Arduino UNO R4 WiFi
* Motor Driver Module (L298N / similar)
* 2 DC Motors
* Robot Chassis
* Wheels
* Battery Pack
* Jumper Wires

## WiFi Details

* **WiFi Name:** RobotControl
* **Password:** 12345678

## How It Works

1. Arduino starts a WiFi access point.
2. Phone connects to the robot WiFi.
3. User opens browser and accesses the control page.
4. Buttons send commands to Arduino.
5. Robot moves based on selected command.

## Controls

* **FORWARD** → Move forward
* **BACKWARD** → Move backward
* **STOP** → Stop movement

## Motor Pin Connections

### Motor A

* ENA → Pin 10
* IN1 → Pin 9
* IN2 → Pin 8

### Motor B

* ENB → Pin 5
* IN3 → Pin 2
* IN4 → Pin 3

## Files

* `robot_wifi_control.ino` → Main Arduino code
* <img width="1280" height="960" alt="photo_2026-04-29_10-16-26" src="https://github.com/user-attachments/assets/fa9c6e7d-b6af-4658-b596-463e2999988f" />
* https://github.com/user-attachments/assets/6db50816-9e08-4633-8b64-d1972329afc4

## Future Improvements

* Left and Right turning controls
* Speed control slider
* Obstacle avoidance sensor
* Camera streaming
* Rechargeable battery system

## Author

Stanley Parley
