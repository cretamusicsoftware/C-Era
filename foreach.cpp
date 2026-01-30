#include <iostream>

/* 

for (type variableName : arrayName) {
  // code block to be executed
}

 */
int main()
{
     // Create an array of integers
  int Numbers[5] = {10, 20, 30, 40, 50};
  
  // Loop through integers
  for (int num : Numbers) {
    std::cout << num << "\n";
  }

    return 0;
}