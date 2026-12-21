# include <Servo.h>;
Servo MyServo;

void setup() {
MyServo.attach(12); //No Pinmode
//MyServo.write (0);
//delay (500);
//MyServo.write (90);
}

void loop() {

/* for (int i = 0; i <= 180; i++) {
MyServo.write (i);
delay (5);
}

delay (1000);

for (int i = 180; i >= 0; i--) {
MyServo.write (i);
delay (5);
}
*/
MyServo.write (0);
delay (1000);
MyServo.write (90);
delay (1000);
MyServo.write (180);

delay (1000);

MyServo.write (90);

delay (250); 


}
