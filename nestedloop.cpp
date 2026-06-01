#include <iostream>

int main() {
    int rows, columns;
    char symbol;

    std::cout << "How many rows?: ";
    std::cin >> rows;
    std::cout << "How many columns?: ";
    std::cin >> columns;
    std::cout << "Enter a symbol to use: ";
    std::cin >> symbol;

    // Outer loop handles the vertical axis (rows)
    for (int i = 1; i <= rows; i++) {
        
        // Inner loop handles the horizontal axis (columns)
        for (int j = 1; j <= columns; j++) {
            std::cout << symbol; // Print symbols side-by-side
        }
        
        std::cout << "\n"; // Move to the next line after completing a row
    }

    return 0;
}