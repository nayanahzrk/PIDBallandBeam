
#include <Servo.h>

Servo myServo;

 


float Kp = 2.0, Ki = 0.1, Kd = 0.5;

float error = 0;

float previous_error = 0;

float integral = 0;

float derivative = 0;

 

unsigned long previous_time = 0;




void setup() {
  Serial.begin(9600);
  myServo.attach(18);        

}


float getDistance() {
  delay(50);  
   
}
 

void loop() {
          
    float x_measured = getDistance();  
    float x_desired = 15.0;            
    error = x_desired - x_measured;
    unsigned long current_time = millis();
    float dt = (current_time - previous_time) / 1000.0;  
    previous_time = current_time;
    integral += error * dt;
    derivative = (error - previous_error) / dt;
    float control_signal = Kp * error + Ki * integral + Kd * derivative;
    previous_error = error;
 
    float servo_angle = 90 + control_signal;
    servo_angle = constrain(servo_angle, 0, 180);
    myServo.write(servo_angle);
    delay(50);  
}