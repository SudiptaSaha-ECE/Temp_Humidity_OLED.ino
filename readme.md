# 🌡️ Arduino Temperature & Humidity Monitoring System (OLED Display)

A compact **embedded systems project** that measures **temperature and humidity** using a **DHT sensor** and displays real-time data on an **OLED screen** using an **Arduino Uno**.

---

## 📌 Project Overview

This project reads temperature and humidity values from a **DHT11 / DHT22 sensor** and displays them on a **0.96-inch I2C OLED display (SSD1306)**. It demonstrates sensor interfacing, I2C communication, and real-time data visualization using Arduino.

**Key Highlights:**
- Real-time temperature & humidity monitoring
- OLED-based graphical display
- Clean, modular Arduino code
- Beginner-friendly hardware setup

---

## 🧰 Hardware Requirements

| Component | Specification |
|---------|---------------|
| Microcontroller | Arduino Uno |
| Temperature Sensor | DHT11 / DHT22 |
| Display | 0.96" OLED (128×64, I2C, SSD1306) |
| Resistor | 10kΩ (for DHT data line, if required) |
| Breadboard & Jumper Wires | — |
| Power | USB / 5V |

---

## 🔌 Pin Connections

### DHT Sensor → Arduino Uno

| DHT Pin | Arduino Pin |
|--------|-------------|
| VCC | 5V |
| DATA | D2 |
| GND | GND |

### OLED Display (I2C) → Arduino Uno

| OLED Pin | Arduino Pin |
|---------|-------------|
| VCC | 5V |
| GND | GND |
| SDA | A4 |
| SCL | A5 |

---

## 🗂️ Project Structure

```text
Arduino-Temp-Humidity-OLED/
│
├── code/
│   └── temp_humidity_oled.ino   # Main Arduino sketch
│
├── images/
│   ├── circuit_diagram.png      # Circuit connection diagram
│   └── output_display.jpg       # OLED output image
│
├── docs/
│   └── project_report.pdf       # Optional project documentation
│
├── README.md                    # Project documentation
└── LICENSE                      # Open-source license (optional)
```

---

## 📚 Libraries Used

Install the following libraries using **Arduino Library Manager**:

- `Adafruit SSD1306`
- `Adafruit GFX Library`
- `DHT Sensor Library`
- `Adafruit Unified Sensor`

---

## ⚙️ How It Works

1. Arduino initializes the OLED display and DHT sensor
2. Sensor reads temperature (°C) and humidity (%)
3. Values are refreshed and displayed on the OLED screen
4. Data updates at regular intervals (configurable in code)

---

## 🚀 How to Run the Project

1. Clone the repository
   ```bash
   git clone https://github.com/your-username/Arduino-Temp-Humidity-OLED.git
   ```
2. Open the `.ino` file in Arduino IDE
3. Install required libraries
4. Select **Board: Arduino Uno** and correct **COM Port**
5. Upload the code
6. View real-time data on the OLED display

---

## 🧪 Sample Output

- Temperature: `28.5 °C`
- Humidity: `62 %`

Displayed clearly on a 128×64 OLED screen.

---

## 🎯 Applications

- Weather monitoring systems
- Smart home dashboards
- Industrial environment monitoring
- IoT sensor nodes
- Academic mini-projects

---

## 🔗 Useful References

- Arduino Uno Documentation
- Adafruit SSD1306 OLED Guide
- DHT Sensor Datasheet

---

## 👨‍💻 Author

**Sudipta Saha**  
Diploma in Electronics & Telecommunication Engineering  
[LinkedIn](https://www.linkedin.com/in/sudipta-saha-b06523362/)





