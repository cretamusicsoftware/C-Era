#include <iostream>  // Provides input/output functionality
#include <cmath>     // Provides mathematical functions like sqrt() and pow()

int main()
{
    // Declare variables to store the two sides and the hypotenuse
    double sideA = 0.0;
    double sideB = 0.0;
    double hypotenuse = 0.0;

    // Prompt the user for the first side
    std::cout << "Enter the length of side A: ";
    std::cin >> sideA;

    // Prompt the user for the second side
    std::cout << "Enter the length of side B: ";
    std::cin >> sideB;

    // Compute the hypotenuse using the Pythagorean theorem
    // pow(x, 2) squares the value
    // sqrt(x) returns the square root
    hypotenuse = std::sqrt(std::pow(sideA, 2) + std::pow(sideB, 2));

    // Display the result to the user
    std::cout << "The hypotenuse is: " << hypotenuse << std::endl;

    // Return 0 indicates successful program execution
    return 0;
}
