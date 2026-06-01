#include <iostream>
#include <string>

// === EXAMPLE 1: THE HUMAN CLASS ===
class Human {
public:
    // Attributes (With fallback default values)
    std::string name = "Generic Human";
    std::string occupation = "Unemployed";
    int age = 0;

    // Methods (Functions belonging directly to the class)
    void eat() {
        std::cout << name << " is eating.\n";
    }
    void drink() {
        std::cout << name << " is drinking.\n";
    }
    void sleep() {
        std::cout << name << " is sleeping.\n";
    }
};

// === EXAMPLE 2: THE CAR CLASS ===
class Car {
public:
    // Attributes
    std::string make;
    std::string model;
    int year;
    std::string color;

    // Methods
    void accelerate() {
        std::cout << "You step on the gas! The " << model << " speeds up.\n";
    }
    void brake() {
        std::cout << "You step on the brakes!\n";
    }
};

int main() {
    // 1. Instantiate Human Objects
    Human human1;
    human1.name = "Rick";
    human1.occupation = "Scientist";
    human1.age = 70;

    Human human2;
    human2.name = "Morty";
    human2.occupation = "Student";
    human2.age = 15;

    // 2. Triggering Member States and Behaviors
    std::cout << "--- Human Profiles ---\n";
    std::cout << human1.name << " is a " << human1.age << "-year-old " << human1.occupation << ".\n";
    human1.eat();

    std::cout << "\n" << human2.name << " is a " << human2.age << "-year-old " << human2.occupation << ".\n";
    human2.sleep();

    // 3. Instantiate Car Object
    std::cout << "\n--- Car System ---\n";
    Car car1;
    car1.make = "Ford";
    car1.model = "Mustang";
    car1.year = 2023;
    car1.color = "Silver";

    std::cout << "Vehicle: " << car1.year << " " << car1.make << " " << car1.model << "\n";
    car1.accelerate();
    car1.brake();

    return 0;
}