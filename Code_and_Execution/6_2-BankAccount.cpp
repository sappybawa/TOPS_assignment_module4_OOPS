#include <iostream>
using namespace std;

class BankAccount {
private:
    double balance; // Private data member (encapsulation)

public:
    // Constructor to initialize balance
    BankAccount(double initialBalance = 0.0) {
        if (initialBalance >= 0)
            balance = initialBalance;
        else {
            cout << "Invalid initial balance. Setting to 0." << endl;
            balance = 0.0;
        }
    }

    // Function to deposit money
    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
            cout << "Deposited: " << amount << endl;
        } else {
            cout << "Deposit amount must be positive!" << endl;
        }
    }

    // Function to withdraw money
    void withdraw(double amount) {
        if (amount > 0 && amount <= balance) {
            balance -= amount;
            cout << "Withdrawn: " << amount << endl;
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
    // Create BankAccount object with initial balance
    BankAccount account(2000.0);

    cout << "Initial Balance: " << account.getBalance() << endl;

    account.deposit(1600.0);   // Deposit money
    account.withdraw(1200.0);  // Withdraw money

    cout << "Final Balance: " << account.getBalance() << endl;

    return 0;
}
