# Room Comfort Station

An Arduino and Node-RED based room comfort monitoring system.

## 1. Project Overview

Room Comfort Station is a smart monitoring system designed to monitor indoor environmental conditions and provide information about room comfort.

The system uses an Arduino UNO and three different sensors to collect environmental data: temperature, humidity, light intensity, and window status.

Node-RED processes the collected data and displays it through an interactive dashboard. Users can monitor room conditions, adjust environmental thresholds, and view real-time statistics.

The main goal is to create a simple and user-friendly solution for monitoring indoor environmental conditions.

## 2. Project Level

**Target level: Tier 2**

The project includes the following features:

- Three different input components.
- Two-way communication between Arduino and Node-RED.
- Adjustable temperature and humidity thresholds.
- Real-time statistics and historical data.
- Multiple dashboard tabs.
- Custom HTML and CSS dashboard design.
- RGB LED feedback based on room conditions.

## 3. Hardware Components

| Component | Purpose |
|---|---|
| Arduino UNO | Main microcontroller |
| DHT11 Sensor | Measures temperature and humidity |
| Photoresistor | Measures light intensity |
| Tilt Switch | Detects window position |
| RGB LED | Provides visual feedback about room conditions |
| Breadboard | Connects electronic components |
| Jumper Wires | Connects components |

## 4. Main Features

- Real-time temperature monitoring.
- Real-time humidity monitoring.
- Light intensity monitoring.
- Window position detection.
- RGB LED indicating room conditions.
- Interactive Node-RED dashboard.
- Adjustable temperature and humidity thresholds.
- Two-way communication between Arduino and Node-RED.
- Historical temperature chart.
- Real-time statistics.

## 5. Real-Time Statistics

The Statistics dashboard provides information about room conditions, including:

- Average temperature.
- Maximum temperature.
- Temperature trend.
- Number of threshold events.
- Reset Statistics functionality.

These statistics help users understand changes in indoor environmental conditions over time.

## 6. Software and Tools

The project uses the following software:

- **Arduino IDE** – programming the Arduino UNO.
- **Node-RED** – processing sensor data and controlling the system.
- **Node-RED Dashboard** – displaying information and interactive controls.
- **GitHub** – version control and project documentation.

## 7. Project Structure

```text
Room-Comfort-Station/
│
├── arduino/
│   └── RoomComfortStation.ino
│
├── node-red/
│   ├── flows.json
│   └── nodes.txt
│
├── docs/
│   ├── circuit-diagram.png
│   ├── photo-1.jpg
│   └── photo-2.jpg
│
└── README.md
```

## 8. Installation and Setup

### Requirements

- Arduino IDE installed.
- Node.js and Node-RED installed.
- Arduino UNO connected via USB.
- DHT sensor library installed in Arduino IDE.
- Required Node-RED dashboard nodes installed.

### Setup Instructions

1. Download or clone this repository.
2. Open the Arduino sketch from the `arduino` folder.
3. Install the required Arduino library.
4. Select the Arduino UNO board and the correct COM port.
5. Upload the sketch to the Arduino.
6. Import `flows.json` into Node-RED.
7. Install the required additional Node-RED nodes.
8. Configure the serial connection to match the Arduino COM port.
9. Deploy the flow and open the dashboard.

## 9. Development Process and Reflection

Room Comfort Station was developed as a semester project for the Computer Toolkit course.

During development, the project evolved from a basic sensor monitoring system into an interactive room comfort monitoring solution.

The main implementation challenges included:

- Connecting and configuring multiple sensors.
- Reading and processing serial data.
- Implementing two-way communication between Arduino and Node-RED.
- Creating adjustable thresholds.
- Connecting dashboard controls to the Arduino.
- Designing a custom dashboard using HTML and CSS.

The project helped develop practical skills in Arduino programming, sensor integration, serial communication, Node-RED, dashboard design, and version control.

Future improvements could include additional environmental sensors, more detailed statistics, and improved data visualization.

---

**Project:** Room Comfort Station  
**Platform:** Arduino UNO + Node-RED  
**Project Level:** Tier 2
