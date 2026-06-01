#include <iostream>

class Stove {
private:
    // Hidden from the outside world.
    int temperature = 0;
public:
    // Constructor utilizing the setter logic immediately
    Stove(int temp) {
        setTemperature(temp);
    }

    // GETTER: Makes the private attribute READABLE
    int getTemperature() {
        return temperature;
    }
    // SETTER: Makes the private attribute WRITABLE (with safety checks)
    void setTemperature(int temperature) {
        if (temperature < 0) {
            this->temperature = 0; // Prevent negative temperatures
        }
        else if (temperature >= 10) {
            this->temperature = 10; // Max out at setting 10
        }
        else {
            this->temperature = temperature; // Valid input
        }
    }
};

int main() {
    // We instantiate a stove. The constructor uses our safe setter.
    Stove myStove(0);

    // Attempting a malicious or accidental bad input
    std::cout << "Attempting to set temperature to 1,000,000...\n";
    myStove.setTemperature(1000000); 

    // Getting the safely clamped value
    std::cout << "The actual temperature setting is: " << myStove.getTemperature() << "\n";

    // Attempting a negative input
    std::cout << "\nAttempting to set temperature to -5...\n";
    myStove.setTemperature(-5);
    std::cout << "The actual temperature setting is: " << myStove.getTemperature() << "\n";

    return 0;
}