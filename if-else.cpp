#include <iostream>

int main(){

int time = 22;
if (time < 10) {
  std::cout << "Good morning.";
} else if (time < 20) {
  std::cout << "Good day.";
} else {
  std::cout << "Good evening.";
}
// Outputs "Good evening."


}