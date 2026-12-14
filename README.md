# Servo position control

A potentiometer controls the position of a small hobby servo. This is an Arduino Uno practice project using the standard Servo library.

## Connections

| Signal | Connection |
| --- | --- |
| Potentiometer ends | 5 V and GND |
| Potentiometer wiper | A0 |
| Servo signal | D9 |
| Servo power | Separate regulated 5 V supply suitable for the servo |

Connect the supply and Arduino grounds. Check the servo's rated voltage and current; do not power a loaded servo from the Arduino GPIO or rely on the board's 5 V pin. Test without a mechanical load.

## Working

The Uno ADC gives a value from 0 to 1023. `map()` converts this to an angle between 10 and 170 degrees, leaving a margin at each end. The Servo library generates the timed control pulses; this is different from ordinary duty-cycle speed control of a DC motor. The serial output is the commanded angle, not a measurement of actual shaft angle.

Open [servo_position.ino](servo_position/servo_position.ino), install the Arduino Servo library if needed and select Arduino Uno. Turn the potentiometer slowly while checking the angle at 9600 baud. Reduce the range if the servo binds.

Status: practice sketch; hardware testing pending.
