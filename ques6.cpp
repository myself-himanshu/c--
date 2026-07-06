//Write a C++ Programming Code To Create Pyramid and Pattern.
#include <iostream>

int main() {
    int rows;

    std::cout << "Enter the number of rows for the pyramid: ";
    std::cin >> rows;

    for (int i = 1; i <= rows; ++i) {
        // Print leading spaces
        for (int j = i; j < rows; ++j) {
            std::cout << " ";
        }
        // Print stars
        for (int k = 1; k <= (2 * i - 1); ++k) {
            std::cout << "*";
        }
        std::cout << std::endl;
    }

    return 0;
}
