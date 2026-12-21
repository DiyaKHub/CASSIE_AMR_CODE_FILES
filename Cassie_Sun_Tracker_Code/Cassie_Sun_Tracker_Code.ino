#include <Servo.h>

Servo sg90;

const int LDR1 = A0;
const int LDR2 = A1;
const int servopin = 4;

int position = 90;
int error = 30;

void setup()
{

    sg90.attach(servopin);
    sg90.write(position);

    pinMode(LDR1, INPUT);
    pinMode(LDR2, INPUT);

    delay(1000);
}

void loop()
{
    int R1 = analogRead(LDR1);
    int R2 = analogRead(LDR2);

    int diff = R1 - R2; // Checks which LDR is sensing more light

    if (abs(diff) > error)
    {
        if (diff > 0) // Moves in the direction of LDR 1
            position--;

        if (diff < 0) // Moves in the direction of LDR 2
            position++; 

        position = constrain(position, 0, 180); // Helps keep the servo's movement confined to safe bounds of 0 to 180 degrees to prevent hardware failure

        sg90.write(position); // Servo moves
    }

    delay(20); // Waits 20 seconds before repeating again
}
