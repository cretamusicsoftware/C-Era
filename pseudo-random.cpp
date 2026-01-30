#include <iostream>
#include <cstdlib> // For rand() and srand()
#include <ctime>   // For time()

int main() {
    // 1. Seed the random number generator with the current time
    // This ensures we get different numbers every time we run the program
    srand(time(0));

    // 2. Generate the number
    // rand() % 10 gives a remainder between 0-9. 
    // Adding 1 shifts that range to 1-10.
    int randomNumber = (rand() % 10) + 1;

    std::cout << "--- Random Number Generator ---" << std::endl;
    std::cout << "The computer chose: " << randomNumber << std::endl;

    // A quick mini-game logic
    int guess;
    std::cout << "Can you guess it? ";
    std::cin >> guess;

    if (guess == randomNumber) {
        std::cout << "You're a mind reader! You win!";
    } else {
        std::cout << "Close! But no cigar.";
    }

    return 0;
}