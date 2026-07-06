#include <ESP32Servo.h>

Servo myServo;
int servoPin = 18;
float angle = 0;


void setup() {
  Serial.begin(9600); 
  myServo.setPeriodHertz(50);
  myServo.attach(servoPin,500,2500);          
  myServo.attach(servoPin);     
  Serial.println("Enter angle between 15 and 165:");
}

void loop() {
  if (Serial.available() > 0) {
    angle = Serial.parseInt();   
    if (angle >= 15 && angle <= 180)
    {
      myServo.write(angle);      
      Serial.print("Moving to: ");
      Serial.println(angle);
    } 
    else
    {
      Serial.println("Invalid angle! Enter a value between 15 and 165.");
    }

    
    while (Serial.available()) {
      Serial.read();
    }
  }
}