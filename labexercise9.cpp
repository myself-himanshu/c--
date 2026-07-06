#include <iostream>

template <typename T>
T largest(T a, T b, T c) {
    T largest = a;
    if (b > largest) {
        largest = b;
    }
    if (c > largest) {
        largest = c;
    }
    return largest;
}

int main() {
    std::cout << "Largest of 10, 20, 45: "              << largest(10,20,45) << std::endl;
    std::cout << "Largest of 10.10, 23.30, 80.9: "    << largest(10.10, 23.30, 80.9) << std::endl;
    std::cout << "Largest of 'S', 'Y', 'R': "        << largest('S', 'Y', 'R') << std::endl;

    return 0;
}
