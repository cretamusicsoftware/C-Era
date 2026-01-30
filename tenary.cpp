#include <iostream>

int main()
{   



    /* 
    
int time = 20;
if (time < 18) {
  cout << "Good day.";
} else {
  cout << "Good evening.";
}
    
    
     */
    
int time = 20;
std::string result = (time < 18) ? "Good day." : "Good evening.";
std::cout << result;
    return 0;
}


