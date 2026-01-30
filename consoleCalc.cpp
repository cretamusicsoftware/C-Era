#include <iostream>   // For input and output

// Function declarations
double add(double a, double b);
double subtract(double a, double b);
double multiply(double a, double b);
double divide(double a, double b);

int main()
{
    double num1 = 0.0;
    double num2 = 0.0;
    char operation;

    // Ask user for input
    std::cout << "Enter first number: ";
    std::cin >> num1;

    std::cout << "Enter second number: ";
    std::cin >> num2;

    // Ask user to choose an operation
    std::cout << "Choose an operation (+, -, *, /): ";
    std::cin >> operation;

    double result = 0.0;
    bool validOperation = true;

    // Decide which operation to perform
    switch (operation)
    {
        case '+':
            result = add(num1, num2);
            break;

        case '-':
            result = subtract(num1, num2);
            break;

        case '*':
            result = multiply(num1, num2);
            break;

        case '/':
            if (num2 == 0)
            {
                std::cout << "Error: Division by zero is not allowed." << std::endl;
                return 1;
            }
            result = divide(num1, num2);
            break;

        default:
            std::cout << "Error: Invalid operation." << std::endl;
            validOperation = false;
            break;
    }

    // Display result if operation was valid
    if (validOperation)
    {
        std::cout << "Result: " << result << std::endl;
    }

    return 0; // Successful execution
}

// Adds two numbers
double add(double a, double b)
{
    return a + b;
}

// Subtracts second number from first
double subtract(double a, double b)
{
    return a - b;
}

// Multiplies two numbers
double multiply(double a, double b)
{
    return a * b;
}

// Divides first number by second
double divide(double a, double b)
{
    return a / b;
}
