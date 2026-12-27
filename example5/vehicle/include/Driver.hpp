#ifndef DRIVER_HPP
#define DRIVER_HPP

#include <cstdint>

namespace personnel
{
    class Driver
    {
        public:
            Driver();
            Driver(uint8_t age, uint16_t heightCm);
            uint8_t getAge();
            uint16_t getHeight();

        private:
            uint8_t age;
            uint16_t heightCm;

    };
}

#endif

