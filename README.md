# Arduino Potentiometer LED Control (TinkerCAD)

A simple virtual Arduino project demonstrating LED brightness control using a potentiometer in **TinkerCAD**.  
The potentiometer's analog value (0–1023) is read and mapped to a PWM range (0–255) to smoothly adjust the LED brightness.

---

## Components Used
- **Arduino Uno**
- **1 × LED**
- **1 × 220Ω Resistor**
- **1 × Potentiometer (10kΩ)**
- **Breadboard & Jumper Wires**

---

## Folder Structure

Arduino-Potentiometer-LED/
├── src/ → Arduino code (.ino)
├── images/ → Circuit screenshots (TINKERCAD)
├── video/ → Circuit simulation (TINKERCAD)
└── README.md

---

## How It Works
1. The potentiometer’s middle pin sends an analog voltage to Arduino’s **A0** pin.  
2. The Arduino reads this value, scales it down from **0–1023** to **0–255**.  
3. This scaled value is sent as a **PWM signal** to the LED on pin **12**.  
4. Rotating the potentiometer changes the LED’s brightness in real time.

---

## License
This project is licensed under the **MIT License** – free to use and modify.  
See the [LICENSE](LICENSE) file for details.

---

## Author
**Catherine Bugarin**