# Automatic Street Light System Using LDR and Arduino

## Project Overview
This project demonstrates an automatic street light system using an LDR (Light Dependent Resistor) and an Arduino Uno. The LDR senses the surrounding light level, and the Arduino switches an LED ON in darkness and OFF in brighter conditions.

## Objectives
- Detect ambient light using an LDR sensor.
- Automatically control a street-light LED.
- Implement a non-blocking Arduino loop using `millis()`.
- Run two timed operations at different rates.

## Components Required
- Arduino Uno
- LDR (photoresistor)
- 10 kΩ resistor
- LED
- 220 Ω resistor
- Breadboard
- Jumper wires
- USB cable / suitable Arduino power supply

## Circuit Connections
The LDR and 10 kΩ resistor form a voltage divider:
- Connect one LDR terminal to 5V.
- Connect the other LDR terminal to A0.
- Connect a 10 kΩ resistor between A0 and GND.
- Connect Arduino D9 through a 220 Ω resistor to the LED anode (+).
- Connect the LED cathode (-) to GND.

See [Circuit_Connections.md](Circuit_Connections.md) for the connection details.

## Working Principle
The voltage divider produces an analog voltage at A0 that changes with light intensity. With the wiring described above, the analog reading generally rises in brighter conditions and falls in darkness.

- If the LDR reading is below `DARK_THRESHOLD` (default: 400), the LED turns ON.
- If the reading is equal to or above the threshold, the LED turns OFF.

The threshold may need adjustment depending on the LDR, resistor, and surrounding light.

## Non-Blocking Timing
The program uses `millis()` instead of `delay()`:
1. LDR sampling and LED control run every 100 milliseconds.
2. Serial status reporting runs every 1000 milliseconds.

The elapsed-time checks allow both operations to run independently without pausing the main loop.

## How to Run
1. Assemble the circuit using the connections above.
2. Open `Automatic_Street_Light.ino` in the Arduino IDE.
3. Select the correct Arduino board and COM/serial port.
4. Upload the sketch.
5. Open Serial Monitor at 9600 baud.
6. Cover the LDR to simulate darkness and expose it to light to simulate daytime.
7. If needed, adjust `DARK_THRESHOLD` based on the Serial Monitor readings.

## Expected Outcome
The LED automatically turns ON when the sensed light level is below the configured threshold and turns OFF when the sensed light level reaches or exceeds the threshold. The sensor and status tasks operate at different intervals without using `delay()`.

## Project Files
- `Automatic_Street_Light.ino` — Arduino source code.
- `Non_Blocking_Explanation.md` — explanation of the timing approach.
- `Circuit_Connections.md` — wiring and testing information.

## Author
Arduino Non-Blocking Loop Project
