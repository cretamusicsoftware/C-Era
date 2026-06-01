#include <iostream>
#include <string>

// 1. Define the Struct (The Blueprint)
// It is best practice to define structs outside and above main().
struct Student {
    std::string name;
    double gpa;
    bool enrolled = true; // You can set a default value!
};

int main() {
    // 2. Instantiate Student 1
    Student student1;
    student1.name = "Spongebob";
    student1.gpa = 3.2;
    // student1.enrolled is already true by default

    // 3. Instantiate Student 2
    Student student2;
    student2.name = "Patrick";
    student2.gpa = 2.1;

    // 4. Instantiate Student 3
    Student student3;
    student3.name = "Squidward";
    student3.gpa = 1.5;
    student3.enrolled = false; // Overriding the default value

    // 5. Accessing Members using the Dot Operator
    std::cout << "--- Student 1 ---\n";
    std::cout << "Name: " << student1.name << "\n";
    std::cout << "GPA: " << student1.gpa << "\n";
    std::cout << "Enrolled: " << student1.enrolled << "\n\n"; // Outputs 1

    std::cout << "--- Student 3 ---\n";
    std::cout << "Name: " << student3.name << "\n";
    std::cout << "GPA: " << student3.gpa << "\n";
    std::cout << "Enrolled: " << student3.enrolled << "\n"; // Outputs 0

    return 0;
}