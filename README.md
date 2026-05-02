# Serial LED Controller

## Description
This Arduino project controls three LEDs using commands from the Serial Monitor.

## Commands
- `red` → turns on the red LED
- `green` → turns on the green LED
- `yellow` → turns on the yellow LED
- wrong command → prints `"wrong"` and all three LEDs blink three times

## Components
- Arduino Uno
- Red LED
- Green LED
- Yellow LED
- Breadboard
- Jumper wires
- Three resistors

## Pin Connections
- Green LED → pin 8
- Red LED → pin 9
- Yellow LED → pin 10

## What I Learned
- How to use the Serial Monitor
- How to read text input with `Serial.readString()`
- How to clean text input with `trim()`
- How to compare strings
- How to control multiple LEDs
- How to handle wrong input
