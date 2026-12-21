#include <Servo.h>

Servo MyServo;

// Motor Driver Pins
const int ena = 5;      // ENA
const int in1 = 2;      // IN1
const int in2 = 4;      // IN2
const int in3 = 7;      // IN3
const int in4 = 8;      // IN4
const int enb = 6;      // ENB

// Ultrasonic Sensor Pins
const int trig = A1;    // TRIG
const int echo = A0;    // ECHO

// Servo Pin
const int servoPin = A2;

// Distance threshold in cm
const int threshold = 50;

void setup() {
  Serial.begin(9600);

  // Motor pins
  pinMode(ena, OUTPUT);
  pinMode(in1, OUTPUT);
  pinMode(in2, OUTPUT);

  pinMode(enb, OUTPUT);
  pinMode(in3, OUTPUT);
  pinMode(in4, OUTPUT);

  // Ultrasonic pins
  pinMode(trig, OUTPUT);
  pinMode(echo, INPUT);

  // Servo
  MyServo.attach(servoPin);
  MyServo.write(90);
}

long getDistance() {
  digitalWrite(trig, LOW);
  delayMicroseconds(2);

  digitalWrite(trig, HIGH);
  delayMicroseconds(10);

  digitalWrite(trig, LOW);

  long duration = pulseIn(echo, HIGH, 30000);

  if (duration == 0) {
    Serial.println("NO ECHO");
    return 999;
  }

  long distance = duration / 58;

  Serial.print("Distance: ");
  Serial.println(distance);

  return distance;
}

void MoveStraightForward() {
  digitalWrite(in1, HIGH);
  digitalWrite(in2, LOW);
  analogWrite(ena, 100);

  digitalWrite(in3, HIGH);
  digitalWrite(in4, LOW);
  analogWrite(enb, 100);
}

void MoveStraightBackward() {
  digitalWrite(in1, LOW);
  digitalWrite(in2, HIGH);
  analogWrite(ena, 100);

  digitalWrite(in3, LOW);
  digitalWrite(in4, HIGH);
  analogWrite(enb, 100);
}

void MoveLeft() {
  digitalWrite(in1, HIGH);
  digitalWrite(in2, LOW);
  analogWrite(ena, 100);

  digitalWrite(in3, LOW);
  digitalWrite(in4, HIGH);
  analogWrite(enb, 100);
}

void MoveRight() {
  digitalWrite(in1, LOW);
  digitalWrite(in2, HIGH);
  analogWrite(ena, 100);

  digitalWrite(in3, HIGH);
  digitalWrite(in4, LOW);
  analogWrite(enb, 100);
}

void stopMotors() {
  analogWrite(ena, 0);
  analogWrite(enb, 0);
}

void loop() {

  MyServo.write(90);
  delay(100);

  long distanceS = getDistance();

  // Keep moving if path is clear
  if (distanceS >= threshold) {
    MoveStraightForward();
    return;
  }

  // Obstacle detected
  stopMotors();
  delay(1250);

  // Look left
  MyServo.write(150);
  delay(250);
  long leftDistance = getDistance();

  // Look right
  MyServo.write(30);
  delay(250);
  long rightDistance = getDistance();

  // Center servo
  MyServo.write(90);
  delay(75);

  /* Serial.print("Left: ");
  Serial.println(leftDistance);

  Serial.print("Right: ");
  Serial.println(rightDistance); */ 

  // Choose direction with more space
  if (leftDistance > rightDistance) {
    MoveLeft();
  }
  else if (rightDistance > leftDistance) {
    MoveRight();
  }
  else {
    MoveStraightBackward(); // Default if equal
  }

  delay(500);
  stopMotors();
}
