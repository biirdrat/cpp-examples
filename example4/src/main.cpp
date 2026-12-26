#include <iostream>
#include "Vehicle.hpp"

int main(int argc, char* argv[])
{
    automotive::Vehicle car1(40);
    automotive::Vehicle car2(50);

    std::printf("Car 1 speed: %hhu MPH\n", (car1.getSpeed()));    

    std::cout << static_cast<int>(car2.getSpeed()) << std::endl;

    return 0;
}