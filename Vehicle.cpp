#include "Vehicle.h"
void Vehicle:: setSpeed(double value)
{
    speed = value;
}
void Vehicle::changeSpeed(double amount)
{
    speed = speed + amount;
}
double Vehicle::getSpeed()
{
    return speed;
}