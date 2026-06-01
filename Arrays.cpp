#include <iostream>
#include <string>

int main() {
    // 1. Initialization
    std::string cars[] = {"Corvette", "Mustang", "Camry"};

    // 2. Modifying an element
    cars[0] = "Camaro";

    // 3. Accessing elements via Index
    std::cout << "Spot 0: " << cars[0] << "\n"; // Camaro
    std::cout << "Spot 1: " << cars[1] << "\n"; // Mustang
    std::cout << "Spot 2: " << cars[2] << "\n"; // Camry

    // 4. Fixed size declaration
    double prices[3]; 
    prices[0] = 9.99;
    prices[1] = 14.50;
    prices[2] = 19.99;

    std::cout << "First price: $" << prices[0] << "\n";

    return 0;
}