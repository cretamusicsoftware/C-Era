#include <iostream>

int main() {
    // 1. Safe Declaration
    // We don't have an address yet, so we safely point it to nothing.
    int *pointer = nullptr;
    int x = 123;

    // 2. Assignment
    // Try commenting this line out to see the safeguard in action!
    pointer = &x; 

    // 3. The Safeguard Check
    if (pointer == nullptr) {
        std::cout << "ERROR: Address was not assigned.\n";
        std::cout << "It is unsafe to dereference this pointer.\n";
    } 
    else {
        std::cout << "SUCCESS: Address was assigned.\n";
        // It is now 100% safe to dereference
        std::cout << "The value at the pointer is: " 
        << *pointer << "\n";
    }

    return 0;
}