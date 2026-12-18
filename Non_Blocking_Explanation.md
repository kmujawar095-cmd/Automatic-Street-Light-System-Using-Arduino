# Non-Blocking Programming Explanation

## Problem with Blocking Delays
Using `delay()` pauses normal execution of the Arduino loop for the specified duration. During that pause, the program cannot perform its other loop tasks.

## Solution Used
This project uses the Arduino `millis()` function to check elapsed time without pausing the loop.

## Two Independent Timed Operations

| Operation | Interval | Action |
|---|---:|---|
| LDR monitoring | 100 ms | Read the LDR and update the LED |
| Status reporting | 1000 ms | Print the latest reading and LED state to Serial Monitor |

Each operation has its own previous-time variable. The program compares the current `millis()` value with the saved timestamp and runs the operation when its interval has elapsed.

## Why This Is Non-Blocking
- There is no `delay()` call in the main loop.
- The loop continues executing between scheduled operations.
- The LDR control and serial reporting use separate timing checks.
- Unsigned time subtraction (`currentTime - previousTime`) is used, which also works across the `millis()` rollover.

## Conclusion
The project demonstrates a non-blocking Arduino loop with two activities running at different rates using `millis()`.
