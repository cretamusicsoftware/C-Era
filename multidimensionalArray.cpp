#include <iostream>
#include <string>

int main() {
    // Initialize a 2D array: 3 rows, 3 columns
    // The row size can be omitted if initialized immediately, but column size is required.
    std::string cars[][3] = {
        {"Mustang", "Escape", "F-150"},         // Row 0: Ford
        {"Corvette", "Equinox", "Silverado"},   // Row 1: Chevrolet
        {"Challenger", "Durango", "Ram 1500"}   // Row 2: Dodge
    };

    // Dynamically calculate rows and columns
    int rows = sizeof(cars) / sizeof(cars[0]);
    int columns = sizeof(cars[0]) 
    / sizeof(cars[0][0]);

    // Outer loop iterates over the rows
    for (int i = 0; i < rows; i++) {
        
        // Inner loop iterates over the columns
        for (int j = 0; j < columns; j++) {
            std::cout << cars[i][j] << " ";
        }
        
        // Print a new line after each row is complete to maintain the grid shape
        std::cout << "\n";
    }

    return 0;
}