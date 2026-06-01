#include <iostream>
#include <string>

int main() {
    // String Example
    std::string students[] = 
    {"Spongebob", "Patrick", "Squidward", "Sandy"};

    std::cout << "Student List:\n";
    for (std::string student : students) {
        std::cout << student << "\n"; // 'student' is the current element
    }

    // Integer Example
    int grades[] = {65, 72, 81, 93};

    std::cout << "\nGrade List:\n";
    for (int grade : grades) {
        std::cout << grade << " ";
    }

    return 0;
}