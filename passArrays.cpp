#include <iostream>
#include <iomanip>

// Function Declaration
double getTotal(double prices[], int size);

int main() {
    double prices[] = {49.99, 15.05, 75.00, 9.99};
    
    // We must calculate the size in the same scope where the array is defined
    int size = sizeof(prices) / sizeof(double);

    // Passing only the name (the memory address) and the explicit size
    double total = getTotal(prices, size);

    std::cout << "Total: $" << std::fixed << std::setprecision(2) << total << "\n";

    return 0;
}
// Function Definition
double getTotal(double prices[], int size) {
    double total = 0;

    for (int i = 0; i < size; i++) {
        total += prices[i];
    }

    return total;
}