#include <iostream>
/* namespace -  It helps you avoid naming conflicts when your 
code grows or when you use code from multiple sources. */

namespace MyNamespace {
  int x = 42;
}

namespace second
{
    int x = 30;
} // namespace second



int main(){

 std::cout << MyNamespace::x << "\n";
 // namespace second x
 std::cout << second::x << "\n";
  return 0;


}