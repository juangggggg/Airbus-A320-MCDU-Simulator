# Airbus A320 MCDU Simulator

A command-line Airbus A320 Multifunction Control and Display Unit (MCDU) Simulator developed in C. This project aims to recreate selected aircraft flight management functionalities through a structured, interactive terminal interface.

## Project Overview

The Airbus A320 MCDU Simulator is a programming project designed to simulate the basic operations of an Airbus A320 flight management system. It allows users to interact with different flight management pages, input flight data, and perform aviation-related calculations.

The project focuses on implementing aviation concepts using C programming, particularly structures, functions, pointers, arrays, and modular programming.

## Features

- **Flight Planning** – Input and manage departure, destination, and route information.
- **Weight and Balance** – Calculate aircraft weight, payload, Zero Fuel Weight (ZFW), and Takeoff Weight (TOW).
- **Fuel Management** – Calculate block fuel, taxi fuel, trip fuel, and estimated landing fuel.
- **Takeoff Performance** – Simulate takeoff performance inputs and calculations.
- **Flight Information** – Display aircraft and flight-related information.
- **Interactive MCDU Interface** – Navigate through simulated MCDU pages using terminal commands.

## Aviation Calculations

The simulator aims to implement the following basic formulas:

| Calculation | Formula |
|---|---|
| Zero Fuel Weight | DOW + Payload |
| Takeoff Weight | ZFW + Takeoff Fuel |
| Landing Weight | TOW − Trip Fuel |
| Payload | Passengers + Baggage + Cargo |
| Takeoff Fuel | Block Fuel − Taxi Fuel |
| Center of Gravity | Total Moment / Total Weight |

## Technologies Used

- **Language:** C
- **Compiler:** GCC
- **Development Environment:** Visual Studio Code
- **Version Control:** Git and GitHub

## Project Structure

```text
A320-MCDU-Simulator/
│
├── src/
│   ├── main.c
│   ├── mcdu.c
│   ├── flight_plan.c
│   ├── weight_balance.c
│   ├── fuel_management.c
│   └── takeoff_performance.c
│
├── include/
│   ├── mcdu.h
│   ├── flight_plan.h
│   ├── weight_balance.h
│   ├── fuel_management.h
│   └── takeoff_performance.h
│
├── README.md
└── LICENSE
```

## How to Run

1. Clone the repository:

```bash
git clone https://github.com/YOUR-USERNAME/A320-MCDU-Simulator.git
```

2. Navigate to the project directory:

```bash
cd A320-MCDU-Simulator
```

3. Compile the program:

```bash
gcc src/*.c -Iinclude -o a320_mcdu
```

4. Run the simulator:

```bash
./a320_mcdu
```

## Project Objectives

- Apply fundamental and intermediate C programming concepts.
- Understand basic Airbus A320 flight management concepts.
- Develop modular and maintainable software.
- Simulate aircraft weight, fuel, and flight planning calculations.
- Explore the relationship between aviation systems and software development.

## Disclaimer

This project is an educational software simulation and is not affiliated with or endorsed by Airbus. It does not reproduce the certified Airbus Flight Management System and must not be used for real-world flight planning, aircraft loading, or operational flight decisions.

## Author

Developed as an educational programming project using C.

**Status:** In Development
