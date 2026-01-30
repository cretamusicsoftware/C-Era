#include <iostream>
#include <cstdlib>   // rand(), srand()
#include <ctime>     // time()

int main()
{
    // Seed the random number generator using current time
    // This ensures different results each program run
    std::srand(static_cast<unsigned int>(std::time(nullptr)));

    int min = 1;
    int max = 10;

    // Generate a random number between min and max
    int randomNumber = std::rand() % (max - min + 1) + min;

    std::cout << "Random number: " << randomNumber << std::endl;

    return 0;
}
