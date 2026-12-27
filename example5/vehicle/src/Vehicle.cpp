#include "Vehicle.hpp"

namespace automotive
{
    Vehicle::Vehicle() : speedMPH(67)
    {

    }

    Vehicle::Vehicle(std::uint8_t age, std::uint16_t heightCm, std::uint8_t speedMPH)
        : speedMPH(speedMPH)
    {
        driver = new personnel::Driver(age, heightCm);
    }

    std::uint8_t Vehicle::getAge()
    {
        return driver->getAge();
    }

    std::uint16_t Vehicle::getHeight()
    {
        return driver->getHeight();
    }

    std::uint8_t Vehicle::getSpeed()
    {
        return speedMPH;
    }
}