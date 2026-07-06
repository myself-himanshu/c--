//sorting of a string in alphabetical order:
#include <iostream>
#include <string>
#include <algorithm>

class StringSorter {
public:
    // Constructor to initialize the input string
    StringSorter(const std::string &input) : input_string(input) {}

    // Method to sort the string
    std::string sort_string() {
        // Convert the string to a vector of characters
        std::string sorted_string = input_string;
        // Sort the vector of characters
        std::sort(sorted_string.begin(), sorted_string.end());
        return sorted_string;
    }

private:
    std::string input_string;
};

int main() {
    std::string input_string;
    std::cout << "Enter a string: ";
    std::cin >> input_string;

    // Create a StringSorter object
    StringSorter sorter(input_string);
    // Get the sorted string
    std::string sorted_string = sorter.sort_string();

    std::cout << "The sorted string is: " << sorted_string << std::endl;

    return 0;
}
