#include <iostream>
#include <random>

// Enum improves readability and prevents magic numbers
enum Choice
{
    ROCK = 1,
    PAPER = 2,
    SCISSORS = 3
};

// Generates a random computer choice
Choice getComputerChoice()
{
    static std::random_device rd;
    static std::mt19937 gen(rd());

    std::uniform_int_distribution<> dist(1, 3);
    return static_cast<Choice>(dist(gen));
}

// Displays the choice as text
std::string choiceToString(Choice choice)
{
    switch (choice)
    {
        case ROCK:     return "Rock";
        case PAPER:    return "Paper";
        case SCISSORS: return "Scissors";
        default:       return "Unknown";
    }
}

int main()
{
    int userInput = 0;

    std::cout << "Rock Paper Scissors Game\n";
    std::cout << "1. Rock\n2. Paper\n3. Scissors\n";
    std::cout << "Enter your choice (1-3): ";
    std::cin >> userInput;

    // Validate input
    if (userInput < 1 || userInput > 3)
    {
        std::cout << "Invalid choice.\n";
        return 1;
    }

    Choice userChoice = static_cast<Choice>(userInput);
    Choice computerChoice = getComputerChoice();

    std::cout << "You chose: " << choiceToString(userChoice) << std::endl;
    std::cout << "Computer chose: " << choiceToString(computerChoice) << std::endl;

    // Determine the winner
    if (userChoice == computerChoice)
    {
        std::cout << "It's a tie!\n";
    }
    else if (
        (userChoice == ROCK && computerChoice == SCISSORS) ||
        (userChoice == SCISSORS && computerChoice == PAPER) ||
        (userChoice == PAPER && computerChoice == ROCK)
    )
    {
        std::cout << "You win!\n";
    }
    else
    {
        std::cout << "Computer wins!\n";
    }

    return 0;
}
