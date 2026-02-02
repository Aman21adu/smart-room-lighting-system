# Energy-Efficient Smart Room Lighting System

## Overview
This project implements an automatic room lighting system using motion detection
and ambient light sensing. The system reduces unnecessary energy consumption by
ensuring lights are ON only when required.

## Motivation
In many indoor environments, such as classrooms and homes, lights remain ON even
when rooms are unoccupied. This project explores a simple embedded solution for
energy-efficient lighting inspired by smart building systems.

## How It Works
- A PIR sensor detects human presence.
- An LDR measures ambient light intensity.
- The light turns ON only when motion is detected, and the room is dark.
- The light turns OFF after a defined period of no motion.
- A push button allows manual override using software debounce.

## Technologies Used
- Arduino Uno
- PIR Motion Sensor
- LDR (Light Dependent Resistor)
- Embedded C/C++
- Digital and analog I/O

## Challenges Faced
- Handling unstable mechanical button input
- Coordinating sensor timing and logic
- Avoiding false triggering from sensors

## What I Learned
- Sensor-based decision making
- Hardware–software interaction
- Timing control and debounce techniques
- Energy-aware embedded system design

## Research Relevance
This project relates to smart environments, occupancy-based energy management,
and cyber-physical systems used in intelligent buildings. It demonstrates
readiness for undergraduate research by translating theoretical concepts into
a functioning embedded system.

## Future Improvements
- Replace LED with relay-controlled AC lighting
- Add wireless communication (ESP32)
- Log occupancy data for energy analysis
- Integrate with smart building management systems

## Status
Completed – open for improvement

## Optional Visuals
![Lighting Circuit Diagram](assets/smart_lighting_circuit.png)
![Arduino Setup](assets/arduino_setup.png)

