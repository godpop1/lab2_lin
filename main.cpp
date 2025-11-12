#include <iostream>
#include "calculator.h"

int main() {
    Calculator calc;
    
    double num1 = 3.2;
    double num2 = 2.1;
    
    std::cout << "Example\n";
    std::cout << "==================\n\n";
    
    std::cout << num1 << " + " << num2 << " = " << calc.Add(num1, num2) << "\n";
    std::cout << num1 << " - " << num2 << " = " << calc.Sub(num1, num2) << "\n";

    
    return 0;
}