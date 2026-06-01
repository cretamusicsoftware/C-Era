#include <iostream>
#include <string>

// Function Prototypes (Declarations)
double getArea(double length);
double getVolume(double length);
std::string concatNames(std::string first, std::string last);

int main() {
    double length = 6.0;  
    // The variable 'area' catches the value returned by the function
    double area = getArea(length);
    double volume = getVolume(length);
    
    std::cout << "Area: " << area << "cm^2" << std::endl;
    std::cout << "Volume: " << volume << "cm^3" << std::endl;

    std::string full = concatNames("Creta", "Music");
    std::cout << "Hello, " << full << "!" << std::endl;

    return 0; // The main function also returns a value!
}
// Function Definitions
double getArea(double length) {
    return length * length; // Directly returning the expression
}
double getVolume(double length) {
    return length * length * length;
}
std::string concatNames(std::string first, std::string last) {
    return first + " " + last;
}
