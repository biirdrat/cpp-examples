#include "Vehicle.hpp"

namespace automotive
{
    Vehicle::Vehicle() : speedMPH(67)
    {

    }

    Vehicle::Vehicle(std::uint8_t speedMPH)
        : speedMPH(speedMPH)
    {

    }

    std::uint8_t Vehicle::getSpeed()
    {
        return speedMPH;
    }
}