# Automatic Plant Watering System — Project Report

**Author:** Dhruv Thakur
**Institution:** Birla Vishvakarma Mahavidyalaya (BVM)
**Subject:** Sensors and Transducers Laboratory

---

## Abstract

The Automatic Plant Watering System is an Arduino-based embedded system that monitors soil moisture levels and automatically activates a water pump when the soil becomes too dry. Using a soil moisture sensor connected to an Arduino Uno, the system reads analog values from the soil and triggers a relay-controlled DC motor to deliver water as needed. This eliminates the need for manual watering and ensures plants receive the right amount of water consistently.

---

## Introduction

Over- or under-watering is one of the most common causes of plant death. Manual watering is unreliable — people forget, travel, or misjudge moisture levels. An automated system that reads soil conditions and responds accordingly solves this problem efficiently.

This project uses simple, low-cost components available to any hobbyist or student to build a functional automatic irrigation system. The design can be extended to greenhouses, farms, or smart home setups.

---

## Objectives

- Detect soil moisture levels using an analog sensor.
- Automatically activate a water pump when soil is dry.
- Provide a visual indicator (LED) when the pump is running.
- Log moisture readings to the Serial Monitor in real time.

---

## Components

| Reference | Component           | Quantity |
|----------|---------------------|----------|
| U1       | Arduino Uno R3      | 1        |
| SEN1     | Soil Moisture Sensor| 1        |
| M1       | DC Motor (Pump)     | 1        |
| K1       | Relay SPDT          | 1        |
| D1       | Red LED             | 1        |
| R1       | 330 Ω Resistor      | 1        |
| P1       | 5V Power Supply     | 1        |
| BAT1     | Coin Cell 3V        | 1        |

---

## Component Descriptions

### 1. Soil Moisture Sensor
Measures the volumetric water content of soil by reading electrical resistance between two probes. Dry soil has high resistance → higher analog output value. Wet soil has low resistance → lower analog output value. Connected to Arduino's analog pin A0; readings range from 0 to 1023.

### 2. Arduino Uno R3
The microcontroller that reads the sensor value, evaluates it against the threshold, and controls the relay and LED accordingly. Runs the decision logic in a continuous loop.

### 3. Relay SPDT
An electrically operated switch that allows the low-power Arduino (5V) to control a higher-power device like a DC motor/pump. When the relay coil receives a HIGH signal, it closes the circuit powering the motor.

### 4. DC Motor
Acts as the water pump. Connected through the relay output terminals and powered by an external supply. Activated when the relay closes.

### 5. Red LED + 330Ω Resistor
Provides a visual status indicator — lights up when the pump is running. The resistor limits current to protect the LED.

---

## Working Principle

1. The soil moisture sensor continuously reads the soil's analog value via **pin A0**.
2. The Arduino evaluates the reading against a **threshold of 100**.
3. If the value is **below 100** (dry soil):
   - Pin 7 → HIGH → Relay closes → **DC motor (pump) turns ON**
   - Pin 8 → HIGH → **LED turns ON**
4. If the value is **100 or above** (moist soil):
   - Pin 7 → LOW → Relay opens → **pump turns OFF**
   - Pin 8 → LOW → **LED turns OFF**
5. Readings are printed to the **Serial Monitor** at 9600 baud for debugging.

---

## Circuit Connections

### Soil Moisture Sensor → Arduino
- VCC → 5V
- GND → GND
- AO  → A0

### Relay → Arduino
- IN  → Pin 7
- VCC → 5V
- GND → GND

### LED Indicator
- Anode → 330Ω resistor → Pin 8
- Cathode → GND

### DC Motor
- Connected to Relay output terminals (NO and COM)

---

## Simulation

The project is simulated on **Tinkercad**:
🔗 https://www.tinkercad.com/things/6tUNA5HXnuT-mighty-maimu

The simulation allows testing the moisture threshold, observing Serial Monitor output, and verifying relay and LED behavior without physical hardware.

---

## Applications

- Home plant care automation
- Greenhouse irrigation control
- Small farm precision watering
- IoT and embedded systems education
- Smart garden systems

---

## Advantages

- Fully automated — no manual intervention required
- Low cost and easy to assemble
- Real-time monitoring via Serial Monitor
- Easily customizable threshold for different plants/soils
- Works as a standalone system without internet connectivity

---

## Limitations

- Moisture threshold (100) requires manual calibration per sensor
- Single-zone — one sensor and pump per Arduino
- No scheduling — waters whenever dry, regardless of time of day
- DC motor may require external power for higher flow-rate pumps
- Sensor probes can corrode over time in wet soil

---

## Future Scope

- Add **RTC module** for time-based scheduled watering
- Use **ESP8266/ESP32** for Wi-Fi connectivity and mobile alerts
- Add **water level sensor** to detect empty reservoir
- Support **multiple sensors and relay channels** for multi-zone irrigation
- Integrate **DHT11/DHT22** for temperature and humidity-aware decisions
- Develop a **mobile dashboard** for remote monitoring and control
- Add **solar panel** for off-grid operation

---

## Conclusion

The Automatic Plant Watering System demonstrates how a simple combination of a soil moisture sensor, relay, and Arduino can fully automate plant care. The project is cost-effective, reliable, and easy to build, making it ideal for students, hobbyists, and small-scale agricultural use. With the proposed future enhancements, it can evolve into a full-featured smart irrigation system.

---

## References

1. [Arduino Documentation](https://www.arduino.cc/)
2. [Soil Moisture Sensor Guide – Last Minute Engineers](https://lastminuteengineers.com/soil-moisture-sensor-arduino-tutorial/)
3. [Relay Module with Arduino](https://lastminuteengineers.com/relay-module-arduino-tutorial/)
4. [Tinkercad Simulation Platform](https://www.tinkercad.com/)
