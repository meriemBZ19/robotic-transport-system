# Robotic Transport System with Obstacle Detection Using Embedded C

## Project Overview

This project demonstrates a basic Robotic Transport System developed using Embedded C for an AVR microcontroller environment.

The system simulates a robot that can move forward when the path is clear and automatically stop when an obstacle is detected.

It uses sensor inputs to detect obstacles, motor outputs to control movement, LED indicators to show the system status, and UART communication to display messages.

## Features

- **Obstacle Detection:** Checks sensor input to determine whether an obstacle is present.
- **Automatic Motor Control:** Moves the robot forward when the path is clear.
- **Automatic Stop:** Stops the motors when an obstacle is detected.
- **LED Indicators:** Turns on an LED when an obstacle is detected.
- **UART Communication:** Sends status messages such as movement, obstacle detection, and motor stopping.
- **Test Cases:** Includes predefined test cases for clear paths and obstacle detection.

## Technologies Used

- C Programming Language
- AVR Microcontroller Registers
- Embedded Systems Programming
- UART Serial Communication
- Digital Input and Output
- Bitwise Operations
- Motor Control Logic

## How It Works

1. The system initializes the input and output ports.
2. UART communication is initialized.
3. The system checks the obstacle sensor input.
4. If the path is clear, the robot moves forward.
5. If an obstacle is detected, the motors stop and the LED turns ON.
6. UART messages are transmitted to report the robot's current status.
7. The system continuously repeats the obstacle detection process.

## Test Cases

| Test Case | Condition | Expected Behaviour |
|---|---|---|
| TC001 | Obstacle detected | Motors stop and LED turns ON |
| TC002 | Clear path | Robot moves forward and LED turns OFF |
| Reset | Path becomes clear | Robot resumes movement |

## Project Structure

```text
robotic-transport-system/
│
├── groupproject2.c
└── README.md
```

## How to Run

This project is written for an AVR microcontroller environment.

### Requirements

- AVR-GCC compiler
- AVR development environment
- Compatible AVR microcontroller or simulator

### Compilation

You need to select the correct microcontroller model for your hardware.

Example:

```bash
avr-gcc -mmcu=atmega16 -DF_CPU=1000000UL \
groupproject2.c -o robotic_transport.elf
```

The example assumes an ATmega16-compatible target. Confirm the actual microcontroller before compiling.

The generated ELF file can be used to create a HEX file for programming:

```bash
avr-objcopy -O ihex -R .eeprom robotic_transport.elf robotic_transport.hex
```

**Note:** This code uses AVR-specific registers and libraries. The actual hardware configuration and microcontroller compatibility should be verified before running it on a physical robot.

## Learning Outcomes

- Understanding embedded C programming for AVR microcontrollers.
- Learning how to configure input and output ports.
- Implementing obstacle detection logic.
- Controlling motors using digital output signals.
- Understanding UART serial communication.
- Using bitwise operations to control hardware registers.
- Designing and testing basic robotic control logic.

## Project Type

Academic Group Project – Embedded Systems / Robotics

Authors :
**MERIEM BOUDEBZA**  BSc Computer Science (AI), SEGi University / University of Hertfordshire.
**MAHARUKH MAZAR**  BSc Computer Science (AI), SEGi University / University of Hertfordshire
