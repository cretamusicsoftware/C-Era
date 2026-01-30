#include <iostream>   // For input and output

// Converts Celsius to Fahrenheit
double celsiusToFahrenheit(double celsius)
{
    // Formula: (C × 9/5) + 32
    return (celsius * 9.0 / 5.0) + 32.0;
}

// Converts Fahrenheit to Celsius
double fahrenheitToCelsius(double fahrenheit)
{
    // Formula: (F − 32) × 5/9
    return (fahrenheit - 32.0) * 5.0 / 9.0;
}

int main()
{
    double temperature = 0.0;
    int choice = 0;

    // Display menu
    std::cout << "Temperature Conversion Program\n";
    std::cout << "1. Celsius to Fahrenheit\n";
    std::cout << "2. Fahrenheit to Celsius\n";
    std::cout << "Choose an option (1 or 2): ";
    std::cin >> choice;

    // Process user's choice
    if (choice == 1)
    {
        std::cout << "Enter temperature in Celsius: ";
        std::cin >> temperature;

        double result = celsiusToFahrenheit(temperature);
        std::cout << "Temperature in Fahrenheit: " << result << std::endl;
    }
    else if (choice == 2)
    {
        std::cout << "Enter temperature in Fahrenheit: ";
        std::cin >> temperature;

        double result = fahrenheitToCelsius(temperature);
        std::cout << "Temperature in Celsius: " << result << std::endl;
    }
    else
    {
        // Handles invalid menu input
        std::cout << "Error: Invalid selection." << std::endl;
    }

    return 0; // Successful execution
}
