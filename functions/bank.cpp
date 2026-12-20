#include <iostream>
#include <vector>
#include <string>

using namespace std;

class Account {
private:
    int accountNumber;
    string accountHolderName;
    double balance;

public:
    Account(int accNum, string name, double initialBalance)
        : accountNumber(accNum), accountHolderName(name), balance(initialBalance) {}

    int getAccountNumber() const {
        return accountNumber;
    }

    string getAccountHolderName() const {
        return accountHolderName;
    }

    double getBalance() const {
        return balance;
    }

    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
            cout << "Deposit successful! New balance: $" << balance << endl;
        } else {
            cout << "Invalid deposit amount!" << endl;
        }
    }

    void withdraw(double amount) {
        if (amount > 0 && amount <= balance) {
            balance -= amount;
            cout << "Withdrawal successful! Remaining balance: $" << balance << endl;
        } else {
            cout << "Invalid withdrawal amount or insufficient balance!" << endl;
        }
    }

    void displayAccountDetails() const {
        cout << "Account Number: " << accountNumber << endl;
        cout << "Account Holder Name: " << accountHolderName << endl;
        cout << "Balance: $" << balance << endl;
    }
};

class Bank {
private:
    vector<Account> accounts;

    Account* findAccount(int accountNumber) {
        for (auto& account : accounts) {
            if (account.getAccountNumber() == accountNumber) {
                return &account;
            }
        }
        return nullptr;
    }

public:
    void createAccount() {
        int accountNumber;
        string accountHolderName;
        double initialBalance;

        cout << "Enter Account Number: ";
        cin >> accountNumber;
        cin.ignore(); // Clear input buffer
        cout << "Enter Account Holder Name: ";
        getline(cin, accountHolderName);
        cout << "Enter Initial Balance: ";
        cin >> initialBalance;

        accounts.emplace_back(accountNumber, accountHolderName, initialBalance);
        cout << "Account created successfully!" << endl;
    }

    void displayAccountDetails() {
        int accountNumber;
        cout << "Enter Account Number: ";
        cin >> accountNumber;

        Account* account = findAccount(accountNumber);
        if (account) {
            account->displayAccountDetails();
        } else {
            cout << "Account not found!" << endl;
        }
    }

    void depositToAccount() {
        int accountNumber;
        double amount;
        cout << "Enter Account Number: ";
        cin >> accountNumber;
        cout << "Enter Amount to Deposit: ";
        cin >> amount;

        Account* account = findAccount(accountNumber);
        if (account) {
            account->deposit(amount);
        } else {
            cout << "Account not found!" << endl;
        }
    }

    void withdrawFromAccount() {
        int accountNumber;
        double amount;
        cout << "Enter Account Number: ";
        cin >> accountNumber;
        cout << "Enter Amount to Withdraw: ";
        cin >> amount;

        Account* account = findAccount(accountNumber);
        if (account) {
            account->withdraw(amount);
        } else {
            cout << "Account not found!" << endl;
        }
    }
};

int main() {
    Bank bank;
    int choice;

    do {
        cout << "\n--- Bank Management System ---\n";
        cout << "1. Create Account\n";
        cout << "2. Display Account Details\n";
        cout << "3. Deposit to Account\n";
        cout << "4. Withdraw from Account\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                bank.createAccount();
                break;
            case 2:
                bank.displayAccountDetails();
                break;
            case 3:
                bank.depositToAccount();
                break;
            case 4:
                bank.withdrawFromAccount();
                break;
            case 5:
                cout << "Thank you for using the Bank Management System!" << endl;
                break;
            default:
                cout << "Invalid choice! Please try again." << endl;
        }
    } while (choice != 5);

    return 0;
}
