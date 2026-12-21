# include <Servo.h>
Servo MyServo;

int ena = 5;
int in1 = 6;
int in2 = 7;

int in3 = 8;
int in4 = 9;
int enb = 10;

int echo = 2;
int trig =  3;

void setup() {
  // Wheels
  pinMode (ena, OUTPUT);
  pinMode (in1, OUTPUT);
  pinMode (in2, OUTPUT);

  pinMode (enb, OUTPUT);
  pinMode (in3, OUTPUT);
  pinMode (in4, OUTPUT);

  // Sensor
  pinMode(trig, OUTPUT);
  pinMode(echo, INPUT);

  // Servo
  MyServo.attach(12);  
  
}

void loop() {


// Pauses for 5 seconds
delay (5000);

// Checks sensor

 long duration, distance;
 
 digitalWrite(trigPin, LOW);
 delayMicroseconds(2);
 digitalWrite(trigPin, HIGH);
 delayMicroseconds(10);
 digitalWrite(trigPin, LOW);
  
 duration = pulseIn(echoPin, HIGH);
 distance = (duration/2) / 29.1;
 
// If within x feet, moves forward both wheels turning

if (distance 

// If less than x feet, checks leftm then right..
// Commpares which direction has a larger sensor number 
// Turns to that direction and moves - constanlty checking snesor until threshold number x is reached
// Repeats 

 
  digitalWrite(in1, HIGH);
  digitalWrite(in2, LOW);
  analogWrite (ena, 255);

  digitalWrite(in3, HIGH);
  digitalWrite(in4, LOW);
  analogWrite (enb, 255);
  delay (2000);

  MyServo.write (90);

}
