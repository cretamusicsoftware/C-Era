#include <iostream>

// Function Declaration
void sort(int array[], int size);

int main() {
    int numbers[] = {9, 2, 7, 4, 1, 5};
    int size = sizeof(numbers) / sizeof(numbers[0]);

    // Invoke the sort function
    sort(numbers, size);

    // Print the sorted array using a for-each loop
    std::cout << "Sorted Array: ";
    for (int element : numbers) {
        std::cout << element << " ";
    }
    std::cout << "\n";

    return 0;
}

// Function Definition
void sort(int array[], int size) {
    int temp;

    // Outer loop dictates how many passes we make
    for (int i = 0; i < size - 1; i++) {
        
        // Inner loop handles the adjacent comparisons
        // We use 'size - i - 1' because the largest elements are already pushed to the end
    for (int j = 0; j < size - i - 1; j++) {
            
            // If the left element is bigger, SWAP (Ascending Order)
    if (array[j] > array[j + 1]) {
                temp = array[j];
                array[j] = array[j + 1];
                array[j + 1] = temp;
            }
    }
    }
}