#ifndef VEHICLE_HPP
#define VEHICLE_HPP

#include "Driver.hpp"

namespace automotive
{
    class Vehicle
    {
        public:
            Vehicle();
            Vehicle(uint8_t age, uint16_t heightCm, std::uint8_t speedMPH);
            uint8_t getAge();
            uint16_t getHeight();
            uint8_t getSpeed();
        
        private:
            uint8_t speedMPH;
            personnel::Driver* driver{nullptr};
    };

    
}

#endif