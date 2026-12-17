# What happened during testing

| Observation | Action or result |
| --- | --- |
| Left and right wheels moved in opposite directions on a straight command | Reversing the motor leads for one side corrected travel. The side changed was not recorded. |
| The phone repeatedly disconnected and reconnected | Cause unknown. The new timeout limits drive after commands stop. It does not repair the Bluetooth link. |
| The driver felt warm and there was a burning smell nearby after a few minutes | Source unconfirmed. Suspend powered tests pending inspection. |

## Firmware checks

A desktop C++ harness simulated serial input, digital outputs and time. The reconstruction passed startup stop, all four motion commands, explicit stop, unknown input stop, newline handling and timeout at 500 ms. The harness did not test an Uno, Bluetooth radio, motor current or physical stopping distance.

## Next checks

- Have the driver, wiring, connectors and battery inspected before reconnecting power. Check the combined motor load per channel against the board ratings.
- After the hardware issue is resolved, verify polarity with wheels raised and confirm the controller repeats commands while held.
- Record whether releasing the button and losing the link both stop motion. Measure run time and connection stability before reporting performance.
