# include <Servo.h>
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
const int threshold = 10;


void setup() {
  // Pinmode for DC Motors 
  pinMode(ena, OUTPUT);
  pinMode(in1, OUTPUT);
  pinMode(in2, OUTPUT);

  pinMode(enb, OUTPUT);
  pinMode(in3, OUTPUT);
  pinMode(in4, OUTPUT);

  // Pinmode for Sensor
  pinMode(trig, OUTPUT);
  pinMode(echo, INPUT);

  // Pinmode for Servo
  MyServo.attach(servoPin);


long getDistance() {
  digitalWrite(trig, LOW);
  delayMicroseconds(2);
  digitalWrite(trig, HIGH);
  delayMicroseconds(10);
  digitalWrite(trig, LOW);


  long duration = pulseIn(echo, HIGH);
  // Convert microseconds to centimeters
  long distance = duration / 58;

  return distance;
}

void MoveStraightForward() {
    digitalWrite(in1, HIGH);
    digitalWrite(in2, LOW);
    analogWrite(ena, 255);
  
  
    digitalWrite(in3, HIGH);
    digitalWrite(in4, LOW);
    analogWrite(enb, 255);
  }


void MoveStraightBackward() {
    digitalWrite(in1, LOW);
    digitalWrite(in2, HIGH);
    analogWrite(ena, 255);
  
  
    digitalWrite(in3, LOW);
    digitalWrite(in4, HIGH);
    analogWrite(enb, 255);
  }


void MoveLeft() {
    digitalWrite(in1, HIGH);
    digitalWrite(in2, LOW);
    analogWrite(ena, 255);
  
  
    digitalWrite(in3, LOW);
    digitalWrite(in4, LOW);
    analogWrite(enb, 255);
  }


void MoveRight() {
    digitalWrite(in1, LOW);
    digitalWrite(in2, LOW);
    analogWrite(ena, 255);
  
  
    digitalWrite(in3, HIGH);
    digitalWrite(in4, LOW);
    analogWrite(enb, 255);
  }

  void stopMotors() {
    analogWrite(ena, 0);
    analogWrite(enb, 0);
  }

}

void loop() {

  MyServo.write(90);
  long distanceS = getDistance();
  

  // If obstacle is farther than threshold → keep moving
  if (distanceS >= threshold) {
    MoveStraightForward();
    return;  
  }

  long leftDistance = 0;
  long rightDistance = 0;
  
  if (distanceS < threshold) {

    stopMotors();
      
    // Look left
    MyServo.write(180);
    delay(300);
    leftDistance = getDistance();
  
  
    // Look right
    MyServo.write(0);
    delay(300);
    rightDistance = getDistance();
  
    }

  // Decide which direction has more space
  
  if (leftDistance > rightDistance) {
    MoveLeft();
  }
  
  if (leftDistance < rightDistance) {
    MoveRight();
  }

  if (leftDistance == rightDistance) {
    MoveLeft();
  }

  // Give the robot time to turn
  delay(500);
}
