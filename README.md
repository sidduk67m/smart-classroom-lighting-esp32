# AI-Assisted Smart Classroom Lighting System

An IoT-driven, energy-efficient automated lighting system built with ESP32 microcontrollers, ambient light sensors (LDR), and motion sensors (PIR). The system dynamically adjusts classroom lighting based on real-time ambient lux levels and human occupancy while offering remote cloud monitoring via the Blynk IoT platform.

## 📌 Features

- **Occupancy & Light Sensing:** Automatically triggers lights on/off using PIR motion detection and LDR intensity thresholds.
- **BJT Switching Circuits:** Hardware switching interface designed for driving lighting loads safely and efficiently.
- **Real-Time Sensor Calibration:** Dynamic baseline adjustment for varying daylight conditions.
- **Blynk IoT Integration:** Remote monitoring dashboard and optional cloud control via Blynk IoT.
- **Energy Optimization:** Minimizes power consumption by cutting off lighting during unoccupied periods.

## 🛠️ Tech Stack & Hardware Components

* **Microcontroller:** ESP32 (Wi-Fi + Bluetooth MCU)
* **Programming Language:** Embedded C / C++
* **IDE:** Arduino IDE
* **Sensors:** LDR (Light Dependent Resistor), PIR (Passive Infrared) Sensor
* **Circuitry:** BJTs (Bipolar Junction Transistors), Resistors, Relays
* **Cloud / IoT Platform:** Blynk IoT Cloud

## ⚙️ Circuit Configuration

1. **PIR Motion Sensor:** Digital Output connected to ESP32 `GPIO 13`.
2. **LDR Sensor Module:** Analog Signal connected to ESP32 ADC pin `VP (GPIO 36)`.
3. **BJT / Switching Circuit:** Base output driven by ESP32 `GPIO 12` to switch lighting loads via relay.

## 📜 License

Distributed under the MIT License. See `LICENSE` for details.
