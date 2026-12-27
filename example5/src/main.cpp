#include <iostream>
#include "Vehicle.hpp"

int main(int argc, char* argv[])
{
    automotive::Vehicle car1(18, 157, 40);

    std::printf("Car 1 speed: %hhu MPH\n", (car1.getSpeed()));    
    std::printf("Car 1 speed: %hhu MPH\n", (car1.getSpeed()));    

    return 0;
}