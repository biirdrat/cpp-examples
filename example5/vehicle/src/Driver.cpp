#include "Driver.hpp"

namespace personnel
{
    Driver::Driver()
        : age(18), heightCm(67)
    {}

    Driver::Driver(uint8_t age, uint16_t heightCm)
        : age(age), heightCm(heightCm)
    {}

    uint8_t Driver::getAge()
    {
        return age;
    }

    uint16_t Driver::getHeight()
    {
        return getHeight();
    }
}