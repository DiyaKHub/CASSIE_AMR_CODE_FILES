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

 
  digitalWrite(in1, HIGH);
  digitalWrite(in2, LOW);
  analogWrite (ena, 255);

  digitalWrite(in3, HIGH);
  digitalWrite(in4, LOW);
  analogWrite (enb, 255);
  delay (2000);

  MyServo.write (90);

  digitalWrite(in1, LOW);
  digitalWrite (in2, LOW);

  digitalWrite(in3, LOW);
  digitalWrite (in4, LOW);
  delay (2000);

  MyServo.write (180);

  digitalWrite(in1, LOW);
  digitalWrite (in2, HIGH);
  analogWrite (ena, 255);

  digitalWrite(in3, LOW);
  digitalWrite (in4, HIGH);
  analogWrite (enb, 255);
  delay (2000);

  MyServo.write (90);

  digitalWrite(in1, LOW);
  digitalWrite (in2, LOW);

  digitalWrite(in3, LOW);                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                    
  digitalWrite (in4, LOW);
  delay (2000); 

  MyServo.write (0);


}
