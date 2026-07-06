//22. Write a C++ Program to Check whether the given number is an Armstrong Number or not.
#include <iostream>
#include <cmath>    // For the pow function

int main() {
    int number, originalNumber, remainder, n = 0;
    int result = 0;

    std::cout << "Enter an integer: ";
    std::cin >> number;

    originalNumber = number;

    // Calculate the number of digits in the number
    while (originalNumber != 0) {
        originalNumber /= 10;
        ++n;
    }

    originalNumber = number;

    // Calculate the sum of the nth powers of its digits
    while (originalNumber != 0) {
        remainder = originalNumber % 10;
        result += std::pow(remainder, n);
        originalNumber /= 10;
    }

    // Check if the number is an Armstrong number
    if (result == number) {
        std::cout << number << " is an Armstrong number." << std::endl;
    } else {
        std::cout << number << " is not an Armstrong number." << std::endl;
    }

    return 0;
}

