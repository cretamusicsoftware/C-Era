#include <iostream>
#include <string>

int main() {
    int age;
    std::string name;

    std::cout << "Enter age: ";
    std::cin >> age; // Leaves '\n' in the buffer

    // Use std::ws to discard the trailing '\n' and any leading spaces
    std::cout << "Enter full name: ";
    std::getline(std::cin >> std::ws, name); 

    std::cout << "Age: " << age << ", Name: " << name << std::endl;
    return 0;
}
