/*2. Class for Bank Account
o Create a class BankAccount with data members like balance and member functions
like deposit and withdraw. Implement encapsulation by keeping the data members
private.*/
#include <iostream>
using namespace std;

class BankAccount {
private:
    double balance;   // private data member (Encapsulation)

public:
    // Constructor to initialize balance
    BankAccount(double initialBalance) {
        balance = initialBalance;
    }

    // Function to deposit money
    void deposit(double amount) {
        if(amount > 0) {
            balance += amount;
            cout << "Deposit Successful! New Balance: " << balance << endl;
        } else {
            cout << "Invalid deposit amount!" << endl;
        }
    }

    // Function to withdraw money
    void withdraw(double amount) {
        if(amount > 0 && amount <= balance) {
            balance -= amount;
            cout << "Withdrawal Successful! New Balance: " << balance << endl;
        } else {
            cout << "Invalid withdrawal amount or insufficient balance!" << endl;
        }
    }

    // Function to check balance
    double getBalance() {
        return balance;
    }
};

int main() {
    BankAccount account(1000);  // Creating object with initial balance

    cout << "Initial Balance: " << account.getBalance() << endl;

    account.deposit(500);
    account.withdraw(300);

    cout << "Final Balance: " << account.getBalance() << endl;

    return 0;
}