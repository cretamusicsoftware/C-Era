#include <iostream>

// jumps out of the loop when i is equal to 4: - BREAK

int main(){


for (int i = 0; i < 10; i++) {
  if (i == 4) {
    break;
  }
  std::cout << i << "\n";
}


/* 

// skips number 4


for (int i = 0; i < 10; i++) {
  if (i == 4) {
    continue;
  }
  cout << i << "\n";
}

 */


}