#include <iostream>
#include <string>

int main() {
    std::string name;
    std::cout << "Enter your name: ";
    std::getline(std::cin, name);

    // 1. Validation
    if (name.empty()) {
        std::cout << "Input was empty!" << std::endl;
    } else if (name.length() > 20) {
        std::cout << "Name is too long." << std::endl;
    }

    // 2. Access and Modification
    std::cout << "First initial: " << name.at(0) << std::endl;
    name.append("_dev");
    name.insert(0, "#");
    
    // 3. Searching
    int spaceIndex = name.find(' ');
    if (spaceIndex != std::string::npos) {
        std::cout << "First space found at index: " << spaceIndex << std::endl;
    }

    // 4. Cleanup
    name.erase(0, 1); // Removes the '#' we inserted
    std::cout << "Final string: " << name << std::endl;
    name.clear();    // Wipes the string

    return 0;
}