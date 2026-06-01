#include <iostream>

int main()
{   
    /* 
    
int grade = 75;
if (grade > 50) {
  cout << "You pass.";
} else {
  cout << "You Fail.";
}  
     */
    
int grade = 75;
std::string result = 
(grade > 50) ? "You pass." : "You Fail.";
std::cout << result;
    return 0;
}


