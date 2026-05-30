#include <Servo.h>

// Create servo objects
Servo thumbServo;
Servo indexServo;
Servo middleServo;
Servo ringServo;
Servo littleServo;
Servo wristServo;

// Pin assignments
int thumbPin  = 4;
int indexPin  = 5;
int middlePin = 6;
int ringPin   = 7;
int littlePin = 8;
int wristPin  = 9;

void setup() {
  // Attach servos
  thumbServo.attach(thumbPin);
  indexServo.attach(indexPin);
  middleServo.attach(middlePin);
  ringServo.attach(ringPin);
  littleServo.attach(littlePin);
  wristServo.attach(wristPin);

  // Initial positions
  thumbServo.write(0);
  indexServo.write(180);
  middleServo.write(0);
  ringServo.write(180);
  littleServo.write(0);
  wristServo.write(90); // neutral wrist
}

void loop() {
  // Move fingers one by one with 1s delay
  thumbServo.write(135);
  delay(1000);

  indexServo.write(0);
  delay(1000);

  middleServo.write(180);
  delay(1000);

  ringServo.write(0);
  delay(1000);

  littleServo.write(180);
  delay(1000);

  // Close palm (all fingers to closed positions)
  thumbServo.write(135);
  indexServo.write(0);
  middleServo.write(180);
  ringServo.write(0);
  littleServo.write(180);
  delay(1000);

  // Open palm (all fingers to open positions)
  thumbServo.write(0);
  indexServo.write(180);
  middleServo.write(0);
  ringServo.write(180);
  littleServo.write(0);
  delay(1000);

  // Twist wrist
  wristServo.write(0);   // rotate one side
  delay(5000);
  wristServo.write(180); // rotate other side
  delay(5000);
  wristServo.write(90);  // back to neutral
  delay(5000);
}
