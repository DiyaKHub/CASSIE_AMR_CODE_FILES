# CASSIE: Autonomous Transport Robot Prototype

## Project Overview

**CASSIE** is an autonomous transport robot prototype designed to detect
obstacles and navigate around them, with potential future capabilities
in solar tracking and payload transportation.

The project is currently divided into two independently developed
subsystems:

1. **Obstacle Detection and Chassis:** Focuses on autonomous
   navigation, obstacle detection, motor control, and movement.

2. **Solar Tracking System:** Focuses on developing a mechanism
   to track the sun's position for improved solar energy collection.

Both subsystems are being developed and tested separately, with
the long-term goal of integrating them into a unified autonomous
robotic platform.

<br>

## Obstacle Detection and Chassis Subsystem

## Project Objectives

The primary objectives of the Obstacle Detection and Chassis
subsystem are:

- Design and develop an autonomous robotic car.
- Test and verify individual hardware components.
- Integrate ultrasonic sensing for obstacle detection.
- Implement DC motor control for vehicle movement.
- Use a servo motor for directional sensor positioning.
- Develop an obstacle-avoidance algorithm.
- Improve navigation reliability through iterative testing.
- Create a functional autonomous robotic car prototype.
- Support future integration with CASSIE's solar tracking subsystem.
- Explore potential payload transportation capabilities.

<br>

## Hardware Components

The main hardware components used in the Obstacle Detection
and Chassis subsystem include:

| Component | Function |
|-----------|----------|
| HC-SR04 Ultrasonic Sensor | Detects obstacles and measures distance |
|SG-90  Servo Motor | Rotates the sensor for directional scanning |
| DC Motor 1 | Drives one side of the robotic car |
| DC Motor 2 | Drives the opposite side of the robotic car |
| L298N Motor Driver | Controls the movement of the DC motors |
| Microcontroller | Processes sensor readings and executes control logic |
| Power Supply | Provides electrical power to the system |
| Robot Chassis | Supports and holds the hardware components |

<br>

## Individual Component Testing

Before integrating the components into the complete robotic car,
individual testing was performed to verify hardware functionality
and understand the behavior of each component.

### 1. Ultrasonic Sensor Testing

The ultrasonic sensor was tested independently to evaluate its
ability to detect nearby objects and measure distances.

Testing focused on:

- Reading distance measurements from the sensor.
- Detecting obstacles at different distances.
- Checking the consistency of sensor readings.
- Understanding the sensor's detection limitations.
- Verifying sensor communication with the microcontroller.

### 2. Servo Motor Testing

The servo motor was tested independently to verify its rotational
movement and positioning accuracy.

Testing focused on:

- Controlling the servo motor through software.
- Moving the servo to different angular positions.
- Verifying repeatable positioning.
- Testing the servo's response to control commands.
- Preparing the servo for ultrasonic sensor scanning.

### 3. DC Motor Testing

Both DC motors were tested individually to verify their operation
before integration into the robotic car.

Testing focused on:

- Controlling each DC motor independently.
- Testing forward and reverse rotation.
- Verifying motor driver functionality.
- Checking motor response to control signals.
- Preparing the motors for coordinated vehicle movement.

### 4. Component Integration

After individual testing, the ultrasonic sensor, servo motor,
and two DC motors were integrated into the robotic car.

The integration process focused on coordinating sensor readings,
servo positioning, and motor movement to support autonomous
obstacle avoidance.

<br>

## Development and Version History

The Obstacle Detection and Chassis subsystem was developed
through multiple software iterations.

Each version focused on improving specific aspects of the system,
including motor control, sensor integration, obstacle detection,
navigation logic, and overall reliability.

| Version | Major Improvement |
|---------|-------------------|
| Component Testing | Individual testing of ultrasonic sensor, servo motor, and two DC motors |
| Car 1.0 | Initial DC motor testing and basic movement control |
| Car 2.0 | Servo motor integration and movement refinement |
| Car 3.0 | Initial ultrasonic sensor integration |
| Car 4.0 | Implementation of the first obstacle-avoidance algorithm |
| Car 5.0 | Sensor debugging and obstacle detection threshold tuning |
| Car 6.0 | Navigation reliability and movement improvements |
| Car 7.0 | Current working autonomous obstacle-avoidance prototype |

<br>

## Autonomous Obstacle-Avoidance System

The autonomous obstacle-avoidance system combines ultrasonic
distance measurements with motor control to navigate around
objects in the vehicle's path.

### General Operating Principle

1. The ultrasonic sensor measures the distance to objects
   in front of the robotic car.

2. The microcontroller processes the distance measurements.

3. If no obstacle is detected within the defined threshold,
   the robotic car continues moving forward.

4. If an obstacle is detected, the vehicle adjusts its movement
   to avoid a collision.

