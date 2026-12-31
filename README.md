
# Arduino Non-Blocking Timer

## Overview
This project uses millis() to run two timed activities
without delay() in the main loop.

## Features
- Built-in LED toggles every 500 ms.
- Serial Monitor prints "System running" every 1000 ms.
- Uses independent timers for both activities.

## Requirements
- Arduino UNO
- USB cable
- Arduino IDE

## How to Run
1. Open NonBlockingTimer.ino in Arduino IDE.
2. Select Arduino UNO and the correct COM port.
3. Upload the sketch.
4. Open Serial Monitor at 9600 baud.

## Why millis()?
millis() lets the loop keep running while checking
when each activity is due.

## Test
Upload succeeded on Arduino UNO.
Serial Monitor displayed "System running".
