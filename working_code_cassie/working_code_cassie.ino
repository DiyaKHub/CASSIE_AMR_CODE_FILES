#include <Servo.h>

Servo MyServo;

// Motor pins
const int ena = 5;
const int in1 = 6;
const int in2 = 7;

const int in3 = 8;
const int in4 = 9;
const int enb = 10;

// Ultrasonic pins
const int trig = 3;
const int echo = 2;

// Servo
const int servoPin = 12;

// Distance threshold in cm
const int threshold = 25;

// Motor speed
const int speed = 100;


void setup() {
  Serial.begin(9600);

  // Motors
  pinMode(ena, OUTPUT);
  pinMode(in1, OUTPUT);
  pinMode(in2, OUTPUT);

  pinMode(enb, OUTPUT);
  pinMode(in3, OUTPUT);
  pinMode(in4, OUTPUT);

  // Ultrasonic sensor
  pinMode(trig, OUTPUT);
  pinMode(echo, INPUT);

  // Servo
  MyServo.attach(servoPin);
  MyServo.write(90);

  stopMotors();
}


long getDistance() {

  // Send ultrasonic pulse
  digitalWrite(trig, LOW);
  delayMicroseconds(2);

  digitalWrite(trig, HIGH);
  delayMicroseconds(10);

  digitalWrite(trig, LOW);

  // Read echo
  long duration = pulseIn(echo, HIGH, 30000);

  // No echo received
  if (duration == 0) {
    return 999;
  }

  // Convert to centimeters
  long distance = duration / 58;

  return distance;
}


void MoveStraightForward() {

  digitalWrite(in1, HIGH);
  digitalWrite(in2, LOW);
  analogWrite(ena, speed);

  digitalWrite(in3, HIGH);
  digitalWrite(in4, LOW);
  analogWrite(enb, speed);
}


void MoveStraightBackward() {

  digitalWrite(in1, LOW);
  digitalWrite(in2, HIGH);
  analogWrite(ena, speed);

  digitalWrite(in3, LOW);
  digitalWrite(in4, HIGH);
  analogWrite(enb, speed);
}


void MoveLeft() {

  // Left motor backward
  digitalWrite(in1, LOW);
  digitalWrite(in2, HIGH);
  analogWrite(ena, speed);

  // Right motor forward
  digitalWrite(in3, HIGH);
  digitalWrite(in4, LOW);
  analogWrite(enb, speed);
}


void MoveRight() {

  // Left motor forward
  digitalWrite(in1, HIGH);
  digitalWrite(in2, LOW);
  analogWrite(ena, speed);

  // Right motor backward
  digitalWrite(in3, LOW);
  digitalWrite(in4, HIGH);
  analogWrite(enb, speed);
}


void stopMotors() {

  analogWrite(ena, 0);
  analogWrite(enb, 0);
}


void loop() {

  // Center sensor
  MyServo.write(90);
  delay(100);

  long frontDistance = getDistance();

  Serial.print("Front: ");
  Serial.println(frontDistance);


  // No obstacle
  if (frontDistance >= threshold) {

    MoveStraightForward();

    return;
  }


  // Obstacle detected
  stopMotors();

  Serial.println("Obstacle detected!");

  delay(300);


  // Look left
  MyServo.write(180);
  delay(500);

  long leftDistance = getDistance();

  Serial.print("Left: ");
  Serial.println(leftDistance);


  // Look right
  MyServo.write(0);
  delay(500);

  long rightDistance = getDistance();

  Serial.print("Right: ");
  Serial.println(rightDistance);


  // Return sensor to center
  MyServo.write(90);
  delay(300);


  // Decide which direction to turn
  if (leftDistance > rightDistance) {

    Serial.println("Turning LEFT");

    MoveLeft();
    delay(500);
  }

  else if (rightDistance > leftDistance) {

    Serial.println("Turning RIGHT");

    MoveRight();
    delay(500);
  }

  else {

    Serial.println("Equal distance - turning LEFT");

    MoveLeft();
    delay(500);
  }


  stopMotors();
}
