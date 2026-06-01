#include <iostream>
#include <string>

int main() {
    // 1. Variable Declarations
    std::string name = "Creta";
    int age = 21;
    bool student = true;

    // 2. Printing Variables (The Data)
    std::cout << "Data Values:\n";
    std::cout << name << "\n";
    std::cout << age << "\n";
    std::cout << student << "\n\n";

    // 3. Printing Memory Addresses (The Locations)
    std::cout << "Memory Addresses:\n";
    std::cout << &name << "\n";
    std::cout << &age << "\n";
    std::cout << &student << "\n";

    return 0;
}