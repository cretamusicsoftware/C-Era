#include <iostream>

int main() {
    // === EXAMPLE 1: Single Variable Allocation ===
    // Initialize pointer to a safe neutral ground
    int *pNum = nullptr; 
    
    // Allocate space for 1 integer on the Heap
    pNum = new int; 
    
    // De-reference the pointer to store data in the heap space
    *pNum = 21; 
    
    std::cout << "--- Single Heap Allocation ---" << "\n";
    std::cout << "Address on Heap: " 
    << pNum << "\n";
    std::cout << "Value at Address: " 
    << *pNum << "\n\n";
    
    // Free the allocated memory back to the system
    delete pNum; 
    pNum = nullptr; // Reset to safe state to prevent dangling pointers

    // === EXAMPLE 2: Dynamic Array Allocation ===
    int size;
    std::cout << "--- Dynamic Array Allocation ---" << "\n";
    std::cout << "How many grades do you need to enter? ";
    std::cin >> size;

    // Dynamically allocate a character array based on user input
    char *pGrades = new char[size];

    // Populate the dynamic array
    for (int i = 0; i < size; i++) {
        std::cout << "Enter grade #" 
        << i + 1 << ": ";
        std::cin >> pGrades[i];
    }

    // Display the dynamic array
    std::cout << "\nDisplaying Entered Grades:\n";
    for (int i = 0; i < size; i++) {
        std::cout << pGrades[i] << " ";
    }
    std::cout << "\n";

    // Free the array memory from the Heap using delete[]
    delete[] pGrades; 
    pGrades = nullptr;

    return 0;
}