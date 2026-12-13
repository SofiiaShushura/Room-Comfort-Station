# Room Comfort Station

An Arduino and Node-RED based room comfort monitoring system.

## 1. Project Overview

Room Comfort Station is a smart monitoring system designed to help users monitor indoor environmental conditions and understand room comfort.

The system uses an Arduino UNO and three different input components: a DHT11 sensor, a photoresistor, and a tilt switch. It measures temperature, humidity, light intensity, and window status.

Node-RED processes the collected data and displays it through an interactive dashboard. Users can monitor room conditions, adjust temperature and humidity thresholds, and view real-time statistics.

The system also uses an RGB LED to provide visual feedback about room conditions.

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
| Resistors | Used in the sensor and LED circuits |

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
- Input validation and processing of incoming serial data.

The photoresistor provides both a raw analog reading (0–1023) and a converted brightness value (0–100%). The conversion maps the analog reading to a percentage using Arduino's `map()` function. This represents relative brightness, not physical light intensity in lux.

## 5. Real-Time Statistics

The Statistics dashboard provides the following information:

- **Average temperature** – helps users understand the general temperature conditions in the room.
- **Maximum temperature** – shows the highest temperature recorded during monitoring.
- **Temperature trend** – helps users identify whether the temperature is increasing or decreasing.
- **Number of threshold events** – shows how often room conditions exceed the configured limits.
- **Reset Statistics** – allows users to clear the collected statistics and start a new monitoring period.

These statistics help users understand changes in room conditions and identify situations when the environment may become uncomfortable.

## 6. Software and Tools

The project uses the following software and tools:

- **Arduino IDE** – programming and uploading code to the Arduino UNO.
- **Node-RED** – processing sensor data and controlling the system.
- **Node-RED Dashboard** – displaying information and providing interactive controls.
- **GitHub** – version control and project documentation.
- **Tinkercad** – creating the circuit diagram.
- **Google Search** – finding technical information and solutions to programming and hardware problems.
- **YouTube tutorials** – following video tutorials.
- **ChatGPT (OpenAI)** – assistance with understanding code, troubleshooting, and debugging.

## 7. Project Structure

```text
Room-Comfort-Station/
│
├── arduino/
│   └── room_comfort_station_02.ino
│
├── node-red/
│   ├── flows.json
│   └── nodes.txt
│
├── docs/
│   ├── components_list.png
│   ├── photo-1.jpg
│   ├── photo-2.jpg
│   ├── wiring-diagram-01.png
│   ├── wiring-diagram-02.png
│   └── wiring_diagram.pdf
│
└── README.md
```

## 8. Installation and Setup

### Requirements

- Arduino IDE.
- Arduino UNO board.
- DHT sensor library.
- Node.js and Node-RED.
- `node-red-dashboard`.
- `node-red-node-serialport`.
- USB cable for connecting Arduino UNO to the computer.

### Setup Instructions

1. Download or clone this repository.
2. Open `arduino/room_comfort_station_02.ino` in Arduino IDE.
3. Install the required DHT sensor library.
4. Select Arduino UNO as the board.
5. Connect the Arduino UNO to the computer using a USB cable.
6. Select the correct COM port. The development computer uses COM5.
7. Upload the Arduino sketch.
8. Open Node-RED.
9. Import `node-red/flows.json`.
10. Make sure the required Node-RED packages are installed. See `node-red/nodes.txt`.
11. Configure the Serial Port node to use the correct COM port and a baud rate of 9600.
12. Deploy the flow and open the Node-RED Dashboard.

Note: The COM port may be different on another computer.

## 9. Development Process and Reflection

Room Comfort Station was developed as a semester project for the Computer Toolkit course.

The original plan was to create a system for monitoring room conditions using Arduino sensors. During development, the project evolved into a more interactive solution with a Node-RED dashboard, adjustable temperature and humidity thresholds, real-time statistics, and RGB LED feedback.

One of the biggest challenges was establishing reliable communication between Arduino and Node-RED. Sensor readings had to be sent through the serial connection, correctly separated, validated, and displayed on the dashboard. This was solved by testing the communication, improving the message-processing function in Node-RED, and checking the dashboard controls.

Another challenge was connecting the dashboard controls to the Arduino so that users could change the thresholds directly from Node-RED.

If I developed this project again, I would plan the implementation and Git version control earlier, test each component separately before integrating the whole system, and allow more time for improving the dashboard and statistics.

The main tools used during development were Arduino IDE, Node-RED, Tinkercad, and GitHub. ChatGPT (OpenAI) was used as an AI assistant to help understand programming concepts, review code, troubleshoot problems, and improve the project documentation.

---

**Project:** Room Comfort Station  
**Platform:** Arduino UNO + Node-RED  
**Project Level:** Tier 2
