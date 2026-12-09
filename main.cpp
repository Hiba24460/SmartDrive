#include <iostream>
#include "Vehicle.h"

class DistanceSensor
{
    private:
        double distance;

    public:
        void setDistance(double value)
        {
            distance = value;
        }

        double getDistance()
        {
            return distance;
        }
};

  class LaneSensor
  {
    private:
        double distanceFromCenter;
        
    public:
        void setDistanceFromCenter(double distance)
        {
            distanceFromCenter = distance;
        }    
        double getDistanceFromCenter()
        {
            return distanceFromCenter;
        }
  };

  class AEBSystem
{
public:
    void checkBraking(double distance)
    {
        if (distance < 10)
        {
            std::cout << "AEB: EMERGENCY BRAKING!" << std::endl;
        }
        else
        {
            std::cout << "AEB: NO BRAKING REQUIRED" << std::endl;
        }
    }
};

  class SafetySystem
  {
    public:
        void checkSafety(double speed, double distance)
        {
            if (speed >= 80 && distance < 30)
            {
                std::cout<< "WARNING: High Speed and Object is too Close!" << std::endl;
    
            }
            else if (distance < 20)
            {
                std::cout<<"WARNING: Object is to Close!" << std::endl;
            }
            else
            {
                std::cout<< "Status:SAFE :)" << std::endl;
            }
        }

        void checkLaneSafety(double distanceFromCenter)
        {
            const double warningThreshold = 0.8;
            
            if (distanceFromCenter >= warningThreshold || distanceFromCenter <= -warningThreshold)
            {
                std::cout<< "WARNING: Lane Departure!" << std::endl;
            }
            else
            {
                std::cout<< "Lane Postion: SAFE :)" << std::endl;
            }
        }
        };

int main()
{
    Vehicle myCar;

    myCar.setSpeed(50);

    myCar.changeSpeed(-20);

    DistanceSensor frontSensor;

    frontSensor.setDistance(5);

    SafetySystem safety;

    AEBSystem aeb;

    LaneSensor laneSensor;

    laneSensor.setDistanceFromCenter(0.5);

    aeb.checkBraking(frontSensor.getDistance());


    std::cout<< "Vehicle speed:" << myCar.getSpeed() << "km/h"<< std::endl;
    std::cout<< "Distance to Object:" << frontSensor.getDistance() << "meters" << std::endl;
    safety.checkSafety(myCar.getSpeed(), frontSensor.getDistance());
    std::cout << "Distance from Lane Center: " << laneSensor.getDistanceFromCenter() << " m" << std::endl;
    safety.checkLaneSafety(laneSensor.getDistanceFromCenter());
    return 0;
}