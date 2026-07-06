#include <Wire.h>
#include "SparkFun_VL53L1X.h" 

SFEVL53L1X distanceSensor;

void setup(void)
{
  Wire.begin();

  Serial.begin(115200);
  Serial.println("VL53L1X Qwiic Test");

  if (distanceSensor.begin() != 0) 
  {
    Serial.println("Sensor failed to begin. Please check wiring. Freezing...");
    while (1)
      ;
  }
  Serial.println("Sensor online!");
}

void loop(void)
{
  distanceSensor.startRanging(); 
  while (!distanceSensor.checkForDataReady())
  {
    delay(100);
  }
  int distance = distanceSensor.getDistance(); 
  distanceSensor.clearInterrupt();
  distanceSensor.stopRanging();

  Serial.print("Distance(mm): ");
  Serial.print(distance);
  Serial.println();
}
