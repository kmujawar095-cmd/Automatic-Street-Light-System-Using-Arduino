# Circuit Connections

## LDR Voltage Divider

Use this exact arrangement:

```text
Arduino 5V ---- LDR ----+---- Arduino A0
                        |
                      10 kΩ
                        |
Arduino GND ------------+
```

## LED Output

```text
Arduino D9 ---- 220 Ω resistor ---- LED anode (+)
LED cathode (-) -------------------- Arduino GND
```

## Important Notes
- The LDR and 10 kΩ resistor create a voltage divider.
- With the arrangement shown, the analog reading normally increases as light increases.
- The LED must have a current-limiting resistor.
- Connect all grounds to the Arduino GND.
- The threshold value `400` is a starting value. Check the Serial Monitor and adjust `DARK_THRESHOLD` if required.

## Test Procedure
1. Upload `Automatic_Street_Light.ino`.
2. Open Serial Monitor at 9600 baud.
3. Shine light on the LDR and note the reading.
4. Cover the LDR and note the reading.
5. Adjust `DARK_THRESHOLD` so the LED switches at the desired light level.
