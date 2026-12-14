#include <Servo.h>

Servo servo;
const int pot = A0;
const int servoPin = 9;
int lastAngle = -1;

void setup() {
  Serial.begin(9600);
  servo.attach(servoPin);
  servo.write(90);
}

void loop() {
  int value = analogRead(pot);
  int angle = map(value, 0, 1023, 10, 170);

  if (angle != lastAngle) {
    servo.write(angle);
    Serial.println(angle);
    lastAngle = angle;
  }
  delay(20);
}
