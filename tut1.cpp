#include <iostream>

// Declare an inline function
inline int add(int a, int b) {
    return a + b;
}

int main() {
    int x = 5, y = 3;

    // Call the inline function
    int result = add(x, y);

    std::cout << ": " << result << std::endl;
    return 0;
}
