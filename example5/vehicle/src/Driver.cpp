#include "Driver.hpp"

namespace personnel
{
    Driver::Driver()
        : age(18), heightCm(67)
    {}

    Driver::Driver(std::uint8_t age, std::uint16_t heightCm)
        : age(age), heightCm(heightCm)
    {}

    std::uint8_t Driver::getAge()
    {
        return age;
    }

    std::uint16_t Driver::getHeight()
    {
        return heightCm;
    }
}