#include <iostream>
#include <stdexcept> // Include for standard exceptions

int main() {
    try {
        // Example 1: Throwing an exception of type 'int' (discouraged)
        throw 404; // This is allowed but not recommended

    } catch (int e) {
        std::cout << "Caught an integer exception: " << e << std::endl;
    }

    try {
        // Example 2: Throwing a standard exception (recommended)
        throw std::runtime_error("Standard exception: runtime error");

    } catch (const std::runtime_error& e) {
        std::cout << "Caught a standard exception: " << e.what() << std::endl;
    }

    // Catching exceptions of any type
    try {
        // Example 3: Throwing a 'const char*' type exception (also discouraged)
        throw "String literal exception";

    } catch (const char* e) {
        std::cout << "Caught a string literal exception: " << e << std::endl;
    }

    try {
        // Example 4: Throwing a custom object exception (allowed and recommended)
        class CustomException : public std::exception {
            const char* message;
        public:
            CustomException(const char* msg) : message(msg) {}
            const char* what() const noexcept override {
                return message;
            }
        };

        throw CustomException("Custom exception object thrown!");

    } catch (const CustomException& e) {
        std::cout << "Caught a custom exception: " << e.what() << std::endl;
    }

    return 0;
}
