//10. #include <iostream>
#include<iostream>
int main() {
    char ch;

    std::cout << "Enter a character: ";
    std::cin >> ch;

    // Convert character to lowercase for consistent comparison
    ch = tolower(ch);

    // Check if the character is a vowel
    if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') {
        std::cout << ch << " is a vowel." << std::endl;
    } else if (ch >= 'a' && ch <= 'z') {  // Check if the character is a consonant
        std::cout << ch << " is a consonant." << std::endl;
    } else {
        std::cout << ch << " is not a valid alphabet character." << std::endl;
    }

    return 0;
}
