#include <iostream>

// Function Declarations
void walkIterative(int steps);
void walkRecursive(int steps);
int factorialIterative(int num);
int factorialRecursive(int num);

int main() {
    std::cout << "--- The Walking Test (Iterative) ---\n";
    walkIterative(3);

    std::cout << "\n--- The Walking Test (Recursive) ---\n";
    walkRecursive(3);

    std::cout << "\n--- Factorial Test (Iterative) ---\n";
    std::cout << "5! = " << factorialIterative(5) << "\n";

    std::cout << "\n--- Factorial Test (Recursive) ---\n";
    std::cout << "5! = " << factorialRecursive(5) << "\n";

    return 0;
}

// === EXAMPLE 1: WALKING ===
void walkIterative(int steps) {
    for (int i = 0; i < steps; i++) {
        std::cout << "You take a step (Iterative)\n";
    }
}

void walkRecursive(int steps) {
    // 1. Base Case (The Exit Door)
    if (steps <= 0) {
        return; 
    }
    
    // 2. Recursive Case (The Action & Repeat Call)
    std::cout << "You take a step (Recursive)\n";
    walkRecursive(steps - 1); 
}

// === EXAMPLE 2: FACTORIALS ===
int factorialIterative(int num) {
    int result = 1;
    for (int i = 1; i <= num; i++) {
        result *= i;
    }
    return result;
}

int factorialRecursive(int num) {
    // 1. Base Case
    if (num <= 1) {
        return 1;
    }
    // 2. Recursive Case
    return num * factorialRecursive(num - 1);
}