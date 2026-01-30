#include <iostream>
#include <string>
using namespace std;
/* 

Arrays - Arrays are used to store multiple values in a single variable, instead of declaring separate variables for each value.
 */
int main() {
  string cars[4] = {"Volvo", "BMW", "Ford", "Mazda"};
  cars[0] = "Opel";
  cout << cars[0];
  return 0;
}
