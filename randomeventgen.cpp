#include <iostream>
#include <cstdlib>
#include <ctime>

int main() {
    // Seed the generator
    srand(time(0));

    std::cout << "You are traveling through the Dark Forest...\n";
    std::cout << "Press Enter to continue your journey...";
    std::cin.get(); // Wait for user to press enter

    // Generate a number between 1 and 5
    int eventRoll = (rand() % 5) + 1;

    std::cout << "\n[EVENT]: ";

    switch (eventRoll) {
        case 1:
            std::cout << "You found a chest containing 50 gold coins! 💰";
            break;
        case 2:
            std::cout << "A wild Goblin jumps out from the bushes! 👺";
            break;
        case 3:
            std::cout << "You found a mysterious blue potion. Do you drink it? 🧪";
            break;
        case 4:
            std::cout << "It starts to rain heavily. Your movement slows down. 🌧️";
            break;
        case 5:
            std::cout << "The path is clear. You enjoy a peaceful walk. 🌲";
            break;
    }

    std::cout << "\n------------------------------------------\n";

    return 0;
}