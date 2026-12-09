#ifndef VEHICLE_H
#define VEHICLE_H

class Vehicle
{
private:
    double speed;

public:
    void setSpeed(double value);
    void changeSpeed(double amount);
    double getSpeed();
};

#endif
