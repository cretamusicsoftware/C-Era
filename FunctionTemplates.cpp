#include <iostream>

// 1. Template Declaration
// T represents the first data type, U represents the second.
template <typename T, typename U>

// 2. The auto return type ensures the compiler picks the highest-precision 
// type (e.g., picking double over int to prevent decimal loss).
auto findMax(T x, U y) {
    // Ternary operator: If x is greater than y, return x. Otherwise, return y.
    return (x > y) ? x : y;
}

int main() {
    // Test 1: Same Data Types (int, int)
    std::cout << "Max of 1 and 2: " 
    << findMax(1, 2) << "\n";

    // Test 2: Same Data Types (double, double)
    std::cout << "Max of 1.1 and 2.1: " 
    << findMax(1.1, 2.1) << "\n";

    // Test 3: Same Data Types (char, char)
    // Compares ASCII values behind the scenes
    std::cout << "Max of 'a' and 'z': " 
    << findMax('a', 'z') << "\n";

    // Test 4: MIXED Data Types (int, double)
    // 'T' becomes int, 'U' becomes double. 'auto' resolves to double.
    std::cout << "Max of 5 and 8.9: " 
    << findMax(5, 8.9) << "\n";

    return 0;
}