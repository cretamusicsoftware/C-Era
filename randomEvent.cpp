#include <iostream>
#include <vector>
#include <random>

// Returns a random event from a list
std::string generateRandomEvent()
{
    // List of possible events
    std::vector<std::string> events = {
        "You found a treasure chest!",
        "An enemy appears!",
        "You discovered a hidden path.",
        "Nothing happened.",
        "You gained experience points.",
        "A trap was triggered!"
    };

    // Random number generator setup
    static std::random_device rd;   // Used once for seeding
    static std::mt19937 gen(rd());  // Mersenne Twister engine

    // Uniform distribution over event indices
    std::uniform_int_distribution<> dist(0, events.size() - 1);

    // Select and return a random event
    return events[dist(gen)];
}

int main()
{
    char choice;

    do
    {
        std::cout << "\nPress 'e' to generate a random event or 'q' to quit: ";
        std::cin >> choice;

        if (choice == 'e')
        {
            std::cout << generateRandomEvent() << std::endl;
        }

    } while (choice != 'q');

    return 0;
}
