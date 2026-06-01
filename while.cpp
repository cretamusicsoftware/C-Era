#include <iostream>
#include <string>

int main() {
    std::string name;

    // The loop repeats as long as the name is empty
    while (name.empty()) {
        std::cout << "Enter your name: ";
        std::getline(std::cin, name);
    }

    std::cout << "Hello " << name << "!" << std::endl;

    return 0;
}