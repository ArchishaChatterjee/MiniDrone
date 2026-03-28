# MiniDrone
Description : A quadcopter based on ESP32 with flight controller and a hand-solderable KiCad PCB, integrated power delivery network (boost + LDO), IMU and barometer sensors, and real-time PID control for stable flight. Includes motor driver interfacing, battery monitoring, and optimized PCB layout for low-noise operation.

## Custom ESP32-Based Quadcopter Flight Controller

This project is a fully custom-designed quadcopter flight controller built from the ground up — combining **embedded systems, PCB design, and control theory** into a single integrated system.

The goal is to design a **compact, modular, and hand-assemblable drone control board**, capable of stable flight using real-time sensor fusion and PID control.

---

## Features

## Firmware

Developed in the **Arduino framework (ESP32)**.

### Features:
- High-speed **SPI communication** with IMU  
- Real-time **sensor data acquisition**  
- Digital filtering (noise reduction)  
- **PID control loop** for stabilization:
  - Roll  
  - Pitch  
  - Yaw  

* **Custom Power Delivery Network (PDN)**

  * 1S LiPo input (3.2V–4.2V)
  * Boost converter (MT3608) for regulated 5V rail
  * LDO (AMS1117) for clean 3.3V logic supply
  * Bulk decoupling for motor noise suppression

* **ESP32-Based Flight Controller**

  *   High-performance dual-core MCU
  *   WiFi/Bluetooth capability for telemetry & control
  *   Real-time processing of sensor data

* **Sensor Integration**

  * IMU (gyroscope + accelerometer) for orientation
  * Altitude sensing (barometer)
  * Battery voltage monitoring via ADC

* **Motor Control System**

  * 4x PWM outputs for motor drivers
  * Symmetrical quadcopter layout
  * Optimized signal routing for noise immunity

## Control System

The drone uses a **closed-loop PID controller**:

- Input: IMU + altitude data  
- Processing: Error calculation + PID  
- Output: Motor PWM adjustments  

This enables:
- Stable hover  
- Orientation correction  
- Smooth response to disturbances  
---

##  PCB Design Highlights

* Designed in **KiCad** with hierarchical schematics
* Fully modular architecture (PDN, motor drivers, MCU)
* Hand-solderable components only (≥0805, no QFN/BGA)
* Optimized layout:

  * Tight switching loops for boost converter
  * Wide traces for high-current motor paths
  * Ground plane for low-noise operation

---

##  Tech Stack

- **Hardware Design:** KiCad  
- **Microcontroller:** ESP32  
- **Firmware:** Arduino (C/C++)  
- **Telemetry:** Python  
- **Control Theory:** PID

---

## Project Goals

- Build a **fully open, customizable flight controller**
- Understand **power integrity and EMI in mixed-signal PCBs**
- Implement **real-time embedded control systems**
- Achieve stable indoor flight on a custom platform

---

##  Status

> In active development — PCB layout, routing optimization, and firmware tuning ongoing.

---

##  Future Improvements

* Sensor fusion (Kalman filter / complementary filter)
* Wireless telemetry dashboard
* Advanced flight modes (altitude hold, auto-level)
* PCB revision with further EMI optimization

---

##  Preview

*(Yet to be added)*

---
