#include <iostream>
#include <algorithm> // Required for the fill() function
#include <string>

int main() {
    // Using 99 so it divides evenly by 3
    const int SIZE = 99; 
    std::string foods[SIZE];

    // 1. Fill the First Third
    std::fill(foods, foods + (SIZE / 3), "Pizza");

    // 2. Fill the Second Third
    // Start at the 33rd element, end at the 66th
    std::fill(foods + (SIZE / 3), foods + (SIZE / 3) * 2, "Hamburger");

    // 3. Fill the Final Third
    // Start at the 66th element, end at the absolute size (99)
    std::fill(foods + (SIZE / 3) * 2, foods + SIZE, "Hot Dog");

    // Display the results
    for (std::string food : foods) {
        std::cout << food << "\n";
    }

    return 0;
}