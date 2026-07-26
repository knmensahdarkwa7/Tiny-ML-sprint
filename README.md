# nGOT Giants TinyML Mastery Sprint

Overview of my learning and hands-on projects for the nGOT Giants TinyML Mastery Sprint.

## What's Covered So Far

### 1. TinyML & Hardware Basics
* Core concepts of embedded machine learning on microcontrollers (≤ 520 KB SRAM).
* Hardware platforms: ESP32 / ESP32-CAM and Raspberry Pi Pico 2 (RP2350).
* GPIO pin layouts, 3.3V logic limits, and safety rules.

### 2. Setup & Interfacing
* Arduino IDE 2.x board packages and USB drivers setup.
* Edge Impulse CLI and MicroPython setup.
* Interfaced MPU6050 IMU over I2C to stream 50 Hz motion data to the Serial Plotter.

### 3. ML Concepts & Metrics
* 7-stage pipeline: Sense -> Window -> Preprocess (DSP) -> Train -> Quantize -> Deploy -> Infer.
* Key evaluation metrics: Inference latency, Flash usage, peak RAM, accuracy, precision, and recall.

## Project Structure

* docs/ - Hardware guides and notes
* firmware/ - Code for ESP32 and RP2350
* datasets/ - Telemetry and logged sensor data

## How to Run

1. Open desired sketch in Arduino IDE.
2. Select your board (ESP32 or Pico 2) and target port.
3. Wire your MPU6050 sensor (SDA/SCL lines).
4. Upload code and open Serial Plotter at 115200 baud.
