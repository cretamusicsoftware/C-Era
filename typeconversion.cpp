#include <iostream>

// convert the value of one data type to another type.


// Implicit

int x = 3.2444;

// Explicit 
double y = int(9.144);




// Explicit 




int main(){

double myDouble = 9;   // Automatic conversion: int to double
  std::cout << myDouble;      // 9

int myInt = 9.99;  // Automatic conversion: double to int (truncates)
  std::cout << myInt;     // 9

std::cout << x << "\n";
std::cout << y << "\n";
}