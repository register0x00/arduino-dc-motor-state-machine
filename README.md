# Arduino DC Motor State Machine Control

A lightweight **C++** firmware for **Arduino** implementing a finite state machine (FSM) to control a DC motor and status indicator using a single push-button.

## ⚙️ Operational Modes
Each button press cycles the controller through three distinct operational states:
1. **State 1 (Standby / Blinking Indicator):** Status LED blinks continuously, motor is stopped.
2. **State 2 (Pulsed Forward Drive):** Status LED is OFF; DC motor rotates forward in intermittent pulses (500 ms ON / 500 ms OFF).
3. **State 3 (Pulsed Reverse Drive):** Status LED is OFF; DC motor rotates backward in intermittent pulses (500 ms ON / 500 ms OFF).


## 🛠️ Hardware Components
To replicate and test this circuit, you will need:
* **Microcontroller:** Arduino (Uno / Nano / Mega)
* **Motor Driver:** L298N H-Bridge module (or equivalent dual-channel driver)
* **Actuator:** 1x DC Motor
* **Input:** 1x Tactile Push-Button
* **Output:** 1x LED (with a 220Ω current-limiting resistor)

## 🔌 Pinout Configuration
* **Button Pin:** `3`
* **Status LED Pin:** `4`
* **L298N IN1 / IN2 (Direction):** `8, 9`

## 🚀 How to Build & Run
1. Wire the button, LED, and L298N driver inputs to the Arduino pins specified above (ensure a common `GND` between the Arduino and the motor power supply).
2. Open the `robot.ino` sketch in **Arduino IDE** or **PlatformIO**.
3. Upload the firmware to your board and press the button to cycle through the operational states.

## ⚡ Power Architecture
* **Dual Power Supply:** The L298N motor driver is powered by a dedicated external power source (e.g., 7.4V–12V battery pack), isolated from the Arduino's 5V logic rail to prevent voltage drops and brownouts.
* **Common Ground:** The `GND` of the external power supply and the Arduino `GND` must be connected together for proper logic signal reference.

