#ifndef DRIVER_HPP
#define DRIVER_HPP

#include <cstdint>

namespace personnel
{
    class Driver
    {
        public:
            Driver();
            Driver(std::uint8_t age, std::uint16_t heightCm);
            std::uint8_t getAge();
            std::uint16_t getHeight();

        private:
            std::uint8_t age;
            std::uint16_t heightCm;

    };
}

#endif

