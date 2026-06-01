#include <iostream>

// ==========================================
// EXAMPLE 1: BEHAVIORAL INHERITANCE
// ==========================================

// 1. The Parent Class (Base Class)
class Animal {
public:
    bool alive = true;

    void eat() {
        std::cout << "This animal is eating: Nom nom nom...\n";
    }
};

// 2. The Child Class (Derived Class)
class Dog : public Animal {
public:
    void bark() {
        std::cout << "The dog goes: Woof!\n";
    }
};

class Cat : public Animal {
public:
    void meow() {
        std::cout << "The cat goes: Meow!\n";
    }
};


// ==========================================
// EXAMPLE 2: DATA INHERITANCE (GEOMETRY)
// ==========================================

class Shape {
public:
    // Every child shape will automatically get these variables
    double area;
    double volume;
};

class Cube : public Shape {
public:
    double side;

    Cube(double side) {
        this->side = side;
        // Inherited variables utilized here
        this->area = side * side * 6;
        this->volume = side * side * side;
    }
};

class Sphere : public Shape {
public:
    double radius;

    Sphere(double radius) {
        this->radius = radius;
        // Inherited variables utilized here
        this->area = 4 * 3.14159 * (radius * radius);
        this->volume = (4.0 / 3.0) * 3.14159 * (radius * radius * radius);
    }
};


int main() {
    std::cout << "--- Animal System ---\n";
    Dog myDog;
    Cat myCat;

    myDog.eat();  // Inherited from Animal
    myDog.bark(); // Specific to Dog

    myCat.eat();  // Inherited from Animal
    myCat.meow(); // Specific to Cat

    std::cout << "\n--- Shape Geometry System ---\n";
    Cube myCube(10);
    Sphere mySphere(5);

    std::cout << "Cube Area: " << myCube.area << " cm^2\n";
    std::cout << "Cube Volume: " << myCube.volume << " cm^3\n";

    std::cout << "\nSphere Area: " << mySphere.area << " cm^2\n";
    std::cout << "Sphere Volume: " << mySphere.volume << " cm^3\n";

    return 0;
}