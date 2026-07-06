#include <iostream>
#include <cstdlib>
#include <ctime>

void start_game();

int main() {
    start_game();
    return 0;
}

void start_game() {
    std::srand(static_cast<unsigned int>(std::time(0))); // seed the random number generator
    int secret_number = std::rand() % 1000 + 1; // random number between 1 and 1000
    int guess = 0;

    std::cout << "I have a number between 1 and 1000.\n";
    std::cout << "Can you guess my number?\n";
    
    while (guess != secret_number) {
        std::cout << "Please type your guess: ";
        std::cin >> guess;

        if (guess < secret_number) {
            std::cout << "Too low. Try again.\n";
        } else if (guess > secret_number) {
            std::cout << "Too high. Try again.\n";
        } else {
            std::cout << "Excellent! You guessed the number!\n";
            char play_again;
            std::cout << "Would you like to play again (y or n)? ";
            std::cin >> play_again;

            if (play_again == 'y' || play_again == 'Y') {
                start_game();
            } else {
                std::cout << "Thank you for playing! Goodbye!\n";
                break;
            }
        }
    }
}

