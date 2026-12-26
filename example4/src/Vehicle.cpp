#include "Vehicle.hpp"

namespace automotive
{
    Vehicle::Vehicle() : speedMPH(67)
    {

    }

    std::uint8_t Vehicle::getSpeed()
    {
        return speedMPH;
    }
}