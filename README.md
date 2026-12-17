# Bluetooth-controlled 4WD car

I built a four-wheel-drive car that takes steering commands from a phone. An HC-05 Bluetooth module passes each command to an Arduino Uno. The Uno controls the left and right motor pairs independently through an L298N dual H-bridge.

**Prototype status** — I got the wheels moving in the intended directions after correcting the polarity on one side. Bluetooth dropouts and a burning smell near the warm motor driver remain unresolved. Keep the prototype disconnected until the cause has been identified and corrected.

[Arduino sketch](Arduino/BluetoothCar/BluetoothCar.ino) · [Wiring and parts](docs/Hardware.md) · [Test notes](docs/Testing.md)

## How steering works

Each side shares one driver channel. To pivot left, the left wheels reverse while the right wheels move forward. The four wheels stay aligned with the chassis throughout the turn.

| Phone sends | Left pair | Right pair | Motion |
| --- | --- | --- | --- |
| F | Forward | Forward | Forward |
| B | Reverse | Reverse | Backward |
| L | Reverse | Forward | Pivot left |
| R | Forward | Reverse | Pivot right |
| S | Stop | Stop | Stop |

## Firmware

The published sketch is a reconstruction based on the wiring reference. The original working sketch was unavailable. This version adds a 500 ms command timeout to address the risk of continued motion after a connection loss. It has only been tested with simulated pins.

1. Open `Arduino/BluetoothCar/BluetoothCar.ino` in Arduino IDE and select Arduino Uno.
2. Compare the four pin constants with the physical wiring before uploading. Use **Verify** to compile. No extra libraries are required.
3. For a board-only upload, disconnect the motor supply and remove the Bluetooth serial connections from D0 and D1. These pins share the USB serial interface.
4. Configure the controller for uppercase single-character commands at 9600 baud on the module's UART. Send a movement command every 100–200 ms while held and S on release. A single press without repeats produces at most half a second of drive.

The sketch uses full on/off control. It ignores carriage returns and line feeds. Other unrecognized bytes stop both sides.

## References

The wiring reference was credited to CircuitBest. The tutorials consulted during planning were [video 1](https://www.youtube.com/watch?v=C7xw1KN9w74) and [video 2](https://www.youtube.com/watch?v=VA0lXC-1_4U).
