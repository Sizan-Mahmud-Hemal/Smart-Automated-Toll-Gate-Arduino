#include <Servo.h>
Servo gateservo;
int ledpin=13;
int trigpin=9;
int echopin=10;
void setup() {
pinMode(ledpin, OUTPUT);
pinMode(trigpin, OUTPUT);
pinMode(echopin, INPUT);
Serial.begin(9600);
gateservo.attach(6);
gateservo.write(0);
}

void loop() {
digitalWrite(trigpin, LOW);
delayMicroseconds(2);

digitalWrite(trigpin, HIGH);
delayMicroseconds(10);
digitalWrite(trigpin, LOW);
long duration=pulseIn(echopin,HIGH,30000);
float distance= duration *0.034/2;

Serial.print("distance (cm):");
Serial.println(distance );

if(distance > 0 && distance < 50)
{ gateservo.write(90);
digitalWrite(ledpin, HIGH);
delay(3000);
}

else{gateservo.write(0);
digitalWrite(ledpin, LOW);
delay(200);
}


}
