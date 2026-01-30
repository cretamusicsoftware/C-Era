#include <iostream>
#include <algorithm> // Required for std::fill

int main() {
    const int SIZE = 10;
    int myNumbers[SIZE];

    // Fill the entire array with the number 42
    std::fill(myNumbers, myNumbers + SIZE, 42);

    std::cout << "Array after fill: ";
    for(int n : myNumbers) {
        std::cout << n << " ";
    }

    // Fill only the first half with 0
    std::fill(myNumbers, myNumbers + (SIZE / 2), 0);

    std::cout << "\nPartial fill:     ";
    for(int n : myNumbers) {
        std::cout << n << " ";
    }

    return 0;
}