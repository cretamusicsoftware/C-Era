#include <iostream>
#include <string>

// Function Prototypes (Declarations)
void bakePizza();
void bakePizza(std::string topping1);
void bakePizza(std::string topping1, std::string topping2);

int main() {
    // Calling the version with no parameters
    bakePizza();
    // Calling the version with one parameter
    bakePizza("pepperoni");
    // Calling the version with two parameters
    bakePizza("pepperoni", "mushrooms");
    return 0;
}
// Version 1: No toppings
void bakePizza() {
    std::cout << "Here is your plain pizza!\n";
}
// Version 2: One topping
void bakePizza(std::string topping1) {
    std::cout << "Here is your " << topping1 << " pizza!\n";
}
// Version 3: Two toppings
void bakePizza(std::string topping1, std::string topping2) {
    std::cout << "Here is your " << topping1 << " and " << topping2 << " pizza!\n";
}