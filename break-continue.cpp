#include <iostream>

int main() {
    
    std::cout << "--- Testing CONTINUE (Skipping 13) ---" << std::endl;
    for (int i = 1; i <= 20; i++) {
        if (i == 13) {
            continue; // Skip 13 and go to 14
        }
        std::cout << i << " ";
    }

    std::cout << "\n\n--- Testing BREAK (Stopping at 13) ---" << std::endl;
    for (int i = 1; i <= 20; i++) {
        if (i == 13) {
            break; // Stop the loop entirely
        }
        std::cout << i << " ";
    }

    std::cout << "\nLoop terminated." << std::endl;

    return 0;
}