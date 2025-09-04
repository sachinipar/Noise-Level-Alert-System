# Noise Level Alert System 🚨

This Arduino project monitors sound levels in a room using a potentiometer 
(simulating a sound sensor) and displays values on an SSD1306 OLED display.  
If the noise level exceeds a set threshold, a buzzer and LED alert are triggered.  

---

## 🔧 Components Required
- Arduino UNO / Mega
- SSD1306 OLED Display (I2C)
- Potentiometer (or Sound Sensor)
- Buzzer
- LED
- Jumper Wires, Breadboard

---

## 📚 Libraries Used
- Adafruit SSD1306
- Adafruit GFX

---

## 🔌 Circuit Connections
| Component    | Arduino Pin |
|--------------|-------------|
| Potentiometer| A0          |
| Buzzer       | D3          |
| LED          | D4          |
| OLED (SDA)   | A4          |
| OLED (SCL)   | A5          |

---

## ⚡ How It Works
- Sound level is read via analog input.  
- Values are mapped to dB (30–90 dB).  
- OLED shows current sound level.  
- Alerts trigger when noise exceeds the threshold.  

---

## 📊 Status Levels
- **Normal (< 40 dB)** → Quiet  
- **Medium (40–60 dB)** → Acceptable  
- **Alert (> 60 dB)** → Buzzer & LED ON  

---

## 📸 Circuit diagram
<img width="760" height="674" alt="Circuit Diagram" src="https://github.com/user-attachments/assets/03b005c4-231d-4a9a-84df-433baa4f37d8" />

---
