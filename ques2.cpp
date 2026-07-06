#include <iostream>
//Write a C++ Program to Check Odd or Even Using the TernaryOperator.
int main() {
    int number;

    std::cout << "Enter an integer: ";
    std::cin >> number;

    // Using the ternary operator to check if the number is odd or even
    std::cout << number << " is " << (number % 2 == 0 ? "even" : "odd") << std::endl;

    return 0;
}

