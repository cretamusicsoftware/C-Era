#include <iostream>

int linearSearch(int arr[], int size, int target) {
    for (int i = 0; i < size; i++) {
        if (arr[i] == target) {
            return i; // Found! Return the index
        }
    }
    return -1; // Not found
}

int main() {
    int myNumbers[] = {10, 50, 30, 70, 80, 60, 20, 90};
    int size = sizeof(myNumbers) / sizeof(myNumbers[0]);
    int target = 30;

    int result = linearSearch(myNumbers, size, target);

    if (result != -1)
        std::cout << "Element found at index: " << result << std::endl;
    else
        std::cout << "Element not found." << std::endl;

    return 0;
}