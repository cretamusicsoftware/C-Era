#include <iostream>
#include <cctype> // Required for toupper()

int main() {
    double temp;
    char unit;

    std::cout << "***** Temperature Converter *****\n";
    std::cout << "F = Fahrenheit\n";
    std::cout << "C = Celsius\n";
    std::cout << "What unit are you converting TO?: ";
    std::cin >> unit;

    // Convert input to uppercase so the logic works for 'c' or 'C'
    unit = std::toupper(unit);

    if (unit == 'F') {
        std::cout << "Enter the temperature in Celsius: ";
        std::cin >> temp;
        temp = (1.8 * temp) + 32.0;
        std::cout << "Temperature is: " << temp << " F\n";
    } 
    else if (unit == 'C') {
        std::cout << "Enter the temperature in Fahrenheit: ";
        std::cin >> temp;
        temp = (temp - 32.0) / 1.8;
        std::cout << "Temperature is: " << temp << " C\n";
    } 
    else {
        std::cout << "Please enter only C or F.\n";
    }

    std::cout << "**********************************";

    return 0;
}