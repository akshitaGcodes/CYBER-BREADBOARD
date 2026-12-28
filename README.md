# ⚡ THE CYBER-BREADBOARD: VIRTUAL CIRCUITS SUITE

Welcome to **The Cyber-Breadboard**! This repository houses multiple mini projects of embedded systems prototypes, micro-controller firmware builds, and digital logic circuits—where most of them are engineered entirely within Autodesk Tinkercad.

By simulating hardware layouts in a browser-based matrix, this workspace focuses on bare-metal C++ programming logic, component mapping, and real-time electronic safety constraints without the physical limitation of loose wires and fried components.

Just my personal playground for throwing together virtual electronics - a casual space where I break down microcontroller logic, mess around with virtual components, and post whatever I build.

---

## 🎛️ Virtual Lab Dashboard

This central matrix links directly to live, interactive simulation layouts and raw source blueprints. 

| # | Project Name | Simulated Core Hardware | Core Concepts Tested | Live Interactive Lab | Source Code |
|---|---|---|---|---|---|
| 01 | **LED Toggle Engine** | Arduino Uno, Push Button, Resistor, LED | GPIO State Inversion, Hardware Input, Signal Debouncing | [🌐 Run Simulation](https://www.tinkercad.com/things/0gbbX8Di5wc-toggle-led-/editel?returnTo=https%3A%2F%2Fwww.tinkercad.com%2Fdashboard%2Fdesigns%2Fcircuits&sharecode=3MnA0SPX9KbKin6d2POAOFfIHvJ3IxvYVDL-u8B-DB0) | [💻 View Code](./01_LED_Toggle/led_toggle_v2.ino) |
| 02 | **Digital Dice Simulator** | Arduino Uno, 7-Segment / Multi-LED Array | Pseudo-Random Numbers (PRNG), Digit Array Mapping | [🌐 Run Simulation](https://www.tinkercad.com/things/0lHERAOOUfd-dice-simulator-/editel?returnTo=https%3A%2F%2Fwww.tinkercad.com%2Fdashboard%2Fdesigns%2Fcircuits&sharecode=SQ3393IXcO6CbcJczEAn5R1lCHMObyzGnk-83VlKgsY) | [💻 View Code](./02_Dice_Simulator/main.ino) |
| 03 | **Beam Break Alarm** | BJT , Photoresistor , Buzzer | Using a BJT  | [🌐 Run Simulation](https://www.tinkercad.com/things/1d3rBEPzJgd-be-project-tester/editel?returnTo=https%3A%2F%2Fwww.tinkercad.com%2Fdashboard%2Fdesigns%2Fcircuits&sharecode=Pd5i2OKfDTygv_dvQZ7pl7T0HKDV_Cd4WAnWRRQSQys) | N.A |

---

## 🚀 Upcoming Experiments (Under Construction)

New experiments might be added soon. ✨

---

## 📂 Repository Architecture

Each module is isolated into its own folder with a clean directory blueprint so the root directory stays spotless:

```text
CYBER-BREADBOARD/
│
├── 01_LED_Toggle/
│   ├── led_toggle.ino              # Initial firmware version
│   ├── led_toggle_v2.ino           # Updated stable logic code
│   ├── led_toggle_circuit_layout.png # Tinkercad schematic screenshot
│   └── led_toggle.txt              # Project notes/documentation
│
├── 02_Dice_Simulator/
│   ├── main.ino                    # Core randomizer firmware
│   ├── circuit_layout.png          # Main pin mapping layout
│   ├── dice__simulator_layout.pdf  # Wiring Schematics
│   └── dice_simulator.txt          # Project notes/documentation
│
├── 03_Beam_Break_Alarm/
│   ├── circuit_layout.png          # Main pin mapping layout
│   ├── Components.txt              # Wiring Schematics
│   └── Beam_Break_Alarm.pdf        # Project notes/documentation
│
└── README.md                       # Master Control Dashboard
