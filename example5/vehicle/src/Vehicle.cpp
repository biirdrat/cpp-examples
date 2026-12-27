#include "Vehicle.hpp"

namespace automotive
{
    Vehicle::Vehicle() : speedMPH(67)
    {

    }

    Vehicle::Vehicle(uint8_t age, uint16_t heightCm, std::uint8_t speedMPH)
        : speedMPH(speedMPH)
    {
        driver = new personnel::Driver(age, heightCm);
    }

    uint8_t Vehicle::getAge()
    {
        return driver->getAge();
    }

    uint16_t Vehicle::getHeight()
    {
        return driver->getHeight();
    }

    uint8_t Vehicle::getSpeed()
    {
        return speedMPH;
    }
}