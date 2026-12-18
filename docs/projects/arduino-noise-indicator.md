# Arduino Noise Indicator

## Project Overview

The Arduino Noise Indicator is an electronics project designed to indicate different levels of noise using three LEDs.

The project uses an Arduino to read an input value and display the corresponding noise level through coloured LEDs.

## Concept and Inspiration

Libraries are places where students go to study, read and concentrate. However, noise from conversations and other activities can sometimes disturb people who are trying to focus.

This inspired me to think of a simple way to make people more aware of the noise levels in the library. My idea was to create a Noise Indicator that uses three coloured LEDs to show whether the surrounding noise level is quiet, moderate or loud.

The aim is to provide a simple visual reminder for people to be mindful of their noise levels and help maintain a better study environment.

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

## Design Approach

I wanted the design to be simple and easy to understand, so I chose three different coloured LEDs to represent different noise levels.

- **Green:** Indicates a quiet environment.
- **Yellow:** Indicates a moderate noise level.
- **Red:** Indicates a loud environment.

I chose an Arduino Uno to process the input and control the LEDs. A potentiometer was used to simulate changes in noise levels during testing.

This design allowed me to explore how a simple electronic system can use input values and visual outputs to communicate information.

## Circuit Design

The circuit was created using Wokwi, an online electronics simulation platform. I used the Arduino code to generate the circuit and explored how the different components work together.

The circuit consists of an Arduino Uno, a potentiometer and three LEDs.

![Arduino Noise Indicator Circuit](../assets/arduino-noise-indicator/circuit.png)


## 3D Design and Modelling

A 3D model of the enclosure was designed using Tinkercad. The design provides a housing for the electronic components and three LED indicators, making the project suitable for use in a library environment.


## 3D Design File

The 3D model of the enclosure was created using Tinkercad.

**Tinkercad Project:** [View 3D Design](https://www.tinkercad.com/things/3VljPNivwrb-smooth-fyyran)


### 3D Model Views

![3D Model View 1](../assets/arduino-noise-indicator/3d-pic(1).png.png)

![3D Model View 2](../assets/arduino-noise-indicator/3d-pic(2).png.png)

![3D Model View 3](../assets/arduino-noise-indicator/3d-pic(3).png.png)

![3D Model View 4](../assets/arduino-noise-indicator/3d-pic(4).png.png)


## Development Process

I began by writing the Arduino program to define how the three LEDs would respond to different input values.

After preparing the code, I used Wokwi to create the circuit simulation. The circuit included an Arduino Uno, a potentiometer and three LEDs connected to digital pins.

Once the circuit was set up, I ran the simulation and adjusted the potentiometer to test different input values. I observed how the LEDs changed between green, yellow and red depending on the readings.

This process helped me understand how the program, electronic components and input values work together.

## Arduino Programming

The Arduino program reads an analog input from the potentiometer through pin A0. Based on the input value, it activates one of three LEDs to indicate the noise level.

**Source Code:** [View Arduino Code](sketch.ino)

## Simulation

The project was simulated using Wokwi. This allowed me to test the circuit and observe how the LEDs respond to different input values.

**Wokwi Simulation:** [View Arduino Noise Indicator](https://wokwi.com/projects/483566043436926977)

## Testing and Results

The circuit was tested using the Wokwi simulation platform. By adjusting the potentiometer, I was able to change the analog input values and observe how the LEDs responded.

The results were as expected:

- **Green LED:** Turns on when the input value is 340 or below.
- **Yellow LED:** Turns on when the input value is between 341 and 680.
- **Red LED:** Turns on when the input value is above 680.

The simulation successfully demonstrated how the Arduino can use input values and conditional statements to control different outputs.

## What I Learned

Through this project, I learned how to:

- Read analog input values using an Arduino.
- Control multiple LEDs using digital output pins.
- Use conditional statements to create different responses based on input values.
- Design and simulate an electronic circuit using Wokwi.
- Test a circuit by changing input values and observing its outputs.

This project helped me understand the relationship between inputs, programming logic and outputs in an electronic system. It also gave me more confidence in working with Arduino and electronics.


## Limitations and Future Improvements

The current project uses a potentiometer to simulate different noise levels rather than measuring actual sound.

Some possible improvements include:

- Adding a sound sensor to detect actual noise levels.
- Improving the enclosure design for easier assembly and use.
- Developing a physical prototype of the complete system.
- Testing the system in a real library environment.


## References and Learning Resources

The following platforms were used during the development and simulation of this project:

- [Wokwi](https://wokwi.com/) – Used to design and simulate the Arduino circuit.
- [Tinkercad](https://www.tinkercad.com/) – Used for 3D modelling of the enclosure.

**Project Simulation:** [Arduino Noise Indicator – Wokwi](https://wokwi.com/projects/483566043436926977)
