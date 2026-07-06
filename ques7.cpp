//Write a C++ Program to Display Prime Numbers Between Intervals Using Function.
#include <iostream>
#include <cmath>  // For sqrt function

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

// Function to display prime numbers in a given interval
void displayPrimesInInterval(int start, int end) {
    std::cout << "Prime numbers between " << start << " and " << end << " are:" << std::endl;
    for (int num = start; num <= end; ++num) {
        if (isPrime(num)) {
            std::cout << num << " ";
        }
    }
    std::cout << std::endl;
}

int main() {
    int start, end;

    std::cout << "Enter the start of the interval: ";
    std::cin >> start;
    std::cout << "Enter the end of the interval: ";
    std::cin >> end;

    // Ensure start is less than end
    if (start > end) {
        std::cout << "Invalid interval. Start should be less than or equal to end." << std::endl;
        return 1;
    }

    displayPrimesInInterval(start, end);

    return 0;
}
