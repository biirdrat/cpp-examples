#include <iostream>
#include "Vehicle.hpp"

int main(int argc, char* argv[])
{
    automotive::Vehicle car1;

    std::cout << static_cast<int>(car1.getSpeed());
    
    return 0;
}