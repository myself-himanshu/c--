//Write a C++ Program to Check Prime or Armstrong Number Using User-defined Function.
#include <iostream>
#include <cmath>  // For pow and sqrt functions

// Function to check if a number is prime
bool isPrime(int num) {
    if (num <= 1) return false;  // 0 and 1 are not prime numbers
    if (num == 2) return true;   // 2 is a prime number
    if (num % 2 == 0) return false; // Even numbers greater than 2 are not prime

    // Check for factors from 3 to sqrt(num)
    for (int i = 3; i <= std::sqrt(num); i += 2) {
        if (num % i == 0) return false;
    }

    return true;
}

// Function to check if a number is an Armstrong number
bool isArmstrong(int num) {
    int originalNumber = num, remainder, result = 0;
    int n = 0; // Number of digits

    // Calculate the number of digits
    while (originalNumber != 0) {
        originalNumber /= 10;
        ++n;
    }

    originalNumber = num;

    // Calculate the sum of nth powers of its digits
    while (originalNumber != 0) {
        remainder = originalNumber % 10;
        result += std::pow(remainder, n);
        originalNumber /= 10;
    }

    return result == num;
}

int main() {
    int number;

    std::cout << "Enter an integer: ";
    std::cin >> number;

    // Check if the number is prime
    if (isPrime(number)) {
        std::cout << number << " is a prime number." << std::endl;
    } else {
        std::cout << number << " is not a prime number." << std::endl;
    }

    // Check if the number is an Armstrong number
    if (isArmstrong(number)) {
        std::cout << number << " is an Armstrong number." << std::endl;
    } else {
        std::cout << number << " is not an Armstrong number." << std::endl;
    }

    return 0;
}
