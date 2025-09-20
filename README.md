# Home Automation System  
*A project for the IT1040 - Fundamentals of Computing course at the Sri Lanka Institute of Information Technology (SLIIT).*  
*(Year 1, Semester 1 - 2024)*  

---

## 📑 Table of Contents
- [Project Overview](#project-overview)  
- [Key Features](#key-features)  
- [How It Works](#how-it-works)  
- [Components Used](#components-used)  
- [Circuit & Setup](#circuit--setup)  
- [Team Members](#team-members)  

---

## 📘 Project Overview
This system is designed to automate common household controls to save time and improve convenience.  
It automatically manages **lighting** and **fans** based on environmental conditions, and also allows manual remote control via a smartphone.  

---

## ⚡ Key Features
- **Automatic Lighting**:  
  An **LDR sensor** detects ambient light levels and activates the lights during the night.  

- **Automatic Fan Control**:  
  A **DHT11 sensor** monitors the room’s temperature and humidity, switching on fans when it gets too hot.  

- **Remote Control**:  
  A smartphone application connects to the system via an **HC-05 Bluetooth module**, allowing manual override of the lights and fans.  

---

## 🔧 How It Works
1. The **LDR** and **DHT11** sensors continuously gather environmental data (light and temperature).  
2. This data is processed by the **Arduino Uno microcontroller**.  
3. Based on predefined thresholds, the Arduino sends signals to the **Relay Modules**.  
4. The relays control the appliances:  
   - **LEDs** represent lights.  
   - **Toy Motor** represents a fan.  
5. The **HC-05 Bluetooth module** enables wireless commands from a smartphone app, overriding the automatic system if needed.  

---

## 🛠️ Components Used

### Hardware
- **Microcontroller**: Arduino Uno  
- **Sensors**:  
  - LDR (Light Dependent Resistor)  
  - DHT11 Temperature & Humidity Sensor  
- **Modules**:  
  - Relay Modules  
  - HC-05 Bluetooth Module  
- **Outputs**:  
  - LEDs (light bulbs representation)  
  - Toy Motor (fan representation)  
- **Other**: Jumper Wires

### Software
- **IDE**: Arduino IDE  
- **Language**: C++  

---

## 🔌 Circuit & Setup
- The physical circuit is assembled on a breadboard.  
- Sensors and output components are connected to the Arduino Uno.  
- Relays act as switches between the Arduino and appliances.  

---

## 👥 Team Members (Group P4-19)

| IT Number   | Name                  |
|-------------|-----------------------|
| IT24102568  | Pinto N.K.S           |
| IT24100866  | Ihalakorala I.K.G.C.U |
| IT24102733  | Wimalarathna A.N      |
| IT24101734  | Dilsandi P.D.S        |
| IT24101981  | Nandanayaka H.P.N.M   |
| IT24101484  | Mayadunna S.W.S.P     |

---
