//13. Write a C++ Program to Check Whether a Character is an Alphabet or not.
#include <iostream>
#include <cctype>  // For the isalpha function

int main() {
    char ch;

    std::cout << "Enter a character: ";
    std::cin >> ch;

    // Check if the character is an alphabet using isalpha function
    if (std::isalpha(ch)) {
        std::cout << ch << " is an alphabet." << std::endl;
    } else {
        std::cout << ch << " is not an alphabet." << std::endl;
    }

    return 0;
}
