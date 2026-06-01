#include <iostream>


int main()
{

    // unchangeable and read-only
    const double PI = 3.14159;



    double radius = 14;
    double circumfrence = 2 * PI * radius;


    std::cout << circumfrence << "cm";

    return 0;
}