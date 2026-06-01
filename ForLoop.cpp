#include <iostream>

int main() {
    // 1. Counting Up
    std::cout << "Counting to 5:" << std::endl;
    for (int i = 1; i <= 5; i++) {
        std::cout << i << std::endl;
    }

    // 2. Skipping Iterations (Even Numbers)
    std::cout << "\nEven numbers to 10:" << std::endl;
    for (int i = 0; i <= 10; i += 2) {
        std::cout << i << std::endl;
    }

    // 3. Counting Down
    std::cout << "\nCountdown:" << std::endl;
    for (int i = 10; i >= 0; i--) {
        std::cout << i << std::endl;
    }
    
    std::cout << "HAPPY NEW YEAR!" << std::endl;

    return 0;
}