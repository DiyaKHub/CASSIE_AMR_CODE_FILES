const int Trig_PIN = 7;
const int Echo_PIN = 6;
const int LED = 10;

void setup() {

  Serial.begin (115200);
  pinMode (Trig_PIN, OUTPUT);
  pinMode (Echo_PIN, INPUT);
  pinMode (LED, OUTPUT);
  
  digitalWrite ( LED, LOW );
  

}

void loop() {


  digitalWrite (Trig_PIN, LOW); // Starts off - prevents floating
  delayMicroseconds(2); // Waits for 2 seconds
  digitalWrite (Trig_PIN, HIGH); // Turns on - sends a pulse in ECHO pin
  delayMicroseconds (10); // Gives some time to get a pulse back - ONLY FIRST PULSE, NOT SECOND
  digitalWrite (Trig_PIN, LOW);

  long duration = pulseIn (Echo_PIN, HIGH); // Reads just the FIRST PULSE- sends a pulse

  float distance = (duration * 0.0343 ) / 2; // d = vt / 2

  Serial.println ("Distance: ");
  Serial.print (distance);
  Serial.println (" cm");

  if ( distance <= 10.00 ) { 
    digitalWrite (LED, HIGH);
  }

  else {
    digitalWrite (LED, LOW);
  }

  delay (100); 

  /* digitalWrite (LED, HIGH );
  
  
  delay ( 1000 );

  digitalWrite (LED, LOW );
 
  
  delay ( 1000 ); */ 
  

  /* Ultrasonic sensors are good at 
  solid objects but not at hollow objects */

  /* Several Ultrasonic sensors can have overlap pulses 
  - confuse between pulses from OTHER sensors */

  
}
