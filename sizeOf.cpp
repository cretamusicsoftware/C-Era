#include <iostream>
#include <string>

int main() {
    // 1. Basic Data Types
    double gpa = 2.5;
    std::string name = "creta music";
    char grade = 'F';
    bool student = true;

    std::cout << sizeof(gpa) << " bytes\n";    // 8 bytes
    std::cout << sizeof(name) << " bytes\n";   // 32 bytes (Reference size)
    std::cout << sizeof(grade) << " bytes\n";  // 1 byte
    std::cout << sizeof(student) << " bytes\n"; // 1 byte

    // 2. The Array Element Count Formula
    // We use LaTeX logic: length = total_size / element_size
    std::string students[] =
     {"Spongebob", "Patrick", "Squidward", "Sandy"};
    
    int elementCount = 
    sizeof(students) / sizeof(std::string);

    std::cout << "The array has " << elementCount 
    << " elements.\n";

    return 0;
}