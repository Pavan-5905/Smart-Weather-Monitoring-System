# 🌦️ Smart Weather Monitoring System (Offline)

## 📌 Project Overview

The **Smart Weather Monitoring System** is an **offline, low-cost embedded solution** designed for **rural farmers** to monitor real-time weather conditions without internet connectivity. The system uses an **Arduino ESP8266 NodeMCU** as a standalone controller and displays environmental data directly on an LCD screen.

This project helps farmers make informed decisions related to **irrigation, crop protection, and weather preparedness**.

---

## 🎯 Objectives

* Monitor **temperature, humidity, rainfall, and light intensity**
* Operate **without internet dependency**
* Provide **real-time local display**
* Ensure **affordability and ease of use**
* Support **rural agricultural needs**

---

## 🧰 Technologies Used

### Hardware

* Arduino ESP8266 NodeMCU (CP2102)
* DHT11 Temperature & Humidity Sensor
* Rain Drop Detection Sensor
* LDR Light Sensor
* 16×2 LCD Display (LCD1602) with I2C Interface
* Solderless Breadboard
* Jumper Wires
* USB Power Supply / Power Bank

### Software

* Arduino IDE
* Embedded C (Arduino Programming)
* DHT Sensor Library
* LiquidCrystal_I2C Library
* ESP8266 Board Package

---

## 🏗️ System Architecture

1. Sensors collect environmental data
2. ESP8266 processes sensor readings
3. Data is refreshed every few seconds
4. Output is displayed on a local LCD screen
5. System runs fully offline

---

## 🔄 Step-by-Step Project Development Process

### Step 1: Component Selection

* Selected ESP8266 for affordability and processing capability
* Chose DHT11, Rain Sensor, and LDR for essential weather parameters
* Used LCD display for direct user interaction

---

### Step 2: Hardware Setup

* Mounted all components on a solderless breadboard
* Connected:

  * DHT11 → Digital Pin (D4)
  * Rain Sensor → Digital Pin (D5)
  * LDR → Analog Pin (A0)
  * LCD → I2C Pins (SDA, SCL)
* Powered ESP8266 via USB

---

### Step 3: Software Configuration

* Installed Arduino IDE
* Added ESP8266 Board Manager
* Installed required libraries:

  * `DHT.h`
  * `LiquidCrystal_I2C.h`
* Configured I2C address for LCD

---

### Step 4: Sensor Data Acquisition

* Programmed ESP8266 to:

  * Read temperature & humidity from DHT11
  * Detect rainfall digitally
  * Read analog light intensity values
* Added error handling for sensor failures

---

### Step 5: Data Processing

* Converted raw sensor values into readable units
* Mapped LDR values to percentage
* Processed rainfall status as **Yes / No**

---

### Step 6: LCD Display Implementation

* Displayed:

  * Temperature and Humidity on first row
  * Rain status and Light intensity on second row
* Updated display every 2 seconds
* Added startup and error messages

---

### Step 7: Testing & Validation

* Tested under:

  * Different temperature conditions
  * Simulated rainfall
  * Varying light levels
* Compared readings with reference devices
* Verified system stability and accuracy

---

## 🧪 Sample Output

```
T: 28°C  H: 65%
Rain: No  L: 72%
```

---

## ✅ Key Features

* Fully **offline operation**
* **Real-time environmental monitoring**
* **Low-cost & portable**
* Simple and **farmer-friendly interface**
* Expandable and modular design

---

## 📈 Applications

* Rural farming
* Precision agriculture
* Weather awareness systems
* Educational embedded systems
* IoT fundamentals (offline mode)

---

## 🚀 Future Enhancements

* Solar power integration
* Weatherproof casing
* Data logging using SD card
* Soil moisture sensor integration
* Alert system using buzzer or LEDs

---

## 👤 Contributors

* **Pavan Kumar Ketha**
* **Koushik Kudirlla**

---

## ⭐ How to Use

1. Clone the repository
2. Open the code in Arduino IDE
3. Upload to ESP8266
4. Power the system
5. View live weather data on LCD