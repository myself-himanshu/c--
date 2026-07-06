//Write a C++ Program to Convert Binary Number to Decimal and vice-versa.
#include <iostream>
#include <string>
#include <cmath>  // For pow function

// Function to convert binary to decimal
int binaryToDecimal(const std::string& binary) {
    int decimal = 0;
    int base = 1;  // 2^0

    // Traverse the binary number from right to left
    for (int i = binary.length() - 1; i >= 0; --i) {
        if (binary[i] == '1') {
            decimal += base;
        }
        base *= 2;
    }

    return decimal;
}

// Function to convert decimal to binary
std::string decimalToBinary(int decimal) {
    if (decimal == 0) return "0";

    std::string binary;
    while (decimal > 0) {
        binary = char((decimal % 2) + '0') + binary;
        decimal /= 2;
    }

    return binary;
}

int main() {
    int choice;
    std::cout << "Choose an option:\n";
    std::cout << "1. Convert Binary to Decimal\n";
    std::cout << "2. Convert Decimal to Binary\n";
    std::cout << "Enter your choice (1 or 2): ";
    std::cin >> choice;

    if (choice == 1) {
        std::string binary;
        std::cout << "Enter a binary number: ";
        std::cin >> binary;

        // Check if input is valid
        if (binary.find_first_not_of("01") != std::string::npos) {
            std::cerr << "Invalid binary number." << std::endl;
            return 1;
        }

        int decimal = binaryToDecimal(binary);
        std::cout << "Binary " << binary << " in decimal is " << decimal << std::endl;
    } else if (choice == 2) {
        int decimal;
        std::cout << "Enter a decimal number: ";
        std::cin >> decimal;

        // Check if input is valid
        if (decimal < 0) {
            std::cerr << "Negative numbers cannot be converted to binary." << std::endl;
            return 1;
        }

        std::string binary = decimalToBinary(decimal);
        std::cout << "Decimal " << decimal << " in binary is " << binary << std::endl;
    } else {
        std::cerr << "Invalid choice. Please choose 1 or 2." << std::endl;
        return 1;
    }

    return 0;
}
