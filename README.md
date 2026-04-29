# **# EV Battery Health Monitoring \& Alert System**



#### 🚀 Overview



&#x20;         This project simulates an Electric Vehicle (EV) battery monitoring system using an ESP32 microcontroller. It monitors temperature and battery level in real time and triggers alerts when unsafe conditions are detected.



#### 🎯 Objective



&#x20;         To design a simple safety system that can detect abnormal battery conditions and provide early warnings in EV applications.



#### 🧰 Components Used



&#x20;        - ESP32 Microcontroller

&#x20;        - DHT Temperature Sensor

&#x20;        - Potentiometer (Battery level simulation)

&#x20;        - LED (Status indicator)

&#x20;        - Buzzer (Alert system)



#### ⚙️ Working Principle



&#x20;        - Reads temperature using DHT sensor

&#x20;        - Reads analog value from potentiometer to simulate battery level

&#x20;        - Converts analog value into battery percentage

&#x20;        - Continuously checks conditions:

&#x20;               - If battery < 20% OR temperature > 40°C → LED ON + Buzzer ON (Warning)

&#x20;               - Otherwise → System normal (LED OFF, Buzzer OFF)

&#x20;

#### 🔍 Features



&#x20;       - Real-time monitoring

&#x20;       - Threshold-based alert system

&#x20;       - Serial output for debugging (voltage, battery %, temperature)

&#x20;       - Simple and low-cost prototype



#### 🌐 Simulation



&#x20;          Developed using Wokwi simulator

&#x20;          [https://wokwi.com/projects/462556014419722241](https://wokwi.com/projects/462556014419722241)

&#x20;



#### 📁 Project Structure



&#x20;        - "ev\_monitor.ino" → Main program

&#x20;        - "diagram.json" → Circuit design

&#x20;        - "libraries.txt" → Required libraries

&#x20;        - "wokwi-project.txt" → Configuration



#### 🚧 Future Improvements



&#x20;       - Add real battery sensors (BMS integration)

&#x20;       - IoT-based remote monitoring

&#x20;       - Mobile alert system

&#x20;       - Display module for live data



#### 👨‍💻 Author



###### &#x20;     Subbulakshmi A

