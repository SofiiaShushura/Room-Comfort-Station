Room Comfort Station

An Arduino and Node-RED based room comfort monitoring system.

1. Project Overview

Room Comfort Station is a smart monitoring system designed to monitor indoor environmental conditions and provide information about room comfort.

The system uses an Arduino UNO and various sensors to collect environmental data. Node-RED is used to visualize the collected information through a dashboard, allowing users to monitor conditions and interact with the system.

The main goal is to create a simple and user-friendly solution for monitoring room temperature, humidity, and window status.

2. Project Level

Target level: Tier 2**

The project aims to meet the Tier 2 requirements by including:
- At least three input components.
- Two-way communication between Arduino and Node-RED.
- Adjustable thresholds through the dashboard.
- Real-time statistics.
- Multiple dashboard tabs.
- Custom HTML/CSS elements.

*Final implementation will be documented as development progresses.*

3. Hardware Components

| Component | Purpose |
|---|---|
| Arduino UNO | Main microcontroller |
| DHT11 Sensor | Measures temperature and humidity |
| Tilt Switch | Detects the position of the window |
| Breadboard | Connects electronic components |
| Jumper Wires | Connects components |

Additional components will be documented if used.

4. Main Features

The planned features include:

- Real-time temperature monitoring.
- Real-time humidity monitoring.
- Window position detection.
- Interactive Node-RED dashboard.
- Adjustable environmental thresholds.
- Statistics and historical data.
- Dashboard controls for interacting with Arduino.

5. Real-Time Statistics

The system aims to calculate and display useful statistics, including:

- Average temperature.
- Average humidity.
- Minimum and maximum recorded values.
- Number of detected window state changes.

These statistics will help users understand changes in indoor environmental conditions over time.

6. Software and Tools

The project uses the following software:

- Arduino IDE – programming the Arduino UNO.
- Node-RED – processing data and creating the dashboard.
- Node-RED Dashboard – displaying information and controls.
- GitHub – version control and project documentation.

7. Project Structure

```text
Room-Comfort-Station/
│
├── arduino/
│   └── room_comfort_station.ino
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

8. Installation and Setup

Requirements

- Arduino IDE installed.
- Node.js and Node-RED installed.
- Arduino UNO connected via USB.
- Required Arduino libraries.
- Required Node-RED nodes.

Setup Instructions

1. Download or clone this repository.
2. Open the Arduino sketch from the `arduino` folder.
3. Install the required libraries.
4. Select the correct Arduino board and COM port.
5. Upload the sketch to the Arduino UNO.
6. Import `flows.json` into Node-RED.
7. Install the required additional Node-RED nodes.
8. Deploy the flow and open the dashboard.

*Specific library names, node names and configuration details will be added after implementation.*

9. Development Process and Reflection

This section will document the development process, including:

- Initial project planning.
- Planned features compared to the final implementation.
- Main technical challenges and their solutions.
- What could be improved in the future.
- Sources and tools used during development.

This section will be completed after the project implementation.

---

Project:Room Comfort Station  
Platform: Arduino UNO + Node-RED  
Project Level: Target Tier 2
