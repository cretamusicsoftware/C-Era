#include <iostream>
#include <string>

int main() {
    const int MAX_SIZE = 5;
    std::string foods[MAX_SIZE];
    int size = sizeof(foods)
     / sizeof(std::string);
    
    std::string temp; // Temporary container to store input before validation

    // 1. Data Entry Loop
    for (int i = 0; i < size; i++) {
        std::cout << "Enter a food you like or 'q' to quit (#" << i + 1 << "): ";
        std::getline(std::cin, temp);

        // Check for sentinel value to exit early
        if (temp == "q" || temp == "Q") {
            break;
        } else {
            foods[i] = temp; // Only pass clean data to the array
        }
    }

    std::cout << "\nYou like the following food:\n";

    // 2. Clean Data Printing Loop
    // Iterates through the array and terminates or skips if an element is empty
    for (int i = 0; i < size; i++) {
        if (!foods[i].empty()) {
            std::cout << "- " 
            << foods[i] << "\n";
        }
    }

    return 0;
}