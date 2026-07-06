#include <iostream>
//Write a C++ Program to Find ASCII Value of a Character using loop.
int main() {
    char ch;
    char choice;

    do {
        std::cout << "Enter a character: ";
        std::cin >> ch;

        // Find and print the ASCII value of the character
        std::cout << "The ASCII value of '" << ch << "' is " << static_cast<int>(ch) << std::endl;

        // Ask the user if they want to continue
        std::cout << "Do you want to enter another character? (y/n): ";
        std::cin >> choice;

    } while (choice == 'y' || choice == 'Y');

    return 0;
}
