#include "Vehicle.hpp"

Vehicle::Vehicle() : speedMPH(67)
{

}

std::uint8_t Vehicle::getSpeed()
{
    return speedMPH;
}