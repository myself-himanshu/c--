#include <iostream>
#include <string>

class BankAccount {
private:
    std::string name;
    std::string accountNumber;
    std::string accountType;
    double balance;

public:
    // Constructor
    BankAccount(std::string name, std::string accountNumber, std::string accountType, double balance = 0.0)
        : name(name), accountNumber(accountNumber), accountType(accountType), balance(balance) {}

    // Deposit method
    void deposit(double amount) {
        balance += amount;
        std::cout << "Deposit Successful. New balance is " << balance << std::endl;
    }

    // Withdraw method
    void withdraw(double amount) {
        if (amount > balance) {
            std::cout << "Insufficient balance" << std::endl;
        } else {
            balance -= amount;
            std::cout << "Withdrawal Successful. New balance is " << balance << std::endl;
        }
    }

    // Display method
    void display() {
        std::cout << "Account Holder: " << name << std::endl;
        std::cout << "Account Number: " << accountNumber << std::endl;
        std::cout << "Account Type: " << accountType << std::endl;
        std::cout << "Balance: " << balance << std::endl;
    }
};

int main()
{
    // Example usage:
    BankAccount account("MR MS RAO", "1212121212", "Savings", 2000.0);
    account.display();
    account.deposit(500.0);
    account.withdraw(200.0);
    account.display();

    return 0;


}