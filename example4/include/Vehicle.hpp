#ifndef VEHICLE_HPP
#define VEHICLE_HPP

#include <cstdint>

namespace automotive
{
    class Vehicle
    {
        public:
            Vehicle();
            std::uint8_t getSpeed();
        
        private:
            std::uint8_t speedMPH;
        
    };

    
}

#endif