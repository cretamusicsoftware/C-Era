#include <iostream>
#include <string>

int main() {
    // 1. Standard Variables
    std::string name = "creta";
    int age = 21;

    // 2. Creating Pointers
    // Syntax: DataType *pointerName = &variableName;
    std::string *pName = &name;
    int *pAge = &age;

    // 3. Printing the Pointer (The Address)
    std::cout << "--- Addresses ---\n";
    std::cout << pName << "\n"; // Outputs e.g., 0x5a30
    std::cout << pAge << "\n\n";

    // 4. Dereferencing the Pointer (The Value)
    std::cout << "--- Values ---\n";
    std::cout << *pName << "\n"; // Outputs "Bro"
    std::cout << *pAge << "\n\n";

    // 5. Pointers and Arrays
    std::string freePizzas[5] = 
    {"Pizza1", "Pizza2", "Pizza3", "Pizza4", "Pizza5"};
    
    // Arrays decay into pointers automatically, no '&' needed
    std::string *pFreePizzas = freePizzas; 
    
    std::cout << "Array Address: " 
    << pFreePizzas << "\n";
    std::cout << "First Element: " 
    << *pFreePizzas << "\n"; // Outputs "Pizza1"

    return 0;
}