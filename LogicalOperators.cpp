#include <iostream>

int main() {
    int temp = 25;
    bool sunny = true;

    // AND (&&): Both must be true
    if (temp > 0 && temp < 30) {
        std::cout << "The temperature is good!" << std::endl;
    }

    // OR (||): At least one must be true
    if (temp <= 0 || temp >= 30) {
        std::cout << "The temperature is extreme!" << std::endl;
    }

    // NOT (!): Reverses the state
    if (!sunny) {
        std::cout << "It is cloudy outside." << std::endl;
    } else {
        std::cout << "It is sunny outside." << std::endl;
    }

    return 0;
}