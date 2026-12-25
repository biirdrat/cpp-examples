#include <iostream>
#include "Calculator.hpp"

int main()
{
    Calculator calc;

    std::cout << calc.add(10, 5) << std::endl;
    std::cout << calc.subtract(10, 5) << std::endl;

    return 0;
}