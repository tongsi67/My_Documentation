# Arduino Noise Indicator

## Project Overview

The Arduino Noise Indicator is an electronics project designed to indicate different levels of noise using three LEDs.

The project uses an Arduino to read an input value and display the corresponding noise level through coloured LEDs.

## Project Objectives

- Understand how Arduino reads input values.
- Learn how to control multiple LEDs using digital pins.
- Explore conditional statements in Arduino programming.
- Build and simulate a simple electronic circuit.

## Components Used

- Arduino Uno
- Potentiometer (used to simulate sensor input)
- Green LED
- Yellow LED
- Red LED
- Resistors
- Breadboard
- Jumper wires

## How It Works

The potentiometer provides an input value to the Arduino through analog pin A0.

Based on the input value, the Arduino activates one of three LEDs:

- **Green:** Quiet
- **Yellow:** Moderate noise
- **Red:** Loud noise

## Circuit Design

The circuit was created using Wokwi, an online electronics simulation platform. I used the Arduino code to generate the circuit and explored how the different components work together.

The circuit consists of an Arduino Uno, a potentiometer and three LEDs.

![Arduino Noise Indicator Circuit](../assets/arduino-noise-indicator/circuit.png)

## Arduino Programming

The Arduino program reads an analog input from the potentiometer through pin A0. Based on the input value, it activates one of three LEDs to indicate the noise level.

The source code is available in the Wokwi project.

## Simulation

The project was simulated using Wokwi. This allowed me to test the circuit and observe how the LEDs respond to different input values.

**Wokwi Simulation:** [View Arduino Noise Indicator](https://wokwi.com/projects/483566043436926977)

## Testing and Results

*Testing observations and results will be documented here.*

## What I Learned

*Learning outcomes and challenges will be added here.*
