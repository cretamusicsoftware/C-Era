#include <iostream>
#include <string>

// === EXAMPLE 1: THE STUDENT CLASS ===
class Student {
public:
    std::string name;
    int age;
    double gpa;

    // The Constructor (Must match the class name exactly, no return type)
    Student(std::string name, int age, double gpa) {
        // "this->" points directly to the attributes of the class instance
        this->name = name;
        this->age = age;
        this->gpa = gpa;
    }
};

// === EXAMPLE 2: THE CAR CLASS ===
class Car {
public:
    std::string make;
    std::string model;
    int year;
    std::string color;

    // Constructor mapping variables using identical naming conventions
    Car(std::string make, std::string model, int year, std::string color) {
        this->make = make;
        this->model = model;
        this->year = year;
        this->color = color;
    }

    void displayInfo() {
        std::cout << year << " " << make << " " << model << " (" << color << ")\n";
    }
};

int main() {
    std::cout << "--- Student System ---" << "\n";
    // Instantiating objects elegantly on a single line
    Student student1("Spongebob", 25, 3.2);
    Student student2("Patrick", 40, 1.5);
    Student student3("Sandy", 21, 4.0);

    std::cout << student1.name << " | GPA: " << student1.gpa << "\n";
    std::cout << student3.name << " | GPA: " << student3.gpa << "\n\n";

    std::cout << "--- Car Fleet System ---" << "\n";
    Car car1("Chevy", "Corvette", 2022, "Blue");
    Car car2("Ford", "Mustang", 2023, "Red");

    car1.displayInfo();
    car2.displayInfo();

    return 0;
}
