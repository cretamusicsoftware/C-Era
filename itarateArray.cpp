#include <iostream>
#include <string>

int main() {
    std::string students[] = 
    {"Spongebob", "Patrick", "Squidward", "Sandy"};

    // 1. Manual Access (Inefficient)
    // std::cout << students[0] << "\n";

    // 2. Dynamic Iteration
    // We calculate the number of elements so the loop adapts to changes
    int size = sizeof(students) / sizeof(std::string);

    for (int i = 0; i < size; i++) {
        std::cout << "Student " << i << ": " << students[i] << "\n";
    }

    // Example with characters
    char grades[] = {'A', 'B', 'C', 'D', 'F'};
    int gradeSize = sizeof(grades) / sizeof(char);

    std::cout << "\nGrades List:\n";
    for (int i = 0; i < gradeSize; i++) {
        std::cout << grades[i] << " ";
    }

    return 0;
}