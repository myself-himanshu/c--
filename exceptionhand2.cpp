/*Write a program that illustrates the application of multiple catch 
statements*/
/* we will create a `BankAccount` class that throws exceptions when we try to withdraw more money than is available in the account or when we try to create an account with a negative initial balance.
*/
#include <iostream>
#include <stdexcept>

class BankAccount {
public:
    BankAccount(double initialBalance) {
        if (initialBalance < 0) {
            throw std::invalid_argument("Initial balance cannot be negative");
        }
        balance = initialBalance;
    }

    void withdraw(double amount) {
        if (amount < 0) {
            throw std::invalid_argument("Withdrawal amount cannot be negative");
        }
        if (amount > balance) {
            throw std::runtime_error("Insufficient funds");
        }
        balance -= amount;
    }

    double getBalance() {
        return balance;
    }

private:
    double balance;
};

int main() {
    try {
        BankAccount account(-100); // Try to create an account with a negative initial balance
        std::cout << "Account created successfully" << std::endl;

        account.withdraw(500); // Try to withdraw more money than is available
        std::cout << "Withdrawal successful" << std::endl;
    } catch (const std::invalid_argument& e) {
        std::cerr << "Invalid argument: " << e.what() << std::endl;
    } catch (const std::runtime_error& e) {
        std::cerr << "Runtime error: " << e.what() << std::endl;
    } catch (const std::exception& e) {
        std::cerr << "Standard exception: " << e.what() << std::endl;
    } catch (...) {
        std::cerr << "Unknown exception caught" << std::endl;
    }

    return 0;
}