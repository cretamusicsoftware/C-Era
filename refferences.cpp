#include <iostream>
#include <string>
using namespace std;

int main() {
  string food = "Pizza";       // food variable
  string &meal = food;         // reference to food

  meal = "Burger";             // change the reference

  cout << food << "\n";        // Outputs Burger
  cout << meal << "\n";        // Outputs Burger
  return 0;
}