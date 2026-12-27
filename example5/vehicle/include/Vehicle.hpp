#ifndef VEHICLE_HPP
#define VEHICLE_HPP

#include "Driver.hpp"

namespace automotive
{
    class Vehicle
    {
        public:
            Vehicle();
            Vehicle(std::uint8_t age, std::uint16_t heightCm, std::uint8_t speedMPH);
            std::uint8_t getAge();
            std::uint16_t getHeight();
            std::uint8_t getSpeed();
        
        private:
            std::uint8_t speedMPH;
            personnel::Driver* driver{nullptr};
    };

    
}

#endif