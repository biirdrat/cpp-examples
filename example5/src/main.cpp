#include <iostream>
#include <cstdio>
#include "Vehicle.hpp"

int main(int argc, char* argv[])
{
    automotive::Vehicle car1(18, 157, 40);

    std::printf("Car 1 speed: %hhu MPH\n", (car1.getSpeed()));    
    std::printf("Car 1 Driver Age: %hhu years old\n", (car1.getAge()));    
    std::printf("Car 1 Driver Height: %hu cm\n", (car1.getHeight()));    

    return 0;
}