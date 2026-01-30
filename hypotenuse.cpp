#include <iostream>
#include <cmath> // Required for sqrt() and pow()

int main() {
    // 1. Declare our variables
    double a;
    double b;
    double c;

    std::cout << "--- Hypotenuse Calculator ---" << std::endl;

    // 2. Get user input for side A
    std::cout << "Enter side A: ";
    std::cin >> a;

    // 3. Get user input for side B
    std::cout << "Enter side B: ";
    std::cin >> b;

    // 4. The Calculation
    // pow(a, 2) means "a to the power of 2"
    c = sqrt(pow(a, 2) + pow(b, 2));

    // 5. Output the result
    std::cout << "The hypotenuse is: " << c << std::endl;

    return 0;
}