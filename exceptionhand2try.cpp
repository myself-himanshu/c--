/**Write a program that illustrates the application of multiple catch statements*/
/* we will create a `BankAccount` class that throws exceptions when we try to withdraw more money than is available in the account or when we try to create an account with a negative initial balance.*/
#include<iostream>
#include<exception>
using namespace std;
class BankAccount{
    double balance;
    public:
    BankAccount(double initialbalance){
        if(initialbalance<0){
            throw invalid_argument("balance can not be negative");
        }
        else{
            balance=initialbalance;
        }
    }
    double withdraw(double amount){
        if(amount>balance){
            throw invalid_argument("insufficient balance");
        }
        if(amount<0){
            throw invalid_argument("negative amount can not be withdrawn");
        }
        else{
            balance -=amount;
        }
    }
    double getBalance(){
        return balance;
    }
};


int main(){

    try {
        BankAccount account(1000); // Try to create an account with a negative initial balance
        cout << "Account created successfully" <<endl;

        account.withdraw(500); // Try to withdraw more money than is available
        cout << "Withdrawal successful" <<endl;
    } catch (invalid_argument& e) {
        cerr << "Invalid argument: " << e.what() <<endl;
    } catch (runtime_error& e) {
        cerr << "Runtime error: " << e.what() <<endl;
    } catch (exception& e) {
        cerr << "Standard exception: " << e.what() <<endl;
    } catch (...) {
        cerr << "Unknown exception caught" <<endl;
    }
    



    

    
    return 0;
}