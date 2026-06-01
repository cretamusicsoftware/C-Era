#include <iostream>

int myNum = 3; // Global variable (accessible everywhere)

void printNum();

int main() {
    int myNum = 1; // Local variable (only exists in main)

    std::cout << "Local Version: " << myNum << "\n"; // Prints 1
    
    // Using the Scope Resolution Operator (::) to access the global version
    std::cout << "Global Version: " << ::myNum << "\n"; // Prints 3

    printNum();
    return 0;
}
void printNum() {
    int myNum = 2; // Local to printNum()
    std::cout << "Function Local: " << myNum << "\n"; // Prints 2
}