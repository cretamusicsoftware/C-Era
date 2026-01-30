#include <iostream>
#include <string>

int main() {
    // Declaring and initializing a 2D array
    std::string garage[3][3] = {
        {"Mustang", "Escape", "F-150"},
        {"Corvette", "Equinox", "Silverado"},
        {"Challenger", "Durango", "Ram"}
    };

    // Changing an element (Row 1, Column 0)
    garage[1][0] = "Camaro";

    // Nested loops to print the grid
    for (int i = 0; i < 3; i++) { // Outer loop (Rows)
        for (int j = 0; j < 3; j++) { // Inner loop (Columns)
            std::cout << garage[i][j] << " | ";
        }
        std::cout << "\n--------------------------\n";
    }

    return 0;
}