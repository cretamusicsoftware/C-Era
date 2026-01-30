#include <iostream>
#include <string>

int main() {
    // 1. Determine the size
    const int SIZE = 5;
    std::string foods[SIZE];

    std::cout << "Enter your " << SIZE << " favorite foods:\n";

    // 2. Use a loop to fill the array
    for (int i = 0; i < SIZE; i++) {
        std::cout << "Food #" << i + 1 << ": ";
        
        // Use std::cin for single words, or std::getline for phrases
        std::cin >> foods[i]; 
    }

    // 3. Display the results to verify
    std::cout << "\nYour 🌭 menu is:\n";
    for (int i = 0; i < SIZE; i++) {
        std::cout << "- " << foods[i] << std::endl;
    }

    return 0;
}