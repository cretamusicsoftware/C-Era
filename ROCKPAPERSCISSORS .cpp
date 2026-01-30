#include <iostream>
#include <cstdlib>
#include <ctime>

// Function Prototypes
char getUserChoice();
char getComputerChoice();
void showChoice(char choice);
void chooseWinner(char uChoice, char cChoice);

int main() {
    char userChoice;
    char computerChoice;

    std::cout << "-- ROCK PAPER SCISSORS --\n";

    userChoice = getUserChoice();
    std::cout << "You chose: ";
    showChoice(userChoice);

    computerChoice = getComputerChoice();
    std::cout << "Computer chose: ";
    showChoice(computerChoice);

    chooseWinner(userChoice, computerChoice);

    return 0;
}

// Get and validate user input
char getUserChoice() {
    char player;
    do {
        std::cout << "Choose (r) for Rock, (p) for Paper, or (s) for Scissors: ";
        std::cin >> player;
    } while (player != 'r' && player != 'p' && player != 's');
    
    return player;
}

// Generate random move for computer
char getComputerChoice() {
    srand(time(0));
    int num = (rand() % 3) + 1;

    switch(num) {
        case 1: return 'r';
        case 2: return 'p';
        case 3: return 's';
    }
    return 0;
}

// Helper function to print the word instead of the letter
void showChoice(char choice) {
    switch(choice) {
        case 'r': std::cout << "Rock\n"; break;
        case 'p': std::cout << "Paper\n"; break;
        case 's': std::cout << "Scissors\n"; break;
    }
}

// The core game logic
void chooseWinner(char uChoice, char cChoice) {
    if (uChoice == cChoice) {
        std::cout << "It's a tie!\n";
    } 
    else if ((uChoice == 'r' && cChoice == 's') || 
             (uChoice == 'p' && cChoice == 'r') || 
             (uChoice == 's' && cChoice == 'p')) {
        std::cout << "YOU WIN! 🏆\n";
    } 
    else {
        std::cout << "YOU LOSE! 💀\n";
    }
}