#include <iostream>
#include <string>

// Function Declaration
int searchArray(std::string array[], 
int size, std::string element);

int main() {
    std::string foods[] = {"pizza", "hamburger", "hot dog"};
    int size = sizeof(foods) / sizeof(std::string);
    
    std::string myFood;
    
    std::cout << "Enter food to search for: ";
    // Using getline to allow for multi-word inputs like "hot dog"
    std::getline(std::cin, myFood); 

    int index = searchArray(foods, size, myFood);

    if (index != -1) {
        std::cout << myFood << " is at index " << index << ".\n";
    } else {
        std::cout << myFood << " is not in the array.\n";
    }

    return 0;
}
// Function Definition
int searchArray(std::string array[], 
int size, std::string element) {
    for (int i = 0; i < size; i++) {
        if (array[i] == element) {
            return i; // Target found, return the index
        }
    }
    return -1; // Sentinel value indicating "Not Found"
}