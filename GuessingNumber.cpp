#include <iostream>
#include <random>

// Generates a random number within a given range
int generateRandomNumber(int min, int max)
{
    // Static ensures the generator is seeded only once
    static std::random_device rd;
    static std::mt19937 gen(rd());

    std::uniform_int_distribution<> dist(min, max);
    return dist(gen);
}

int main()
{
    const int MIN = 1;
    const int MAX = 100;

    int secretNumber = generateRandomNumber(MIN, MAX);
    int guess = 0;
    int attempts = 0;

    std::cout << "Number Guessing Game\n";
    std::cout << "Guess a number between " << MIN << " and " << MAX << "\n";

    // Main game loop
    while (guess != secretNumber)
    {
        std::cout << "Enter your guess: ";
        std::cin >> guess;

        attempts++;

        if (guess > secretNumber)
        {
            std::cout << "Too high!\n";
        }
        else if (guess < secretNumber)
        {
            std::cout << "Too low!\n";
        }
        else
        {
            std::cout << "Correct! You guessed it in "
                      << attempts << " attempts.\n";
        }
    }

    return 0;
}
