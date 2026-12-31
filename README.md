# Smart Automated Toll Gate System

An automated barrier gate prototype built using an **Arduino Uno**, **HC-SR04 Ultrasonic Sensor**, and a **Servo Motor**.

## How It Works
1. The ultrasonic sensor continuously measures the distance of approaching vehicles.
2. When a vehicle comes within **50 cm**, the system triggers a status LED and rotates the servo motor to **90 degrees** to open the gate.
3. After **3 seconds**, the gate automatically closes back to **0 degrees**.

## Components Used (Simulated on Wokwi)
- Arduino Uno
- HC-SR04 Ultrasonic Distance Sensor
- Micro Servo Motor (SG90)
- Red LED & 220-ohm Resistor

## Circuit Diagram & Live Simulation
Click the image or the link below to run the live interactive simulation on Wokwi:

[![Circuit Diagram](circuit.png)](https://wokwi.com/projects/484891748887435265)

🔴 **[Click Here to Run Live Simulation on Wokwi](https://wokwi.com/projects/484891748887435265)**
