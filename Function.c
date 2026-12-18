#include <Function.h>

float getTempSensorValue(int R1)
{
  SensorVoltage = 0;//Read GPIO value

  SensorValue = (SensorVoltage*R1)/(3.3-SensorVoltage)
  Temp = ;
  return Temp;
}

int getTachymeterValue()
{
  
}
