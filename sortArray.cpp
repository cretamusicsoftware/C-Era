#include <iostream>

void bubbleSort(int array[], int size) {
    // Outer loop to access each array element
    for (int i = 0; i < size - 1; i++) {
        
        // Inner loop to compare array elements
        for (int j = 0; j < size - i - 1; j++) {
            
            // Swap if the element found is greater than the next element
            if (array[j] > array[j + 1]) {
                int temp = array[j];
                array[j] = array[j + 1];
                array[j + 1] = temp;
            }
        }
    }
}

void printArray(int array[], int size) {
    for (int i = 0; i < size; i++) {
        std::cout << array[i] << " ";
    }
    std::cout << std::endl;
}

int main() {
    int data[] = {45, 1, 0, -2, 32, 11};
    int size = sizeof(data) / sizeof(data[0]);

    std::cout << "Unsorted Array: ";
    printArray(data, size);

    bubbleSort(data, size);

    std::cout << "Sorted Array in Ascending Order: ";
    printArray(data, size);

    return 0;
}