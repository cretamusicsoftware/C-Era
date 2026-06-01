#include <iostream>
using namespace std;

int main() {
    
    // Giving the new name to
    // predefined data type
    typedef string text_t;
    
 /*  Now, text_t behaves exactly like a std::string." */
 
    text_t firstName = "Alex";
    cout << firstName;
    return 0;
}