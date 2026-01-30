#include <iostream>
#include <string>


int main(){
    // Creating and Initializing Strings

    std::string name = "Creta";
    std::string empty;
    std::string repeated(5, 'A'); // "AAAAA"

    // Length and Size
    std::string text = "Hello World";

    // Both do the same thing
    text.length();
    text.size();


    //Accessing Characters

    std::string word = "C++";

    // Safe access (throws exception if out of range)
    char c1 = word.at(0);

    // Fast access (no bounds checking)
    char c2 = word[1];



    // Appending Strings
    std::string first = "Hello";
    std::string second = "World";

    first.append(" ");
    first.append(second);

    // OR
    first += "!";

    // Inserting Text
    std::string message = "Hello World";

    // Insert text at index 5
    message.insert(5, ", C++");





    //Removing Characters
    std::string data = "RemoveMe";

    // Remove 2 characters starting from index 6
    data.erase(6, 2);


    //Removing the last character
    std::string value = "Test!";
    value.pop_back(); // Removes last character

    //Finding Substrings


    std::string sentence = "C++ is powerful";

    // Find position of substring
    size_t pos = sentence.find("powerful");

    if (pos != std::string::npos)
    {
        // Substring was found
    }
    

    
    

}