5. The servo motor supports directional scanning to evaluate
   possible navigation paths.

6. The control algorithm determines an appropriate movement
   based on the available sensor information.

7. The DC motors execute the movement commands.

8. The process repeats continuously during autonomous operation.

<br>

## Software Development

The software was developed incrementally, with each version
building upon the previous implementation.

The development process included:

- Writing and testing individual component control programs.
- Developing motor movement functions.
- Implementing ultrasonic distance measurement.
- Integrating servo-based directional scanning.
- Developing obstacle detection logic.
- Implementing obstacle-avoidance behavior.
- Debugging sensor readings and movement responses.
- Refining navigation decisions and system reliability.

The iterative approach allowed individual problems to be
identified and addressed before implementing more advanced
autonomous navigation features.

<br>

## Current Prototype: Car 7.0

Car 7.0 represents the current working version of the
Obstacle Detection and Chassis subsystem.

This version integrates the major hardware components
and combines sensor measurements with motor control
to support autonomous navigation.

### Current Features

- Ultrasonic obstacle detection.
- Servo-based directional scanning.
- Two-DC-motor movement control.
- Autonomous obstacle-avoidance logic.
- Integrated sensor and motor operation.
- Improved navigation behavior.
- Refined obstacle detection thresholds.

<br>

## Solar Tracking Subsystem

### Overview

The Solar Tracking subsystem is one of the two primary
subsystems being developed for CASSIE.

This subsystem uses two Light Dependent Resistors (LDRs)
and an SG90 servo motor to detect differences in light
intensity and automatically adjust the servo's position.

The system is designed to orient a solar panel or tracking
mechanism toward the direction of stronger light.

The current implementation uses an Arduino-based control
program that continuously compares light intensity readings
and adjusts the servo motor accordingly.

<br>

### Project Objectives

The primary objectives of the Solar Tracking subsystem are:

- Develop an automated light-tracking mechanism.
- Measure light intensity using two LDR sensors.
- Compare sensor readings to determine the brighter direction.
- Control an SG90 servo motor based on sensor measurements.
- Implement a threshold to reduce unnecessary servo movement.
- Restrict servo movement to a defined angular range.
- Prepare the subsystem for future integration with CASSIE.

<br>

### Hardware Components

| Component | Function |
|-----------|----------|
| Arduino-Compatible Microcontroller | Reads sensor values and controls the servo |
| LDR Sensor 1 | Measures light intensity from one direction |
| LDR Sensor 2 | Measures light intensity from another direction |
| SG90 Servo Motor | Adjusts the position of the tracking mechanism |
| Power Supply | Provides electrical power to the circuit |

<br>

### Pin Configuration

The current source code uses the following pin assignments:

| Component | Arduino Pin |
|-----------|-------------|
| LDR Sensor 1 | A0 |
| LDR Sensor 2 | A1 |
| SG90 Servo Motor | Digital Pin 4 |

<br>

### Software Implementation

The Solar Tracking subsystem is programmed using Arduino C++
and the Servo library.

The software continuously reads analog values from two
LDR sensors and calculates the difference between them.

Based on the difference in sensor readings, the controller
adjusts the SG90 servo motor to track the direction
of stronger light.

#### Initial Configuration

The program initializes the servo motor at 90 degrees,
which represents its starting position.

The following parameters are defined:

| Parameter | Value | Description |
|-----------|-------|-------------|
| Initial Servo Position | 90° | Starting angular position |
| Error Threshold | 30 | Minimum sensor reading difference required for movement |
| Minimum Servo Angle | 0° | Lower software position limit |
| Maximum Servo Angle | 180° | Upper software position limit |
| Servo Adjustment | 1° | Angular change per qualifying loop iteration |
| Loop Delay | 20 ms | Delay between sensor-reading cycles |

<br>

### Operating Principle

The Solar Tracking subsystem operates through the
following sequence:

1. The Arduino reads analog values from both LDR sensors.

2. The difference between the sensor readings is calculated.

3. If the absolute difference is less than or equal to
   the error threshold, the servo maintains its position.

4. If LDR1 produces a reading greater than LDR2 by more
   than the threshold, the servo position decreases
   by one degree.

5. If LDR2 produces a reading greater than LDR1 by more
   than the threshold, the servo position increases
   by one degree.

6. The servo position is constrained between 0 and
   180 degrees.

7. The servo motor moves to the updated position.

8. The program waits 20 milliseconds before repeating.

This process allows the tracking mechanism to respond
automatically to differences in light intensity.

### Current Implemented Features

Based on the current source code, the Solar Tracking
subsystem implements:

- Dual-LDR light intensity measurement.
- Continuous comparison of sensor readings.
- Automatic servo position adjustment.
- Threshold-based movement control.
- One-degree incremental servo adjustments.
- Software-defined servo angle limits.
- Continuous light-tracking control logic.
