# Hardware and wiring

## Parts and planning budget

These ranges are from the initial project estimate. Actual purchase prices were not recorded.

| Component | Quantity | Estimated line cost |
| --- | --- | ---: |
| Arduino Uno or compatible board | 1 | ₹170–350 |
| HC-05 Bluetooth module | 1 | ₹180–350 |
| L298N driver board | 1 | ₹120–200 |
| 4WD chassis kit with four DC gearmotors and wheels | 1 | ₹500–700 |
| Battery supply | 1 pack | ₹200–500 |
| **Subtotal** | | **₹1,170–2,100** |

The reference shows two 18650 cells in series. The planning notes specify 7.4 V nominal. Cell capacity, protection, actual pack specifications and accessory costs remain unverified.

## Signal connections

The sketch follows the apparent left-to-right input order in the CircuitBest drawing. An earlier code fragment used the reverse order (5, 6, 10, 11). Check the printed IN labels on the physical board before using either mapping.

| Arduino Uno | Destination | Role |
| --- | --- | --- |
| D11 | L298N IN1 | Left A |
| D10 | L298N IN2 | Left B |
| D6 | L298N IN3 | Right A |
| D5 | L298N IN4 | Right B |
| D0 RX | HC-05 TXD | Receive phone commands |
| D1 TX | Optional HC-05 RXD | Unused by this sketch. Leave disconnected |
| GND | Driver and Bluetooth ground | Common signal reference |

OUT1 and OUT2 serve the two left motors in parallel. OUT3 and OUT4 serve the two right motors in parallel. The sketch assumes both enable jumpers are fitted. The earlier separate ENA/ENB PWM proposal uses a different layout.

This table covers signals only. The power wiring needs review after the heating incident.
