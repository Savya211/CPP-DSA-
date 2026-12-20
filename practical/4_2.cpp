/* 4.2 : Define a class to represent a bank account. Include the members like name of 
the depositor, account number, type of account, and balance amount in the 
account.
Make functions;
(1) To assign initial values
(2) To deposit an amount
(3) To withdraw an amount after checking the balance
(4) To display name and balance
Write a main program to test the program. */

#include <iostream>
#include <string>
using namespace std;

class BankAccount {
private:
    string name;
    int accountNumber;
    string accountType;
    double balance;

public:
    void assignInitialValues(const string& depositorName, int accNumber, const string& accType, double initialBalance) {
        name = depositorName;
        accountNumber = accNumber;
        accountType = accType;
        balance = initialBalance;
    }

    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
            cout << "Deposited: " << amount << endl;
        } else {
            cout << "Invalid deposit amount!" << endl;
        }
    }

    void withdraw(double amount) {
        if (amount > balance) {
            cout << "Insufficient balance!" << endl;
        } else if (amount <= 0) {
            cout << "Invalid withdrawal amount!" << endl;
        } else {
            balance -= amount;
            cout << "Withdrawn: " << amount << endl;
        }
    }

    void display() const {
        cout << "Name: " << name << endl;
        cout << "Balance: " << balance << endl;
    }
};

int main() {
    BankAccount account;

    account.assignInitialValues("Savya Modi", 123456, "Savings", 1000.0);

    cout << "Initial Account Details:" << endl;
    account.display();

    cout << "\nDepositing 500..." << endl;
    account.deposit(500);
    account.display();

    cout << "\nWithdrawing 300..." << endl;
    account.withdraw(300);
    account.display();

    cout << "\nAttempting to withdraw 1500..." << endl;
    account.withdraw(1500);
    account.display();

    return 0;
}